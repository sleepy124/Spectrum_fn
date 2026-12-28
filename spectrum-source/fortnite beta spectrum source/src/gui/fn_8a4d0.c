// fn_8a4d0
// address 0x8a4d0  size 0xaf  instructions 42
// callers: fn_95620_333, fn_965b0_collapse, fn_9d290, fn_d3eb0
// calls:   fn_84630
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a4d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a4d0 */ push(rbx);
    /* 8a4d1 */ rsp -= 0x10;
    /* 8a4d5 */ rbx = *(u64*)(g_143850);
    /* 8a4dc */ xmm1 = *(f32*)(rdi);
    /* 8a4e0 */ xmm0 = *(f32*)(rdi + 0x4);
    /* 8a4e5 */ xmm4 = *(f32*)(rsi);
    /* 8a4e9 */ xmm3 = *(f32*)(rsi + 0x4);
    /* 8a4ee */ /* test dl, dl */
    /* 8a4f0 */ if (((dl & dl) == 0)) goto L_8a536;
    /* 8a4f2 */ rax = *(u64*)(rbx + 0x1390);
    /* 8a4f9 */ rdi = rsp;
    /* 8a4fc */ *(f32*)(rsp) = xmm1;
    /* 8a501 */ *(f32*)(rsp + 0x4) = xmm0;
    /* 8a507 */ rsi = (u64)(rax + 0x258);
    /* 8a50e */ *(f32*)(rsp + 0x8) = xmm4;
    /* 8a514 */ *(f32*)(rsp + 0xC) = xmm3;
    /* 8a51a */ fn_84630(a0, a1, a2, a3, a4, a5);
    /* 8a51f */ xmm1 = *(f32*)(rsp);
    /* 8a524 */ xmm0 = *(f32*)(rsp + 0x4);
    /* 8a52a */ xmm4 = *(f32*)(rsp + 0x8);
    /* 8a530 */ xmm3 = *(f32*)(rsp + 0xC);

    L_8a536:
    /* 8a536 */ xmm2 = *(f32*)(rbx + 0xC78);
    /* 8a53e */ xmm6 = *(f32*)(rbx + 0xE8);
    /* 8a546 */ /* asm: xmm1, xmm2 */
    /* 8a54a */ /* asm: xmm6, xmm1 */
    /* 8a54d */ if (/* ae */ flags) goto L_8a553;

    L_8a54f:
    /* 8a54f */ eax ^= eax;
    /* 8a551 */ goto L_ext_8a57f;

    L_8a553:
    /* 8a553 */ xmm1 = *(f32*)(rbx + 0xC7C);
    /* 8a55b */ xmm5 = *(f32*)(rbx + 0xEC);
    /* 8a563 */ /* asm: xmm0, xmm1 */
    /* 8a567 */ /* asm: xmm5, xmm0 */
    /* 8a56a */ if (/* b */ flags) goto L_8a54f;
    /* 8a56c */ /* asm: xmm2, xmm4 */
    /* 8a570 */ /* asm: xmm2, xmm6 */
    /* 8a573 */ if (/* be */ flags) goto L_8a54f;
    /* 8a575 */ /* asm: xmm1, xmm3 */
    /* 8a579 */ /* asm: xmm1, xmm5 */
    /* 8a57c */ al = (/* a */ flags ? 1 : 0); /* seta */
    /* 8a57f */ rsp += 0x10;
    /* 8a583 */ pop(rbx);
    /* 8a584 */ return rax;
}
