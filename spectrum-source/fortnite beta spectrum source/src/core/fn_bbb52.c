// fn_bbb52
// address 0xbbb52  size 0x11d  instructions 60
// callers: (none)
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bbb52(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bbb52 */ rsp -= 0x28;
    /* bbb56 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* bbb5b */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* bbb62 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_bbc68;
    /* bbb68 */ /* asm: rbp, rax */
    /* bbb6a */ rax = *(u64*)(g_ef650);
    /* bbb71 */ xmm1 = *(f32*)(rbp + 0x144);
    /* bbb79 */ rbx = *(u64*)(rax);
    /* bbb7c */ xmm0 = *(f32*)(rbx + 0xC54);
    /* bbb84 */ xmm2 = *(f32*)(rbx + 0x10A8);
    /* bbb8c */ /* asm: xmm0, xmm0 */
    /* bbb90 */ xmm3 = xmm2;
    /* bbb93 */ /* asm: xmm0, xmm2 */
    /* bbb97 */ /* asm: xmm1, xmm0 */
    /* bbb9b */ /* asm: xmm1, xmm2 */
    /* bbb9e */ if (/* b */ flags) goto L_bbba3;
    /* bbba0 */ xmm3 = xmm1;

    L_bbba3:
    /* bbba3 */ xmm0 = *(f32*)(rbp + 0x118);
    /* bbbab */ *(f32*)(rsp + 0xC) = xmm3;
    /* bbbb1 */ rdi = (u64)(rsp + 0x10);
    /* bbbb6 */ xmm1 = *(f32*)(rbp + 0x11C);
    /* bbbbe */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* bbbc3 */ rax = *(u64*)(rbp + 0x118);
    /* bbbca */ *(f64*)(rsp + 0x18) = xmm0;
    /* bbbd0 */ xmm0 = *(f32*)(g_efbd0);
    /* bbbd8 */ *(u64*)(rsp + 0x10) = rax;
    /* bbbdd */ fn_b89f0(a0, a1, a2, a3, a4, a5);
    /* bbbe2 */ ecx ^= ecx;
    /* bbbe4 */ edx ^= edx;
    /* bbbe6 */ esi ^= esi;
    /* bbbe8 */ rdi = (u64)(rsp + 0x10);
    /* bbbed */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* bbbf2 */ /* test al, al */
    /* bbbf4 */ if (((al & al) == 0)) goto L_bbc54;
    /* bbbf6 */ xmm0 = *(f32*)(g_efb48);
    /* bbbfe */ edi ^= edi;
    /* bbc00 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bbc05 */ xmm0 = *(f32*)(g_efb54);
    /* bbc0d */ xmm3 = *(f32*)(rsp + 0xC);
    /* bbc13 */ /* asm: esi, eax */
    /* bbc14 */ rdi = *(u64*)(rbp + 0x2C0);
    /* bbc1b */ /* asm: xmm3, xmm0 */
    /* bbc1f */ /* asm: xmm3, dword ptr [rsp + 0x14] */
    /* bbc25 */ /* asm: xmm0, dword ptr [rbx + 0x10a8] */
    /* bbc2d */ /* asm: xmm0, dword ptr [rbx + 0xc50] */
    /* bbc35 */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* bbc3b */ edx = xmm3;
    /* bbc3f */ eax = xmm0;
    /* bbc43 */ rdx <<= 0x20;
    /* bbc47 */ rax |= rdx;
    /* bbc4a */ xmm0 = rax;
    /* bbc4f */ fn_a8570(a0, a1, a2, a3, a4, a5);

    L_bbc54:
    /* bbc54 */ xmm1 = *(f32*)(rbx + 0xC50);
    /* bbc5c */ xmm0 = 0;
    /* bbc5f */ /* asm: xmm1, xmm1 */
    /* bbc63 */ fn_8b3b0(a0, a1, a2, a3, a4, a5);

    L_bbc68:
    /* bbc68 */ rsp += 0x28;
    /* bbc6c */ pop(rbx);
    /* bbc6d */ pop(rbp);
    /* bbc6e */ return rax;
}
