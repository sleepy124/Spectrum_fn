#pragma once
#include <cmath>
#include <cstdint>
#include "offsets.h"

struct Vec3 { float x, y, z; };
struct Vec2 { float x, y; };
struct Rotator { float pitch, yaw, roll; };

template<typename T>
inline T R(uintptr_t addr) { return *reinterpret_cast<T*>(addr); }

template<typename T>
inline void W(uintptr_t addr, T val) { *reinterpret_cast<T*>(addr) = val; }

class Game {
public:
    RuntimeOffsets off;
    uintptr_t moduleBase = 0;

    uintptr_t UWorld() const { return R<uintptr_t>(moduleBase + off.GWorld); }

    uintptr_t GameState() const {
        return R<uintptr_t>(UWorld() + off.UWorld_GameState);
    }

    void PlayerArray(uintptr_t& data, int& count) const {
        uintptr_t gs = GameState();
        data  = R<uintptr_t>(gs + off.GameState_PlayerArray);
        count = R<int>(gs + off.GameState_PlayerArray + 8);
    }

    uintptr_t LocalPlayerController() const {
        uintptr_t lp = R<uintptr_t>(moduleBase + off.LocalPlayers);
        if (!lp) return 0;
        uintptr_t localPlayer = R<uintptr_t>(lp);
        if (!localPlayer) return 0;
        return R<uintptr_t>(localPlayer + 0x30);
    }

    Vec3 GetPosition(uintptr_t actor) const {
        uintptr_t root = R<uintptr_t>(actor + off.Actor_RootComponent);
        if (!root) return {};
        uintptr_t ctw = root + off.SceneComponent_ComponentToWorld;
        return {
            R<float>(ctw + off.ComponentWorld_PosX),
            R<float>(ctw + off.ComponentWorld_PosY),
            R<float>(ctw + off.ComponentWorld_PosZ)
        };
    }

    Rotator GetControlRotation() const {
        uintptr_t pc = LocalPlayerController();
        if (!pc) return {};
        return R<Rotator>(pc + off.PlayerController_ControlRotation);
    }

    void SetControlRotation(const Rotator& rot) const {
        uintptr_t pc = LocalPlayerController();
        if (!pc) return;
        W<Rotator>(pc + off.PlayerController_ControlRotation, rot);
    }

    Vec3 GetCameraLocation() const {
        uintptr_t pc = LocalPlayerController();
        uintptr_t cam = R<uintptr_t>(pc + off.PlayerController_CameraManager);
        uintptr_t pov = cam + off.CameraManager_ViewTarget + off.CameraPOV_Location;
        return { R<float>(pov), R<float>(pov + 4), R<float>(pov + 8) };
    }

    float GetCameraFOV() const {
        uintptr_t pc = LocalPlayerController();
        uintptr_t cam = R<uintptr_t>(pc + off.PlayerController_CameraManager);
        return R<float>(cam + off.CameraManager_ViewTarget + off.CameraPOV_FOV);
    }

    uintptr_t ViewMatrixAddr() const {
        uintptr_t pc = LocalPlayerController();
        uintptr_t cam = R<uintptr_t>(pc + off.PlayerController_CameraManager);
        return cam + off.CameraManager_ViewTarget + off.ViewMatrix;
    }
};
