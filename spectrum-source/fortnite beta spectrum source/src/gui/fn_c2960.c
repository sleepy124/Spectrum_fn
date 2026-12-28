// fn_c2960
// address 0xc2960  size 0x2f5  instructions 172
// callers: fn_d2550
// calls:   fn_878f0, fn_8a8b0, fn_8d020, fn_b64a0, fn_b7a40, fn_b7b20, fn_bded0, fn_be170, fn_d6460
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb58 (width 4)
// global g_efc40 (width 8)
// global g_efc48 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c2960(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c2960 */ push(r15);
    /* c2962 */ push(r14);
    /* c2964 */ r14 = rdi;
    /* c2967 */ push(r13);
    /* c2969 */ r13d = r9d;
    /* c296c */ push(r12);
    /* c296e */ r12d = r8d;
    /* c2971 */ push(rbp);
    /* c2972 */ push(rbx);
    /* c2973 */ rsp -= 0x48;
    /* c2977 */ rax = *(u64*)(g_ef650);
    /* c297e */ *(u32*)(rsp + 0x3C) = esi;
    /* c2982 */ r15d = *(u32*)(rsp + 0x88);
    /* c298a */ rbp = *(u64*)(rax);
    /* c298d */ eax = *(u32*)(rsp + 0x88);
    /* c2994 */ *(u32*)(rsp + 0x34) = edx;
    /* c2998 */ r15d >>= 0x14;
    /* c299c */ *(u64*)(rsp + 0x28) = rcx;
    /* c29a1 */ ecx = r9d;
    /* c29a4 */ eax &= 0x20;
    /* c29a7 */ ecx -= r8d;
    /* c29aa */ ebx = r15d;
    /* c29ad */ esi = eax;
    /* c29af */ esi >>= 0x5;
    /* c29b2 */ *(u32*)(rsp + 0x1C) = esi;
    /* c29b6 */ esi = (u64)(rdx - 0x8);
    /* c29b9 */ edx = r8d;
    /* c29bc */ edx -= r9d;
    /* c29bf */ /* cmp r8d, r9d */
    /* c29c2 */ *(u32*)(rsp + 0x10) = esi;
    /* c29c6 */ if (/* b */ flags) edx = ecx;
    /* c29c9 */ ebx &= 0x1;
    /* c29cc */ xmm1 = *(f32*)(rdi rbx * 4 + 0x8);
    /* c29d2 */ xmm2 = *(f32*)(rdi rbx * 4);
    /* c29d7 */ /* asm: xmm6, rdx */
    /* c29dc */ xmm0 = xmm1;
    /* c29df */ /* asm: xmm0, xmm2 */
    /* c29e3 */ /* asm: xmm0, dword ptr [rip + 0x2d25d] */
    /* c29eb */ *(f32*)(rsp + 0x18) = xmm6;
    /* c29f1 */ *(f32*)(rsp + 0x20) = xmm0;
    /* c29f7 */ xmm0 = *(f32*)(rbp + 0xC90);
    /* c29ff */ /* cmp esi, 0x1 */
    /* c2a02 */ if (((u32)esi <= (u32)0x1)) goto L_c2a2e;
    /* c2a04 */ xmm4 = *(f32*)(g_efb48);
    /* c2a0c */ xmm3 = *(f32*)(rsp + 0x20);
    /* c2a12 */ /* asm: xmm4, xmm6 */
    /* c2a16 */ /* asm: xmm3, xmm4 */
    /* c2a1a */ xmm4 = xmm0;
    /* c2a1d */ /* asm: xmm4, xmm3 */
    /* c2a22 */ /* asm: xmm3, xmm4 */
    /* c2a25 */ /* asm: xmm4, xmm0 */
    /* c2a28 */ /* asm: xmm4, xmm3 */
    /* c2a2b */ xmm0 = xmm4;

    L_c2a2e:
    /* c2a2e */ xmm7 = *(f32*)(rsp + 0x20);
    /* c2a34 */ xmm6 = *(f32*)(g_efb54);
    /* c2a3c */ *(u32*)(rsp + 0xC) = 0x0;
    /* c2a44 */ /* asm: xmm0, xmm7 */
    /* c2a48 */ /* asm: xmm6, xmm0 */
    /* c2a4c */ *(f32*)(rsp + 0x30) = xmm0;
    /* c2a52 */ xmm0 = *(f32*)(g_efb58);
    /* c2a5a */ /* asm: xmm2, xmm0 */
    /* c2a5e */ /* asm: xmm1, xmm0 */
    /* c2a62 */ /* asm: xmm2, xmm6 */
    /* c2a66 */ /* asm: xmm1, xmm6 */
    /* c2a6a */ *(f32*)(rsp + 0x14) = xmm6;
    /* c2a70 */ *(f32*)(rsp + 0x24) = xmm2;
    /* c2a76 */ *(f32*)(rsp + 0x38) = xmm1;
    /* c2a7c */ /* test eax, eax */
    /* c2a7e */ if (((eax & eax) == 0)) goto L_c2ab9;
    /* c2a80 */ push(0x1);
    /* c2a82 */ pop(rax);
    /* c2a83 */ /* cmp *(u32*)(rsp + 0x10), 0x1 */
    /* c2a88 */ if (((u32)*(u32*)(rsp + 0x10) > (u32)0x1)) goto L_c2a9a;
    /* c2a8a */ push(0x3);
    /* c2a8c */ pop(rsi);
    /* c2a8d */ rdi = *(u64*)(rsp + 0x80);
    /* c2a95 */ fn_be170(a0, a1, a2, a3, a4, a5);

    L_c2a9a:
    /* c2a9a */ /* asm: xmm1, eax */
    /* c2a9e */ xmm0 = *(f64*)(g_efc40);
    /* c2aa6 */ /* asm: xmm1, xmm1 */
    /* c2aaa */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* c2aaf */ /* asm: xmm5, xmm0 */
    /* c2ab3 */ *(f32*)(rsp + 0xC) = xmm5;

    L_c2ab9:
    /* c2ab9 */ eax = *(u32*)(rsp + 0x3C);
    /* c2abd */ /* cmp *(u32*)(rbp + 0x1404), eax */
    /* c2ac3 */ if ((*(u32*)(rbp + 0x1404) != eax)) goto L_c2c13;
    /* c2ac9 */ eax = *(u32*)(rbp + 0x1430);
    /* c2acf */ /* cmp eax, 0x1 */
    /* c2ad2 */ if ((eax != 0x1)) goto L_c2c0b;
    /* c2ad8 */ /* cmp *(u8*)(rbp + 0xF0), 0x0 */
    /* c2adf */ if ((*(u8*)(rbp + 0xF0) != 0x0)) goto L_c2aeb;
    /* c2ae1 */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* c2ae6 */ goto L_c2c13;

    L_c2aeb:
    /* c2aeb */ xmm1 = *(f32*)(rbp rbx * 4 + 0xE8);
    /* c2af4 */ xmm4 = *(f32*)(rsp + 0x20);
    /* c2afa */ /* asm: xmm4, dword ptr [rsp + 0x30] */
    /* c2b00 */ /* cmp *(u8*)(rbp + 0x1410), 0x0 */
    /* c2b07 */ if ((*(u8*)(rbp + 0x1410) == 0x0)) goto L_c2bbd;
    /* c2b0d */ rax = *(u64*)(rsp + 0x28);
    /* c2b12 */ ecx = *(u32*)(rsp + 0x1C);
    /* c2b16 */ edx = r13d;
    /* c2b19 */ esi = r12d;
    /* c2b1c */ xmm0 = *(f32*)(rsp + 0xC);
    /* c2b22 */ *(f32*)(rsp + 0x30) = xmm1;
    /* c2b28 */ edi = *(u32*)(rax);
    /* c2b2a */ ecx &= 0x1;
    /* c2b2d */ *(f32*)(rsp + 0x18) = xmm4;
    /* c2b33 */ fn_b7b20(a0, a1, a2, a3, a4, a5);
    /* c2b38 */ /* test r15d, 0x1 */
    /* c2b3f */ xmm4 = *(f32*)(rsp + 0x18);
    /* c2b45 */ xmm1 = *(f32*)(rsp + 0x30);
    /* c2b4b */ xmm2 = xmm0;
    /* c2b4e */ if (/* e */ flags) goto L_c2b5f;
    /* c2b50 */ xmm0 = *(f32*)(g_efb48);
    /* c2b58 */ /* asm: xmm0, xmm2 */
    /* c2b5c */ xmm2 = xmm0;

    L_c2b5f:
    /* c2b5f */ xmm0 = *(f32*)(rsp + 0x38);
    /* c2b65 */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* c2b6b */ xmm3 = *(f32*)(g_efb48);
    /* c2b73 */ /* asm: xmm0, xmm2 */
    /* c2b77 */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* c2b7d */ xmm2 = xmm0;
    /* c2b80 */ /* asm: xmm2, dword ptr [rsp + 0x14] */
    /* c2b86 */ /* asm: xmm2, xmm3 */
    /* c2b8a */ /* asm: xmm1, xmm2 */
    /* c2b8d */ if (/* ae */ flags) goto L_c2b94;

    L_c2b8f:
    /* c2b8f */ xmm2 = 0;
    /* c2b92 */ goto L_c2bb5;

    L_c2b94:
    /* c2b94 */ xmm2 = *(f32*)(rsp + 0x14);
    /* c2b9a */ /* asm: xmm2, xmm0 */
    /* c2b9e */ /* asm: xmm2, xmm3 */
    /* c2ba2 */ /* asm: xmm2, xmm1 */
    /* c2ba5 */ if (/* b */ flags) goto L_c2b8f;
    /* c2ba7 */ /* cmp *(u32*)(rsp + 0x10), 0x1 */
    /* c2bac */ if (((u32)*(u32*)(rsp + 0x10) > (u32)0x1)) goto L_c2b8f;
    /* c2bae */ xmm2 = xmm1;
    /* c2bb1 */ /* asm: xmm2, xmm0 */

    L_c2bb5:
    /* c2bb5 */ *(f32*)(rbp + 0x24E4) = xmm2;

    L_c2bbd:
    /* c2bbd */ xmm0 = 0;
    /* c2bc0 */ ebx ^= ebx;
    /* c2bc2 */ /* asm: xmm4, xmm0 */
    /* c2bc5 */ if (/* be */ flags) goto L_c2be5;
    /* c2bc7 */ /* asm: xmm1, dword ptr [rbp + 0x24e4] */
    /* c2bcf */ xmm0 = xmm1;
    /* c2bd2 */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* c2bd8 */ /* asm: xmm0, xmm4 */
    /* c2bdc */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* c2be1 */ ebx = xmm0;

    L_c2be5:
    /* c2be5 */ /* test r15d, 0x1 */
    /* c2bec */ if (((r15d & 0x1) == 0)) goto L_ext_c2e98; /* outside */
    /* c2bf2 */ xmm0 = *(f32*)(g_efb48);
    /* c2bfa */ xmm5 = ebx;
    /* c2bfe */ /* asm: xmm0, xmm5 */
    /* c2c02 */ ebx = xmm0;
    /* c2c06 */ goto L_ext_c2e98;

    L_c2c0b:
    /* c2c0b */ eax -= 0x2;
    /* c2c0e */ /* cmp eax, 0x1 */
    /* c2c11 */ if (((u32)eax <= (u32)0x1)) goto L_c2c1a;

    L_c2c13:
    /* c2c13 */ ebx ^= ebx;
    /* c2c15 */ goto L_ext_c2f08;

    L_c2c1a:
    /* c2c1a */ /* cmp *(u8*)(rbp + 0x1410), 0x0 */
    /* c2c21 */ if ((*(u8*)(rbp + 0x1410) == 0x0)) goto L_c2c34;
    /* c2c23 */ *(u32*)(rbp + 0x24E8) = 0x0;
    /* c2c2d */ *(u8*)(rbp + 0x24EC) = 0x0;

    L_c2c34:
    /* c2c34 */ /* test r15d, 0x1 */
    /* c2c3b */ if (((r15d & 0x1) != 0)) goto L_c2c46;
    /* c2c3d */ edi ^= edi;
    /* c2c3f */ fn_8d020(a0, a1, a2, a3, a4, a5);
    /* c2c44 */ goto L_ext_c2c55;

    L_c2c46:
    /* c2c46 */ push(0x1);
    /* c2c48 */ pop(rdi);
    /* c2c49 */ fn_8d020(a0, a1, a2, a3, a4, a5);
}
