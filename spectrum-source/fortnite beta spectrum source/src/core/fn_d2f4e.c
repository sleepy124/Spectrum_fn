// fn_d2f4e
// address 0xd2f4e  size 0x1  instructions 81
// callers: (none)
// global g_efb48 (width 4)
// global g_efbd0 (width 4)
// global g_efbf4 (width 4)
// global g_efc34 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d2f4e(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d2f54 */ xmm1 = 0;
    /* d2f57 */ /* asm: xmm0, xmm1 */
    /* d2f5a */ if (/* p */ flags) goto L_ext_d2f62; /* outside */
    /* d2f5c */ if (/* e */ flags) goto L_ext_d3024; /* outside */
    /* d2f62 */ eax = 0x282;
    /* d2f67 */ /* cmp *(u32*)(r14 + 0x1F28), 0x3 */
    /* d2f6f */ edi = 0x1000;
    /* d2f74 */ *(f32*)(rsp + 0x30) = xmm0;
    /* d2f7a */ if (/* e */ flags) edi = eax;
    /* d2f7d */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* d2f82 */ /* cmp *(u32*)(r14 + 0x1F28), 0x3 */
    /* d2f8a */ edi = 0x2000;
    /* d2f8f */ *(u8*)(rsp + 0x38) = al;
    /* d2f93 */ eax = 0x283;
    /* d2f98 */ if (/* e */ flags) edi = eax;
    /* d2f9b */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* d2fa0 */ xmm5 = *(f32*)(rsp + 0x14);
    /* d2fa6 */ xmm1 = 0;
    /* d2fa9 */ cl = 0x1;
    /* d2fab */ edx = eax;
    /* d2fad */ xmm0 = *(f32*)(rsp + 0x30);
    /* d2fb3 */ /* asm: xmm5, xmm1 */
    /* d2fb6 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* d2fb9 */ if (/* ne */ flags) eax = ecx;
    /* d2fbc */ /* test al, al */
    /* d2fbe */ if (((al & al) == 0)) goto L_ext_d2fcd; /* outside */
    /* d2fc0 */ xmm1 = *(f32*)(g_efbf4);
    /* d2fc8 */ /* asm: xmm1, xmm5 */
    /* d2fcb */ if (/* ae */ flags) goto L_ext_d2fd4; /* outside */
    /* d2fcd */ /* cmp *(u8*)(rsp + 0x38), 0x0 */
    /* d2fd2 */ if ((*(u8*)(rsp + 0x38) == 0x0)) goto L_ext_d2ff6; /* outside */
    /* d2fd4 */ xmm1 = 0;
    /* d2fd7 */ /* asm: xmm1, xmm0 */
    /* d2fda */ if (/* be */ flags) goto L_ext_d2fe6; /* outside */
    /* d2fdc */ xmm0 = *(f32*)(g_efbd0);
    /* d2fe4 */ goto L_ext_d2fee;
    /* d2fe6 */ xmm0 = *(f32*)(g_efb48);
    /* d2fee */ /* asm: xmm0, dword ptr [rsp + 0x14] */
    /* d2ff4 */ goto L_ext_d2ffe;
    /* d2ff6 */ /* asm: xmm0, dword ptr [rip + 0x1cbf6] */
    /* d2ffe */ /* test dl, dl */
    /* d3000 */ if (((dl & dl) == 0)) goto L_ext_d300a; /* outside */
    /* d3002 */ /* asm: xmm0, dword ptr [rip + 0x1cc2a] */
    /* d300a */ /* asm: xmm0, dword ptr [r14 + 0x24e8] */
    /* d3013 */ *(u8*)(r14 + 0x24EC) = 0x1;
    /* d301b */ *(f32*)(r14 + 0x24E8) = xmm0;
    /* d3024 */ /* cmp r13d, *(u32*)(r14 + 0x1F00) */
    /* d302b */ if ((r13d != *(u32*)(r14 + 0x1F00))) goto L_ext_d303b; /* outside */
    /* d302d */ /* cmp *(u8*)(r14 + 0x1410), 0x0 */
    /* d3035 */ if ((*(u8*)(r14 + 0x1410) == 0x0)) goto L_ext_d2e63; /* outside */
    /* d303b */ r13b = *(u8*)(r14 + 0x24EC);
    /* d3042 */ /* test r13b, r13b */
    /* d3045 */ if (((r13b & r13b) == 0)) goto L_ext_d31a8; /* outside */
    /* d304b */ ecx = *(u32*)(rsp + 0x1C);
    /* d304f */ xmm0 = *(f32*)(rsp + 0x10);
    /* d3055 */ xmm3 = *(f32*)(r14 + 0x24E8);
    /* d305e */ rdx = *(u64*)(rsp);
    /* d3062 */ rsi = *(u64*)(rsp + 0x8);
    /* d3067 */ rdi = *(u64*)(r12);
    /* d306b */ ecx &= 0x1;
    /* d306e */ *(f32*)(rsp + 0x14) = xmm3;
    /* d3074 */ fn_b75f0(a0, a1, a2, a3, a4, a5);
    /* d3079 */ xmm3 = *(f32*)(rsp + 0x14);
    /* d307f */ xmm4 = xmm0;
    /* d3082 */ /* asm: xmm4, dword ptr [rip + 0x1cabf] */
    /* d3089 */ xmm0 = 0;
    /* d308c */ if (/* b */ flags) goto L_ext_d3093; /* outside */
    /* d308e */ /* asm: xmm3, xmm0 */
    /* d3091 */ goto L_ext_d309b;
    /* d3093 */ /* asm: xmm0, xmm4 */
    /* d3096 */ if (/* b */ flags) goto L_ext_d30b5; /* outside */
    /* d3098 */ /* asm: xmm0, xmm3 */
    /* d309b */ if (/* be */ flags) goto L_ext_d30b5; /* outside */
    /* d309d */ *(u32*)(r14 + 0x24E8) = 0x0;
    /* d30a8 */ *(u8*)(r14 + 0x24EC) = 0x0;
    /* d30b0 */ goto L_ext_d2e68;
    /* d30b5 */ xmm0 = xmm3;
    /* d30b8 */ *(f32*)(rsp + 0x30) = xmm3;
    /* d30be */ /* asm: xmm0, xmm4 */
    /* d30c2 */ *(f32*)(rsp + 0x38) = xmm4;
    /* d30c8 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
}
