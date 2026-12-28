// fn_a4030
// address 0xa4030  size 0x45  instructions 42
// callers: fn_a41b0, fn_dc0a0_spectrum_imgui_canvas_triangles_only
// calls:   fn_a36a0, fn_a3e80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4030(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4030 */ push(r14);
    /* a4032 */ r14 = r8;
    /* a4035 */ push(r13);
    /* a4037 */ push(r12);
    /* a4039 */ r12d = edx;
    /* a403c */ push(rbp);
    /* a403d */ rbp = rsi;
    /* a4040 */ push(rbx);
    /* a4041 */ rbx = rdi;
    /* a4044 */ rsp -= 0x90;
    /* a404b */ /* test rcx, rcx */
    /* a404e */ if (((rcx & rcx) == 0)) goto L_a405f;
    /* a4050 */ push(0x20);
    /* a4052 */ rsi = rcx;
    /* a4055 */ pop(rcx);
    /* a4056 */ rdi = (u64)(rsp + 0x10);
    /* a405b */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* a405d */ goto L_ext_a4075;

    L_a405f:
    /* a405f */ rdi = (u64)(rsp + 0x10);
    /* a4064 */ *(f32*)(rsp + 0xC) = xmm0;
    /* a406a */ fn_a36a0(a0, a1, a2, a3, a4, a5);
    /* a406f */ xmm0 = *(f32*)(rsp + 0xC);
    /* a4075 */ xmm1 = 0;
    /* a4078 */ *(u64*)(rsp + 0x10) = rbp;
    /* a407d */ /* asm: xmm0, xmm1 */
    /* a4080 */ *(u32*)(rsp + 0x18) = r12d;
    /* a4085 */ if (/* a */ flags) goto L_ext_a408d; /* outside */
    /* a4087 */ xmm0 = *(f32*)(rsp + 0x2C);
    /* a408d */ *(f32*)(rsp + 0x2C) = xmm0;
    /* a4093 */ /* test r14, r14 */
    /* a4096 */ if (((r14 & r14) == 0)) goto L_ext_a409d; /* outside */
    /* a4098 */ *(u64*)(rsp + 0x38) = r14;
    /* a409d */ rsi = (u64)(rsp + 0x10);
    /* a40a2 */ rdi = rbx;
    /* a40a5 */ fn_a3e80(a0, a1, a2, a3, a4, a5);
    /* a40aa */ rsp += 0x90;
    /* a40b1 */ pop(rbx);
    /* a40b2 */ pop(rbp);
    /* a40b3 */ pop(r12);
    /* a40b5 */ pop(r13);
    /* a40b7 */ pop(r14);
    /* a40b9 */ return rax;
}
