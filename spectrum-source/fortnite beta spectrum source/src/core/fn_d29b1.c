// fn_d29b1
// address 0xd29b1  size 0x1  instructions 82
// callers: (none)
// global g_efb48 (width 4)
// global g_efbd0 (width 4)
// global g_efbf4 (width 4)
// global g_efc34 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d29b1(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d29b7 */ xmm1 = 0;
    /* d29ba */ /* asm: xmm0, xmm1 */
    /* d29bd */ if (/* p */ flags) goto L_ext_d29c5; /* outside */
    /* d29bf */ if (/* e */ flags) goto L_ext_d2a87; /* outside */
    /* d29c5 */ eax = 0x282;
    /* d29ca */ /* cmp *(u32*)(r14 + 0x1F28), 0x3 */
    /* d29d2 */ edi = 0x1000;
    /* d29d7 */ *(f32*)(rsp + 0x3C) = xmm0;
    /* d29dd */ if (/* e */ flags) edi = eax;
    /* d29e0 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* d29e5 */ /* cmp *(u32*)(r14 + 0x1F28), 0x3 */
    /* d29ed */ edi = 0x2000;
    /* d29f2 */ *(u8*)(rsp + 0x30) = al;
    /* d29f6 */ eax = 0x283;
    /* d29fb */ if (/* e */ flags) edi = eax;
    /* d29fe */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* d2a03 */ xmm5 = *(f32*)(rsp + 0x20);
    /* d2a09 */ xmm1 = 0;
    /* d2a0c */ cl = 0x1;
    /* d2a0e */ edx = eax;
    /* d2a10 */ xmm0 = *(f32*)(rsp + 0x3C);
    /* d2a16 */ /* asm: xmm5, xmm1 */
    /* d2a19 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* d2a1c */ if (/* ne */ flags) eax = ecx;
    /* d2a1f */ /* test al, al */
    /* d2a21 */ if (((al & al) == 0)) goto L_ext_d2a30; /* outside */
    /* d2a23 */ xmm1 = *(f32*)(g_efbf4);
    /* d2a2b */ /* asm: xmm1, xmm5 */
    /* d2a2e */ if (/* ae */ flags) goto L_ext_d2a37; /* outside */
    /* d2a30 */ /* cmp *(u8*)(rsp + 0x30), 0x0 */
    /* d2a35 */ if ((*(u8*)(rsp + 0x30) == 0x0)) goto L_ext_d2a59; /* outside */
    /* d2a37 */ xmm1 = 0;
    /* d2a3a */ /* asm: xmm1, xmm0 */
    /* d2a3d */ if (/* be */ flags) goto L_ext_d2a49; /* outside */
    /* d2a3f */ xmm0 = *(f32*)(g_efbd0);
    /* d2a47 */ goto L_ext_d2a51;
    /* d2a49 */ xmm0 = *(f32*)(g_efb48);
    /* d2a51 */ /* asm: xmm0, dword ptr [rsp + 0x20] */
    /* d2a57 */ goto L_ext_d2a61;
    /* d2a59 */ /* asm: xmm0, dword ptr [rip + 0x1d193] */
    /* d2a61 */ /* test dl, dl */
    /* d2a63 */ if (((dl & dl) == 0)) goto L_ext_d2a6d; /* outside */
    /* d2a65 */ /* asm: xmm0, dword ptr [rip + 0x1d1c7] */
    /* d2a6d */ /* asm: xmm0, dword ptr [r14 + 0x24e8] */
    /* d2a76 */ *(u8*)(r14 + 0x24EC) = 0x1;
    /* d2a7e */ *(f32*)(r14 + 0x24E8) = xmm0;
    /* d2a87 */ /* cmp r13d, *(u32*)(r14 + 0x1F00) */
    /* d2a8e */ if ((r13d != *(u32*)(r14 + 0x1F00))) goto L_ext_d2a9e; /* outside */
    /* d2a90 */ /* cmp *(u8*)(r14 + 0x1410), 0x0 */
    /* d2a98 */ if ((*(u8*)(r14 + 0x1410) == 0x0)) goto L_ext_d28c8; /* outside */
    /* d2a9e */ r13b = *(u8*)(r14 + 0x24EC);
    /* d2aa5 */ /* test r13b, r13b */
    /* d2aa8 */ if (((r13b & r13b) == 0)) goto L_ext_d2c23; /* outside */
    /* d2aae */ ecx = *(u32*)(rsp + 0x1C);
    /* d2ab2 */ xmm1 = *(f32*)(rsp + 0x14);
    /* d2ab8 */ xmm4 = *(f32*)(r14 + 0x24E8);
    /* d2ac1 */ xmm0 = *(f32*)(rsp + 0x10);
    /* d2ac7 */ rdx = *(u64*)(rsp);
    /* d2acb */ rsi = *(u64*)(rsp + 0x8);
    /* d2ad0 */ ecx &= 0x1;
    /* d2ad3 */ rdi = *(u64*)(r12);
    /* d2ad7 */ *(f32*)(rsp + 0x20) = xmm4;
    /* d2add */ fn_b7750(a0, a1, a2, a3, a4, a5);
    /* d2ae2 */ xmm4 = *(f32*)(rsp + 0x20);
    /* d2ae8 */ xmm5 = xmm0;
    /* d2aeb */ /* asm: xmm5, dword ptr [rip + 0x1d056] */
    /* d2af2 */ xmm0 = 0;
    /* d2af5 */ if (/* b */ flags) goto L_ext_d2afc; /* outside */
    /* d2af7 */ /* asm: xmm4, xmm0 */
    /* d2afa */ goto L_ext_d2b04;
    /* d2afc */ /* asm: xmm0, xmm5 */
    /* d2aff */ if (/* b */ flags) goto L_ext_d2b1e; /* outside */
    /* d2b01 */ /* asm: xmm0, xmm4 */
    /* d2b04 */ if (/* be */ flags) goto L_ext_d2b1e; /* outside */
    /* d2b06 */ *(u32*)(r14 + 0x24E8) = 0x0;
    /* d2b11 */ *(u8*)(r14 + 0x24EC) = 0x0;
    /* d2b19 */ goto L_ext_d28cd;
    /* d2b1e */ xmm0 = xmm4;
    /* d2b21 */ *(f32*)(rsp + 0x3C) = xmm4;
    /* d2b27 */ /* asm: xmm0, xmm5 */
    /* d2b2b */ *(f32*)(rsp + 0x30) = xmm5;
    /* d2b31 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
}
