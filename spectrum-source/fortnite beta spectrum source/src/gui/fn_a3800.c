// fn_a3800
// address 0xa3800  size 0x30  instructions 15
// callers: fn_a3e80, fn_a4ff0, fn_dc0a0_spectrum_imgui_canvas_triangles_only
// calls:   fn_87b90
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3800(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3800 */ push(rbx);
    /* a3801 */ rbx = rdi;
    /* a3804 */ rdi = *(u64*)(rdi + 0x28);
    /* a3808 */ /* test rdi, rdi */
    /* a380b */ if (((rdi & rdi) == 0)) goto L_a3812;
    /* a380d */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_a3812:
    /* a3812 */ rdi = *(u64*)(rbx + 0x30);
    /* a3816 */ /* test rdi, rdi */
    /* a3819 */ if (((rdi & rdi) == 0)) goto L_a3820;
    /* a381b */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_a3820:
    /* a3820 */ *(u8*)(rbx + 0x22) = 0x0;
    /* a3824 */ *(u64*)(rbx + 0x28) &= 0x0;
    /* a3829 */ *(u64*)(rbx + 0x30) &= 0x0;
    /* a382e */ pop(rbx);
    /* a382f */ return rax;
}
