#pragma once
#include <cstdint>

struct RuntimeOffsets {
    uintptr_t GWorld   = 0;
    uintptr_t GObjects = 0;

    uintptr_t UWorld_GameState        = 0;
    uintptr_t GameState_PlayerArray   = 0x238;
    uintptr_t PlayerState_PawnPrivate = 0;
    uintptr_t PlayerState_PlayerName  = 0;
    uintptr_t PlayerState_TeamIndex   = 0;

    uintptr_t Actor_RootComponent             = 0;
    uintptr_t SceneComponent_ComponentToWorld = 0;
    uintptr_t ComponentWorld_PosX = 288;
    uintptr_t ComponentWorld_PosY = 292;
    uintptr_t ComponentWorld_PosZ = 296;

    uintptr_t PlayerState_Health = 672;
    uintptr_t PlayerState_Shield = 676;

    uintptr_t PlayerController_CameraManager = 0;
    uintptr_t CameraManager_ViewTarget       = 0;
    uintptr_t CameraPOV_Location             = 0;
    uintptr_t CameraPOV_Rotation             = 0;
    uintptr_t CameraPOV_FOV                  = 0;
    uintptr_t ViewMatrix                     = 0;

    uintptr_t LocalPlayers                     = 0x38;
    uintptr_t PlayerController_ControlRotation = 0;
};
