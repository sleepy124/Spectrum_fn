// fn_87720
// address 0x87720  size 0x16  instructions 4
// callers: fn_dc0a0_spectrum_imgui_canvas_triangles_only
// global g_143820 (width 8)
// global g_143830 (width 8)
// global g_143840 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87720(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87720 */ *(u64*)(g_143840) = rdi;
    /* 87727 */ *(u64*)(g_143830) = rsi;
    /* 8772e */ *(u64*)(g_143820) = rdx;
    /* 87735 */ return rax;
}
