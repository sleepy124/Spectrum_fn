#pragma once
#include "game.hpp"
#include "aimbot.hpp"
#include <imgui.h>

inline bool WorldToScreen(const Vec3& world, const Game& game, Vec2& out) {
    uintptr_t vmAddr = game.ViewMatrixAddr();
    float* m = reinterpret_cast<float*>(vmAddr);
    if (!m) return false;

    float w = m[3]*world.x + m[7]*world.y + m[11]*world.z + m[15];
    if (w <= 0.001f) return false;

    float x = m[0]*world.x + m[4]*world.y + m[8]*world.z  + m[12];
    float y = m[1]*world.x + m[5]*world.y + m[9]*world.z  + m[13];

    out.x = (x / w) * (ImGui::GetIO().DisplaySize.x * 0.5f);
    out.y = (y / w) * (ImGui::GetIO().DisplaySize.y * 0.5f);
    return true;
}

inline void DrawESP(ImDrawList* dl, const Game& game) {
    if (!dl) return;
    uintptr_t arr; int count;
    game.PlayerArray(arr, count);
    if (!arr || count <= 0) return;

    Vec3 cam = game.GetCameraLocation();

    for (int i = 0; i < count; ++i) {
        uintptr_t ps = R<uintptr_t>(arr + i * 8);
        if (!ps) continue;
        uintptr_t pawn = R<uintptr_t>(ps + game.off.PlayerState_PawnPrivate);
        if (!pawn) continue;

        Vec3 pos = game.GetPosition(pawn);
        Vec2 screen;
        if (!WorldToScreen(pos, game, screen)) continue;

        float hp = R<float>(ps + game.off.PlayerState_Health);
        if (hp <= 0.f) continue;

        Vec3 headPos = pos; headPos.z += 70.f;
        Vec2 head;
        if (!WorldToScreen(headPos, game, head)) continue;

        float height = screen.y - head.y;
        float width  = height * 0.5f;

        dl->AddRect({screen.x - width/2, head.y},
                    {screen.x + width/2, screen.y},
                    IM_COL32(0, 255, 0, 255), 0.f, 0, 1.5f);

        float hpf = std::clamp(hp / 100.f, 0.f, 1.f);
        dl->AddRectFilled({screen.x - width/2 - 5, screen.y - height*hpf},
                          {screen.x - width/2 - 2, screen.y},
                          IM_COL32(255, 0, 0, 255));
        dl->AddRect({screen.x - width/2 - 5, head.y},
                    {screen.x - width/2 - 2, screen.y},
                    IM_COL32(0, 0, 0, 255));

        float dist = sqrtf((pos.x - cam.x)*(pos.x - cam.x) +
                           (pos.y - cam.y)*(pos.y - cam.y) +
                           (pos.z - cam.z)*(pos.z - cam.z));
        char buf[64];
        snprintf(buf, sizeof(buf), "%.0fm", dist / 100.f);
        dl->AddText({screen.x - width/2, head.y - 14}, IM_COL32_WHITE, buf);

        dl->AddLine({ImGui::GetIO().DisplaySize.x * 0.5f,
                     ImGui::GetIO().DisplaySize.y},
                    {screen.x, screen.y}, IM_COL32(255, 255, 255, 120), 1.f);
    }
}
