// fn_11b20_expected
// address 0x11b20  size 0xab  instructions 109
// callers: (none)
// str 0x32e69 "Expected"
// global g_3dbb0 (width 8)
// global g_4bff0 (width 8)
// global g_4bff9 (width 1)
// global g_4c220 (width 8)
// global g_4c260 (width 4)
// global g_4c264 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_11b20_expected(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 11b20 */ push(rbp);
    /* 11b21 */ rbp = rsp;
    /* 11b24 */ rsp -= 0x220;
    /* 11b2b */ *(u64*)(rbp - 0x8) = rdi;
    /* 11b2f */ *(u64*)(rbp - 0x10) = rsi;
    /* 11b33 */ *(u32*)(rbp - 0x14) = edx;
    /* 11b36 */ *(u64*)(rbp - 0x20) = rcx;
    /* 11b3a */ *(u32*)(rbp - 0x114) = 0x0;

    L_11b44:
    /* 11b44 */ eax ^= eax;
    /* 11b46 */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 11b4b */ *(u8*)(rbp - 0x215) = al;
    /* 11b51 */ if (/* e */ flags) goto L_11b82;
    /* 11b53 */ rax = *(u64*)(rbp - 0x10);
    /* 11b57 */ rcx = (s32)*(u32*)(rbp - 0x114);
    /* 11b5e */ ecx = (u16)*(u16*)(rax rcx * 2);
    /* 11b62 */ eax ^= eax;
    /* 11b64 */ /* cmp ecx, 0x0 */
    /* 11b67 */ *(u8*)(rbp - 0x215) = al;
    /* 11b6d */ if (/* e */ flags) goto L_11b82;
    /* 11b6f */ /* cmp *(u32*)(rbp - 0x114), 0xEF */
    /* 11b79 */ al = (((s32)*(u32*)(rbp - 0x114) < (s32)0xEF) ? 1 : 0); /* setl */
    /* 11b7c */ *(u8*)(rbp - 0x215) = al;

    L_11b82:
    /* 11b82 */ al = *(u8*)(rbp - 0x215);
    /* 11b88 */ /* test al, 0x1 */
    /* 11b8a */ if (((al & 0x1) != 0)) goto L_11b8e;
    /* 11b8c */ goto L_ext_11bf5;

    L_11b8e:
    /* 11b8e */ rax = *(u64*)(rbp - 0x10);
    /* 11b92 */ rcx = (s32)*(u32*)(rbp - 0x114);
    /* 11b99 */ eax = (u16)*(u16*)(rax rcx * 2);
    /* 11b9d */ /* cmp eax, 0x80 */
    /* 11ba2 */ if (((s32)eax >= (s32)0x80)) goto L_11bbe;
    /* 11ba4 */ rax = *(u64*)(rbp - 0x10);
    /* 11ba8 */ rcx = (s32)*(u32*)(rbp - 0x114);
    /* 11baf */ ax = *(u16*)(rax rcx * 2);
    /* 11bb3 */ eax = (s8)al;
    /* 11bb6 */ *(u32*)(rbp - 0x21C) = eax;
    /* 11bbc */ goto L_ext_11bcb;

    L_11bbe:
    /* 11bbe */ eax = 0x3F;
    /* 11bc3 */ *(u32*)(rbp - 0x21C) = eax;
    /* 11bc9 */ goto L_ext_11bcb;
    /* 11bcb */ eax = *(u32*)(rbp - 0x21C);
    /* 11bd1 */ cl = al;
    /* 11bd3 */ rax = (s32)*(u32*)(rbp - 0x114);
    /* 11bda */ *(u8*)(rbp rax - 0x110) = cl;
    /* 11be1 */ eax = *(u32*)(rbp - 0x114);
    /* 11be7 */ eax += 0x1;
    /* 11bea */ *(u32*)(rbp - 0x114) = eax;
    /* 11bf0 */ goto L_11b44;
    /* 11bf5 */ rax = (s32)*(u32*)(rbp - 0x114);
    /* 11bfc */ *(u8*)(rbp rax - 0x110) = 0x0;
    /* 11c04 */ rdi = (u64)(rbp - 0x110);
    /* 11c0b */ rsi = (u64)&str_32e69; /* "Expected" */
    /* 11c12 */ edx = 0x8;
    /* 11c17 */ fn_15b90(a0, a1, a2, a3, a4, a5);
    /* 11c1c */ /* cmp eax, 0x0 */
    /* 11c1f */ if ((eax != 0x0)) goto L_ext_11c28; /* outside */
    /* 11c21 */ *(u8*)(g_4bff9) = 0x1;
    /* 11c28 */ /* cmp *(u8*)(g_4c220), 0x0 */
    /* 11c2f */ if ((*(u8*)(g_4c220) == 0x0)) goto L_ext_11c40; /* outside */
    /* 11c31 */ eax = *(u32*)(g_4c260);
    /* 11c37 */ eax += 0x1;
    /* 11c3a */ *(u32*)(g_4c260) = eax;
    /* 11c40 */ /* cmp *(u8*)(g_4c220), 0x0 */
    /* 11c47 */ if ((*(u8*)(g_4c220) == 0x0)) goto L_ext_11d00; /* outside */
    /* 11c4d */ *(u32*)(rbp - 0x214) = 0x0;
    /* 11c57 */ rax = (s32)*(u32*)(rbp - 0x214);
    /* 11c5e */ ecx = (s8)*(u8*)(rbp rax - 0x110);
    /* 11c66 */ eax ^= eax;
    /* 11c68 */ /* cmp ecx, 0x0 */
    /* 11c6b */ *(u8*)(rbp - 0x21D) = al;
    /* 11c71 */ if (/* e */ flags) goto L_ext_11c86; /* outside */
    /* 11c73 */ /* cmp *(u32*)(rbp - 0x214), 0xEF */
    /* 11c7d */ al = (((s32)*(u32*)(rbp - 0x214) < (s32)0xEF) ? 1 : 0); /* setl */
    /* 11c80 */ *(u8*)(rbp - 0x21D) = al;
    /* 11c86 */ al = *(u8*)(rbp - 0x21D);
    /* 11c8c */ /* test al, 0x1 */
    /* 11c8e */ if (((al & 0x1) != 0)) goto L_ext_11c92; /* outside */
    /* 11c90 */ goto L_ext_11cc7;
    /* 11c92 */ rax = (s32)*(u32*)(rbp - 0x214);
    /* 11c99 */ edi = (u8)*(u8*)(rbp rax - 0x110);
    /* 11ca1 */ fn_15bd0(a0, a1, a2, a3, a4, a5);
    /* 11ca6 */ cl = al;
    /* 11ca8 */ rax = (s32)*(u32*)(rbp - 0x214);
    /* 11caf */ *(u8*)(rbp rax - 0x210) = cl;
    /* 11cb6 */ eax = *(u32*)(rbp - 0x214);
    /* 11cbc */ eax += 0x1;
    /* 11cbf */ *(u32*)(rbp - 0x214) = eax;
    /* 11cc5 */ goto L_ext_11c57;
    /* 11cc7 */ rax = (s32)*(u32*)(rbp - 0x214);
    /* 11cce */ *(u8*)(rbp rax - 0x210) = 0x0;
    /* 11cd6 */ rdi = (u64)(rbp - 0x210);
    /* 11cdd */ rsi = (u64)&g_4c220;
    /* 11ce4 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 11ce9 */ /* cmp rax, 0x0 */
    /* 11ced */ if ((rax != 0x0)) goto L_ext_11cf1; /* outside */
    /* 11cef */ goto L_ext_11d26;
    /* 11cf1 */ eax = *(u32*)(g_4c264);
    /* 11cf7 */ eax += 0x1;
    /* 11cfa */ *(u32*)(g_4c264) = eax;
    /* 11d00 */ /* cmp *(u64*)(g_4bff0), 0x0 */
    /* 11d08 */ if ((*(u64*)(g_4bff0) == 0x0)) goto L_ext_11d26; /* outside */
    /* 11d0a */ rdi = *(u64*)(g_4bff0);
    /* 11d11 */ rdx = (u64)(rbp - 0x110);
    /* 11d18 */ rsi = (u64)&g_3dbb0;
    /* 11d1f */ al = 0x0;
    /* 11d21 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 11d26 */ rsp += 0x220;
    /* 11d2d */ pop(rbp);
    /* 11d2e */ return rax;
}
