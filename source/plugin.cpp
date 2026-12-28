#include "game.hpp"
#include "aimbot.hpp"
#include "esp.hpp"
#include <GoldHEN/plugin.h>

static Game    g_Game;
static Aimbot  g_Aimbot;
static bool    g_MenuOpen = false;

static Hook g_PostRender;

void RenderFrame() {
    if (g_MenuOpen) {
        ImGui::Begin("Spectrum FN");
        ImGui::Checkbox("Aimbot", &g_Aimbot.enabled);
        ImGui::SliderFloat("FOV", &g_Aimbot.fov, 10.f, 180.f);
        ImGui::SliderFloat("Smooth", &g_Aimbot.smooth, 1.f, 20.f);
        ImGui::End();
    }

    if (g_Aimbot.enabled) {
        Aimbot::Target t;
        ImVec2 disp = ImGui::GetIO().DisplaySize;
        if (g_Aimbot.FindBest(g_Game, {disp.x*0.5f, disp.y*0.5f}, t))
            g_Aimbot.Apply(g_Game, t, ImGui::GetIO().DeltaTime);
    }

    DrawESP(ImGui::GetBackgroundDrawList(), g_Game);
}

void PostRender_Hook(void* thisptr, void* canvas) {
    auto orig = g_PostRender.GetOriginal<decltype(&PostRender_Hook)>();
    orig(thisptr, canvas);
    RenderFrame();
}

extern "C" int plugin_load(void) {
    g_Game.moduleBase = sceKernelGetModuleBase(0);
    g_PostRender.Install(/* PostRender target */, &PostRender_Hook);
    return 0;
}

extern "C" int plugin_unload(void) {
    g_PostRender.Remove();
    return 0;
}
