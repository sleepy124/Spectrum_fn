// fn_b7a40
// address 0xb7a40  size 0xdc  instructions 67
// callers: fn_c1f40, fn_c2960
// calls:   fn_d6460
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efbcc (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b7a40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b7a40 */ xmm2 = xmm0;
    /* b7a43 */ xmm0 = 0;
    /* b7a46 */ eax = esi;
    /* b7a48 */ /* asm: xmm0, xmm2 */
    /* b7a4b */ if (/* ae */ flags) goto L_b7b1b;
    /* b7a51 */ /* cmp eax, edx */
    /* b7a53 */ if ((eax != edx)) goto L_b7a57;

    L_b7a55:
    /* b7a55 */ /* asm: edx, eax */
    /* b7a56 */ return rax;

    L_b7a57:
    /* b7a57 */ xmm0 = *(f32*)(g_efb48);
    /* b7a5f */ /* asm: xmm2, xmm0 */
    /* b7a62 */ if (/* ae */ flags) goto L_b7a55;
    /* b7a64 */ /* test cl, cl */
    /* b7a66 */ if (((cl & cl) == 0)) goto L_b7ac4;
    /* b7a68 */ ecx = eax;
    /* b7a6a */ xmm3 = xmm1;
    /* b7a6d */ rsp -= 0x18;
    /* b7a71 */ /* asm: xmm4, rcx */
    /* b7a76 */ ecx = edx;
    /* b7a78 */ /* asm: xmm3, xmm4 */
    /* b7a7c */ /* asm: xmm4, rcx */
    /* b7a81 */ /* asm: xmm1, xmm4 */
    /* b7a85 */ xmm4 = xmm1;
    /* b7a88 */ /* cmp edx, eax */
    /* b7a8a */ if (((u32)edx >= (u32)eax)) goto L_b7a99;
    /* b7a8c */ /* asm: xmm0, xmm2 */
    /* b7a90 */ xmm1 = xmm3;
    /* b7a93 */ xmm3 = xmm4;
    /* b7a96 */ xmm2 = xmm0;

    L_b7a99:
    /* b7a99 */ /* asm: xmm1, xmm3 */
    /* b7a9d */ *(f32*)(rsp + 0xC) = xmm3;
    /* b7aa3 */ /* asm: xmm0, xmm1 */
    /* b7aa7 */ /* asm: xmm1, xmm2 */
    /* b7aab */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* b7ab0 */ /* asm: xmm0, xmm0 */
    /* b7ab4 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* b7aba */ rsp += 0x18;
    /* b7abe */ /* asm: rax, xmm0 */
    /* b7ac3 */ return rax;

    L_b7ac4:
    /* b7ac4 */ edi -= 0x8;
    /* b7ac7 */ /* cmp edi, 0x1 */
    /* b7aca */ if (((u32)edi > (u32)0x1)) goto L_b7ae6;
    /* b7acc */ edx -= eax;
    /* b7ace */ /* asm: xmm1, rax */
    /* b7ad3 */ /* asm: xmm0, rdx */
    /* b7ad8 */ /* asm: xmm0, xmm2 */
    /* b7adc */ /* asm: xmm0, xmm1 */
    /* b7ae0 */ /* asm: rax, xmm0 */
    /* b7ae5 */ return rax;

    L_b7ae6:
    /* b7ae6 */ /* asm: xmm0, xmm2 */
    /* b7ae9 */ if (/* be */ flags) goto L_b7b18;
    /* b7aeb */ ecx = edx;
    /* b7aed */ ecx -= eax;
    /* b7aef */ /* asm: xmm0, ecx */
    /* b7af3 */ /* asm: xmm0, xmm2 */
    /* b7af7 */ /* cmp edx, eax */
    /* b7af9 */ if (((u32)edx >= (u32)eax)) goto L_b7b05;
    /* b7afb */ xmm1 = *(f32*)(g_efbcc);
    /* b7b03 */ goto L_b7b0d;

    L_b7b05:
    /* b7b05 */ xmm1 = *(f32*)(g_efb54);

    L_b7b0d:
    /* b7b0d */ /* asm: xmm0, xmm1 */
    /* b7b11 */ /* asm: edx, xmm0 */
    /* b7b15 */ eax += edx;
    /* b7b17 */ return rax;

    L_b7b18:
    /* b7b18 */ eax ^= eax;
    /* b7b1a */ return rax;

    L_b7b1b:
    /* b7b1b */ return rax;
}
