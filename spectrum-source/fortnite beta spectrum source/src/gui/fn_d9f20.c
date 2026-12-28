// fn_d9f20
// address 0xd9f20  size 0x28  instructions 10
// callers: fn_dc0a0_spectrum_imgui_canvas_triangles_only, fn_dd400, fn_dd470, fn_e3438_waiting_stable_playable_character
// calls:   fn_d8350, fn_d9d90
// global g_dfce10 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d9f20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d9f20 */ rsp -= 0x68;
    /* d9f24 */ rsi = (u64)(rsp + 0x8);
    /* d9f29 */ fn_d9d90(a0, a1, a2, a3, a4, a5);
    /* d9f2e */ /* test al, al */
    /* d9f30 */ if (((al & al) == 0)) goto L_d9f43;
    /* d9f32 */ rsi = (u64)&g_dfce10;
    /* d9f39 */ rdi = (u64)(rsp + 0x8);
    /* d9f3e */ fn_d8350(a0, a1, a2, a3, a4, a5);

    L_d9f43:
    /* d9f43 */ rsp += 0x68;
    /* d9f47 */ return rax;
}
