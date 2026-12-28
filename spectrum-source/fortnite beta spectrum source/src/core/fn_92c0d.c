// fn_92c0d
// address 0x92c0d  size 0x57  instructions 77
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_92c0d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 92c0d */ rsp -= 0x28;
    /* 92c11 */ rbp = *(u64*)(rdi + 0xD8);
    /* 92c18 */ /* cmp *(u8*)(rbp + 0x60), 0x0 */
    /* 92c1c */ if ((*(u8*)(rbp + 0x60) == 0x0)) goto L_ext_92c77; /* outside */
    /* 92c1e */ /* cmp esi, 0x216 */
    /* 92c24 */ if ((esi == 0x216)) goto L_92c5d;
    /* 92c26 */ if (/* g */ flags) goto L_92c45;
    /* 92c28 */ /* cmp esi, 0x212 */
    /* 92c2e */ if ((esi == 0x212)) goto L_ext_92c64; /* outside */
    /* 92c30 */ /* cmp esi, 0x213 */
    /* 92c36 */ if ((esi == 0x213)) goto L_ext_92c6b; /* outside */
    /* 92c38 */ /* cmp esi, 0x20F */
    /* 92c3e */ eax = 0x212;
    /* 92c43 */ goto L_92c58;

    L_92c45:
    /* 92c45 */ /* cmp esi, 0x1000 */
    /* 92c4b */ if ((esi == 0x1000)) goto L_ext_92c72; /* outside */
    /* 92c4d */ /* cmp esi, 0x8000 */
    /* 92c53 */ eax = 0x1000;

    L_92c58:
    /* 92c58 */ if (/* e */ flags) ebx = eax;
    /* 92c5b */ goto L_ext_92c77;

    L_92c5d:
    /* 92c5d */ ebx = 0x213;
    /* 92c62 */ goto L_ext_92c77;
    /* 92c64 */ ebx = 0x20F;
    /* 92c69 */ goto L_ext_92c77;
    /* 92c6b */ ebx = 0x216;
    /* 92c70 */ goto L_ext_92c77;
    /* 92c72 */ ebx = 0x8000;
    /* 92c77 */ push(0x4);
    /* 92c79 */ r13d = edx;
    /* 92c7c */ pop(rsi);
    /* 92c7d */ edx = ebx;
    /* 92c7f */ rdi = rbp;
    /* 92c82 */ r12d = xmm0;
    /* 92c87 */ fn_83890(a0, a1, a2, a3, a4, a5);
    /* 92c8c */ /* test rax, rax */
    /* 92c8f */ if (((rax & rax) == 0)) goto L_ext_92c9b; /* outside */
    /* 92c91 */ dl = *(u8*)(rax + 0x10);
    /* 92c94 */ xmm0 = *(f32*)(rax + 0x14);
    /* 92c99 */ goto L_ext_92ca9;
    /* 92c9b */ esi = ebx;
    /* 92c9d */ fn_8a1d0(a0, a1, a2, a3, a4, a5);
    /* 92ca2 */ dl = *(u8*)(rax);
    /* 92ca4 */ xmm0 = *(f32*)(rax + 0xC);
    /* 92ca9 */ xmm1 = r12d;
    /* 92cae */ cl = 0x0;
    /* 92cb0 */ /* asm: xmm0, xmm1 */
    /* 92cb3 */ al = (/* np */ flags ? 1 : 0); /* setnp */
    /* 92cb6 */ if (/* ne */ flags) eax = ecx;
    /* 92cb9 */ /* test al, al */
    /* 92cbb */ if (((al & al) == 0)) goto L_ext_92cc2; /* outside */
    /* 92cbd */ /* cmp r13b, dl */
    /* 92cc0 */ if ((r13b == dl)) goto L_ext_92d1c; /* outside */
    /* 92cc2 */ rdi = (u64)(rsp + 0x4);
    /* 92cc7 */ fn_83cf0(a0, a1, a2, a3, a4, a5);
    /* 92ccc */ eax = (u64)(rbx - 0x278);
    /* 92cd2 */ rdi = (u64)(rbp + 0x1308);
    /* 92cd9 */ *(u32*)(rsp + 0x4) = 0x4;
    /* 92ce1 */ /* cmp eax, 0x18 */
    /* 92ce4 */ rsi = (u64)(rsp + 0x4);
    /* 92ce9 */ *(u32*)(rsp + 0x10) = ebx;
    /* 92ced */ al = (/* b */ flags ? 1 : 0); /* setb */
    /* 92cf0 */ *(u8*)(rsp + 0x14) = r13b;
    /* 92cf5 */ eax = (u8)al;
    /* 92cf8 */ *(u32*)(rsp + 0x18) = r12d;
    /* 92cfd */ eax += 0x2;
    /* 92d00 */ *(u32*)(rsp + 0x8) = eax;
    /* 92d04 */ eax = *(u32*)(rbp + 0x132C);
    /* 92d0a */ edx = (u64)(rax + 0x1);
    /* 92d0d */ *(u32*)(rsp + 0xC) = eax;
    /* 92d11 */ *(u32*)(rbp + 0x132C) = edx;
    /* 92d17 */ fn_92a60(a0, a1, a2, a3, a4, a5);
    /* 92d1c */ rsp += 0x28;
    /* 92d20 */ pop(rbx);
    /* 92d21 */ pop(rbp);
    /* 92d22 */ pop(r12);
    /* 92d24 */ pop(r13);
    /* 92d26 */ return rax;
}
