// fn_a3830
// address 0xa3830  size 0x4f  instructions 20
// callers: fn_aa690, fn_dc0a0_spectrum_imgui_canvas_triangles_only
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3830(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3830 */ r8d = (u16)*(u16*)(rsi + 0x2);
    /* a3835 */ /* asm: rdx, rax */
    /* a3837 */ edx = (u16)*(u16*)(rsi);
    /* a383a */ /* asm: xmm0, r8d */
    /* a383f */ /* asm: xmm0, dword ptr [rdi + 0x44] */
    /* a3844 */ /* asm: xmm1, edx */
    /* a3848 */ /* asm: xmm1, dword ptr [rdi + 0x40] */
    /* a384d */ *(f32*)(rax + 0x4) = xmm0;
    /* a3852 */ *(f32*)(rax) = xmm1;
    /* a3856 */ eax = (u16)*(u16*)(rsi + 0x6);
    /* a385a */ eax += r8d;
    /* a385d */ /* asm: xmm0, eax */
    /* a3861 */ eax = (u16)*(u16*)(rsi + 0x4);
    /* a3865 */ /* asm: xmm0, dword ptr [rdi + 0x44] */
    /* a386a */ eax += edx;
    /* a386c */ /* asm: xmm1, eax */
    /* a3870 */ /* asm: xmm1, dword ptr [rdi + 0x40] */
    /* a3875 */ *(f32*)(rcx + 0x4) = xmm0;
    /* a387a */ *(f32*)(rcx) = xmm1;
    /* a387e */ return rax;
}
