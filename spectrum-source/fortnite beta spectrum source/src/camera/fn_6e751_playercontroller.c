// fn_6e751_playercontroller
// address 0x6e751  size 0xa1  instructions 44
// callers: fn_63810, fn_6d2cc, fn_dc0a0_spectrum_imgui_canvas_triangles_only
// calls:   fn_6efac, fn_6f318, fn_6f366
// str 0x73ab9 "PlayerController"
// str 0x73b34 "GetViewportSize"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6e751_playercontroller(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6e751 */ push(r13);
    /* 6e753 */ r13 = rsi;
    /* 6e756 */ push(r12);
    /* 6e758 */ r12 = rdx;
    /* 6e75b */ push(rbp);
    /* 6e75c */ push(rbx);
    /* 6e75d */ rbx = rdi;
    /* 6e760 */ rsp -= 0x18;
    /* 6e764 */ *(u64*)(rsp + 0x8) &= 0x0;
    /* 6e76a */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6e76f */ /* cmp *(u64*)(rax + 0x30), 0x0 */
    /* 6e774 */ if ((*(u64*)(rax + 0x30) != 0x0)) goto L_6e78f;
    /* 6e776 */ rsi = (u64)&str_73b34; /* "GetViewportSize" */
    /* 6e77d */ rdi = (u64)&str_73ab9; /* "PlayerController" */
    /* 6e784 */ /* asm: rbp, rax */
    /* 6e786 */ fn_6f318(a0, a1, a2, a3, a4, a5);
    /* 6e78b */ *(u64*)(rbp + 0x30) = rax;

    L_6e78f:
    /* 6e78f */ /* test rbx, rbx */
    /* 6e792 */ if (((rbx & rbx) == 0)) goto L_6e7af;
    /* 6e794 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6e799 */ rsi = *(u64*)(rax + 0x30);
    /* 6e79d */ /* test rsi, rsi */
    /* 6e7a0 */ if (((rsi & rsi) == 0)) goto L_6e7af;
    /* 6e7a2 */ rdx = (u64)(rsp + 0x8);
    /* 6e7a7 */ rdi = rbx;
    /* 6e7aa */ fn_6efac(a0, a1, a2, a3, a4, a5);

    L_6e7af:
    /* 6e7af */ eax = *(u32*)(rsp + 0x8);
    /* 6e7b3 */ edx = (u64)(rax - 0x280);
    /* 6e7b9 */ /* cmp edx, 0x3D80 */
    /* 6e7bf */ edx = 0x780;
    /* 6e7c4 */ if (/* a */ flags) eax = edx;
    /* 6e7c7 */ *(u32*)(r13) = eax;
    /* 6e7cb */ eax = *(u32*)(rsp + 0xC);
    /* 6e7cf */ edx = (u64)(rax - 0x1E0);
    /* 6e7d5 */ /* cmp edx, 0x3E20 */
    /* 6e7db */ edx = 0x438;
    /* 6e7e0 */ if (/* a */ flags) eax = edx;
    /* 6e7e3 */ *(u32*)(r12) = eax;
    /* 6e7e7 */ rsp += 0x18;
    /* 6e7eb */ pop(rbx);
    /* 6e7ec */ pop(rbp);
    /* 6e7ed */ pop(r12);
    /* 6e7ef */ pop(r13);
    /* 6e7f1 */ return rax;
}
