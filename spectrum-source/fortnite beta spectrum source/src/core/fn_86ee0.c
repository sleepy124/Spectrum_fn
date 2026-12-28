// fn_86ee0
// address 0x86ee0  size 0xe  instructions 3
// callers: fn_850a0, fn_dc0a0_spectrum_imgui_canvas_triangles_only
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86ee0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86ee0 */ rax = *(u64*)(g_143850);
    /* 86ee7 */ rax += 0xC10;
    /* 86eed */ return rax;
}
