// fn_a5660
// address 0xa5660  size 0x150  instructions 78
// callers: (none)
// calls:   fn_8eba0, fn_a5660
// global g_e9388 (width 4)
// global g_e93e8 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a5660(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a5660 */ push(rbp);
    /* a5661 */ xmm11 = xmm0;
    /* a5665 */ xmm8 = xmm2;
    /* a5669 */ xmm7 = xmm3;
    /* a566c */ push(rbx);
    /* a566d */ xmm10 = xmm4;
    /* a5671 */ rbx = rdi;
    /* a5674 */ xmm9 = xmm5;
    /* a5678 */ ebp = esi;
    /* a567a */ rsp -= 0x38;

    L_a567e:
    /* a567e */ xmm4 = xmm8;
    /* a5682 */ xmm2 = xmm9;
    /* a5686 */ xmm3 = xmm7;
    /* a5689 */ xmm0 = xmm10;
    /* a568d */ /* asm: xmm2, xmm1 */
    /* a5691 */ /* asm: xmm4, xmm10 */
    /* a5696 */ /* asm: xmm0, xmm11 */
    /* a569b */ /* asm: xmm3, xmm9 */
    /* a56a0 */ /* asm: xmm4, xmm2 */
    /* a56a4 */ /* asm: xmm3, xmm0 */
    /* a56a8 */ /* asm: xmm2, xmm2 */
    /* a56ac */ /* asm: xmm0, xmm0 */
    /* a56b0 */ /* asm: xmm4, xmm3 */
    /* a56b4 */ /* asm: xmm0, xmm2 */
    /* a56b8 */ /* asm: xmm4, xmm4 */
    /* a56bc */ /* asm: xmm4, dword ptr [rip + 0x43d24] */
    /* a56c4 */ /* asm: xmm0, xmm6 */
    /* a56c8 */ /* asm: xmm0, xmm4 */
    /* a56cb */ if (/* be */ flags) goto L_a56ed;
    /* a56cd */ rsi = (u64)(rsp + 0x28);
    /* a56d2 */ rdi = rbx;
    /* a56d5 */ *(f32*)(rsp + 0x28) = xmm10;
    /* a56dc */ *(f32*)(rsp + 0x2C) = xmm9;
    /* a56e3 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a56e8 */ goto L_ext_a57b0;

    L_a56ed:
    /* a56ed */ /* cmp ebp, 0xA */
    /* a56f0 */ if ((ebp == 0xA)) goto L_ext_a57b0; /* outside */
    /* a56f6 */ xmm2 = xmm11;
    /* a56fa */ xmm3 = xmm1;
    /* a56fd */ ebp++;
    /* a56ff */ rdi = rbx;
    /* a5702 */ /* asm: xmm2, xmm8 */
    /* a5707 */ /* asm: xmm3, xmm7 */
    /* a570b */ xmm0 = *(f32*)(g_e9388);
    /* a5713 */ esi = ebp;
    /* a5715 */ /* asm: xmm8, xmm10 */
    /* a571a */ /* asm: xmm7, xmm9 */
    /* a571f */ *(f32*)(rsp + 0x1C) = xmm10;
    /* a5726 */ *(f32*)(rsp + 0x18) = xmm9;
    /* a572d */ /* asm: xmm2, xmm0 */
    /* a5731 */ *(f32*)(rsp + 0xC) = xmm6;
    /* a5737 */ /* asm: xmm3, xmm0 */
    /* a573b */ /* asm: xmm8, xmm0 */
    /* a5740 */ /* asm: xmm7, xmm0 */
    /* a5744 */ xmm4 = xmm2;
    /* a5747 */ xmm5 = xmm3;
    /* a574a */ /* asm: xmm4, xmm8 */
    /* a574f */ *(f32*)(rsp + 0x14) = xmm8;
    /* a5756 */ /* asm: xmm5, xmm7 */
    /* a575a */ *(f32*)(rsp + 0x10) = xmm7;
    /* a5760 */ /* asm: xmm4, xmm0 */
    /* a5764 */ /* asm: xmm5, xmm0 */
    /* a5768 */ xmm0 = xmm11;
    /* a576c */ *(f32*)(rsp + 0x4) = xmm4;
    /* a5772 */ *(f32*)(rsp + 0x8) = xmm5;
    /* a5778 */ fn_a5660(a0, a1, a2, a3, a4, a5);
    /* a577d */ xmm1 = *(f32*)(rsp + 0x8);
    /* a5783 */ xmm11 = *(f32*)(rsp + 0x4);
    /* a578a */ xmm6 = *(f32*)(rsp + 0xC);
    /* a5790 */ xmm7 = *(f32*)(rsp + 0x10);
    /* a5796 */ xmm8 = *(f32*)(rsp + 0x14);
    /* a579d */ xmm9 = *(f32*)(rsp + 0x18);
    /* a57a4 */ xmm10 = *(f32*)(rsp + 0x1C);
    /* a57ab */ goto L_a567e;
    /* a57b0 */ rsp += 0x38;
    /* a57b4 */ pop(rbx);
    /* a57b5 */ pop(rbp);
    /* a57b6 */ return rax;
}
