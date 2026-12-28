#pragma once
#include <algorithm>
#include <cmath>
#include <cfloat>
#include "game.hpp"

inline bool WorldToScreen(const Vec3& world, const Game& game, Vec2& out);

class Aimbot {
public:
    bool enabled = false;
    bool visibleOnly = false;
    float fov = 90.f;
    float smooth = 5.f;
    float maxDistance = 30000.f;
    bool headOnly = false;

    struct Target {
        uintptr_t pawn = 0;
        uintptr_t playerState = 0;
        Vec3 worldPos{};
        float distance = 0.f;
        float screenDist = 0.f;
    };

    static float AngleDelta(float a, float b) {
        return fmodf(a - b + 180.f, 360.f) - 180.f;
    }

    static Rotator CalcAngle(const Vec3& src, const Vec3& dst) {
        Vec3 d{ dst.x - src.x, dst.y - src.y, dst.z - src.z };
        float hyp = sqrtf(d.x * d.x + d.y * d.y);
        Rotator r{};
        r.pitch = atan2f(-d.z, hyp) * 57.2957795f;
        r.yaw   = atan2f(d.y, d.x) * 57.2957795f;
        return r;
    }

    bool FindBest(const Game& game, const Vec2& screenCenter, Target& out) const {
        uintptr_t arr; int count;
        game.PlayerArray(arr, count);
        if (!arr || count <= 0) return false;

        uintptr_t localPC = game.LocalPlayerController();
        uintptr_t localPawn = localPC ? R<uintptr_t>(localPC + 0x2b0) : 0;
        Vec3 cam = game.GetCameraLocation();
        float best = FLT_MAX;

        for (int i = 0; i < count; ++i) {
            uintptr_t ps = R<uintptr_t>(arr + i * 8);
            if (!ps) continue;
            uintptr_t pawn = R<uintptr_t>(ps + game.off.PlayerState_PawnPrivate);
            if (!pawn || pawn == localPawn) continue;

            Vec3 pos = game.GetPosition(pawn);
            float dist = sqrtf((pos.x - cam.x)*(pos.x - cam.x) +
                               (pos.y - cam.y)*(pos.y - cam.y) +
                               (pos.z - cam.z)*(pos.z - cam.z));
            if (dist > maxDistance || dist < 1.f) continue;

            float hp = R<float>(ps + game.off.PlayerState_Health);
            if (hp <= 0.f) continue;

            Vec2 screen;
            if (!WorldToScreen(pos, game, screen)) continue;
            float sd = (screen.x - screenCenter.x)*(screen.x - screenCenter.x) +
                       (screen.y - screenCenter.y)*(screen.y - screenCenter.y);
            if (sd < best) {
                best = sd;
                out = { pawn, ps, pos, dist, sd };
            }
        }
        return best != FLT_MAX;
    }

    void Apply(const Game& game, const Target& t, float dt) {
        if (!enabled || !t.pawn) return;
        Vec3 cam = game.GetCameraLocation();
        Rotator want = CalcAngle(cam, t.worldPos);
        Rotator cur  = game.GetControlRotation();

        float dy = AngleDelta(want.yaw, cur.yaw);
        float dp = AngleDelta(want.pitch, cur.pitch);

        float alpha = 1.f - expf(-smooth * dt);
        cur.yaw   += dy * alpha;
        cur.pitch += dp * alpha;
        cur.pitch = std::clamp(cur.pitch, -89.f, 89.f);

        game.SetControlRotation(cur);
    }
};
