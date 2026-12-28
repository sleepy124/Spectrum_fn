// fn_7090
// address 0x7090  size 0x43  instructions 17
// callers: fn_20e0_fn_loadlevel_name_path_x, fn_6fe0_mount_mounting_s_content_only, fn_86f0_mesh_loadable_yet_mounting_s, fn_88e0_spawned_s_s_0f_0f
// calls:   fn_9420_file_fortnitegame_plugins_gamefeatures_s
// global g_40dc0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7090(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 07090 */ push(rbp);
    /* 07091 */ rbp = rsp;
    /* 07094 */ rsp -= 0x20;
    /* 07098 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0709c */ *(u64*)(rbp - 0x10) = rsi;
    /* 070a0 */ *(u64*)(g_40dc0) = 0x3DAE060;
    /* 070ab */ rdi = *(u64*)(rbp - 0x8);
    /* 070af */ rsi = *(u64*)(rbp - 0x10);
    /* 070b3 */ fn_9420_file_fortnitegame_plugins_gamefeatures_s(a0, a1, a2, a3, a4, a5);
    /* 070b8 */ al &= 0x1;
    /* 070ba */ *(u8*)(rbp - 0x11) = al;
    /* 070bd */ *(u64*)(g_40dc0) = 0x3DADEE0;
    /* 070c8 */ al = *(u8*)(rbp - 0x11);
    /* 070cb */ al &= 0x1;
    /* 070cd */ rsp += 0x20;
    /* 070d1 */ pop(rbp);
    /* 070d2 */ return rax;
}
