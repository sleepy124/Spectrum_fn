// fn_361b3_esp_v3_bright_draw_frames
// address 0x361b3  size 0x21  instructions 6
// callers: fn_20e0_fn_loadlevel_name_path_x
// str 0x368c8 "ESP v3 bright: draw frames %d | remote pawns %d | boxes %d"
// global g_528d0 (width 4)
// global g_528d4 (width 4)
// global g_528d8 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_361b3_esp_v3_bright_draw_frames(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 361b3 */ edx = *(u32*)(g_528d0);
    /* 361b9 */ ecx = *(u32*)(g_528d4);
    /* 361bf */ r8d = *(u32*)(g_528d8);
    /* 361c6 */ rsi = (u64)&str_368c8; /* "ESP v3 bright: draw frames %d | remote p" */
    /* 361cd */ eax ^= eax;
    /* 361cf */ return fn_6200(a0, a1, a2, a3, a4, a5); /* tail */
}
