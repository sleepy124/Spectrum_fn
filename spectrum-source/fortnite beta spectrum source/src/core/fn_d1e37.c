// fn_d1e37
// address 0xd1e37  size 0x57  instructions 178
// callers: (none)
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb58 (width 4)
// global g_efc40 (width 8)
// global g_efc48 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d1e37(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d1e37 */ rsp -= 0x58;
    /* d1e3b */ rax = *(u64*)(g_ef650);
    /* d1e42 */ *(u32*)(rsp + 0x34) = r9d;
    /* d1e47 */ r13 = *(u64*)(rax);
    /* d1e4a */ /* asm: r9d, eax */
    /* d1e4c */ *(u32*)(rsp + 0x4C) = esi;
    /* d1e50 */ eax &= 0x20;
    /* d1e53 */ *(u32*)(rsp + 0x44) = edx;
    /* d1e57 */ r15d = eax;
    /* d1e5a */ *(u64*)(rsp + 0x28) = rcx;
    /* d1e5f */ r15d >>= 0x5;
    /* d1e63 */ /* asm: xmm1, xmm0 */
    /* d1e67 */ *(u64*)(rsp + 0x38) = r8;
    /* d1e6c */ *(f64*)(rsp) = xmm0;
    /* d1e71 */ *(f64*)(rsp + 0x8) = xmm1;
    /* d1e77 */ if (/* be */ flags) goto L_d1e83;
    /* d1e79 */ xmm0 = xmm1;
    /* d1e7c */ /* asm: xmm0, qword ptr [rsp] */
    /* d1e81 */ goto L_ext_d1e8e;

    L_d1e83:
    /* d1e83 */ xmm0 = *(f64*)(rsp);
    /* d1e88 */ /* asm: xmm0, qword ptr [rsp + 8] */
    /* d1e8e */ ebx = r12d;
    /* d1e91 */ /* asm: xmm6, xmm0 */
    /* d1e95 */ *(f32*)(rsp + 0x20) = xmm6;
    /* d1e9b */ ebx &= 0x1;
    /* d1e9e */ xmm1 = *(f32*)(r14 rbx * 4 + 0x8);
    /* d1ea5 */ xmm2 = *(f32*)(r14 rbx * 4);
    /* d1eab */ xmm0 = xmm1;
    /* d1eae */ /* asm: xmm0, xmm2 */
    /* d1eb2 */ /* asm: xmm0, dword ptr [rip + 0x1dd8e] */
    /* d1eba */ *(f32*)(rsp + 0x24) = xmm0;
    /* d1ec0 */ xmm0 = *(f32*)(r13 + 0xC90);
    /* d1ec9 */ /* cmp ebp, 0x1 */
    /* d1ecc */ if (((u32)ebp <= (u32)0x1)) goto L_ext_d1f00; /* outside */
    /* d1ece */ xmm3 = 0;
    /* d1ed1 */ /* asm: xmm6, xmm3 */
    /* d1ed4 */ if (/* b */ flags) goto L_ext_d1f00; /* outside */
    /* d1ed6 */ xmm4 = *(f32*)(g_efb48);
    /* d1ede */ xmm3 = *(f32*)(rsp + 0x24);
    /* d1ee4 */ /* asm: xmm4, xmm6 */
    /* d1ee8 */ /* asm: xmm3, xmm4 */
    /* d1eec */ xmm4 = xmm0;
    /* d1eef */ /* asm: xmm4, xmm3 */
    /* d1ef4 */ /* asm: xmm3, xmm4 */
    /* d1ef7 */ /* asm: xmm4, xmm0 */
    /* d1efa */ /* asm: xmm4, xmm3 */
    /* d1efd */ xmm0 = xmm4;
    /* d1f00 */ xmm6 = *(f32*)(rsp + 0x24);
    /* d1f06 */ xmm3 = xmm0;
    /* d1f09 */ xmm0 = *(f32*)(g_efb58);
    /* d1f11 */ /* asm: xmm3, xmm6 */
    /* d1f15 */ /* asm: xmm2, xmm0 */
    /* d1f19 */ /* asm: xmm1, xmm0 */
    /* d1f1d */ /* asm: xmm6, xmm3 */
    /* d1f21 */ /* asm: xmm3, dword ptr [rip + 0x1dc2b] */
    /* d1f29 */ *(f32*)(rsp + 0x40) = xmm6;
    /* d1f2f */ /* asm: xmm2, xmm3 */
    /* d1f33 */ /* asm: xmm1, xmm3 */
    /* d1f37 */ *(f32*)(rsp + 0x1C) = xmm3;
    /* d1f3d */ *(f32*)(rsp + 0x30) = xmm2;
    /* d1f43 */ *(f32*)(rsp + 0x48) = xmm1;
    /* d1f49 */ /* test eax, eax */
    /* d1f4b */ if (((eax & eax) == 0)) goto L_ext_d1fbf; /* outside */
    /* d1f4d */ push(0x1);
    /* d1f4f */ pop(rax);
    /* d1f50 */ /* cmp ebp, 0x1 */
    /* d1f53 */ if (((u32)ebp > (u32)0x1)) goto L_ext_d1f62; /* outside */
    /* d1f55 */ push(0x3);
    /* d1f57 */ pop(rsi);
    /* d1f58 */ rdi = *(u64*)(rsp + 0x38);
    /* d1f5d */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* d1f62 */ /* asm: xmm1, eax */
    /* d1f66 */ xmm0 = *(f64*)(g_efc40);
    /* d1f6e */ /* asm: xmm1, xmm1 */
    /* d1f72 */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* d1f77 */ xmm3 = *(f32*)(rsp + 0x40);
    /* d1f7d */ xmm2 = *(f32*)(g_efb48);
    /* d1f85 */ /* asm: xmm6, xmm0 */
    /* d1f89 */ xmm1 = *(f32*)(g_efb54);
    /* d1f91 */ *(f32*)(rsp + 0x14) = xmm6;
    /* d1f97 */ /* asm: xmm1, dword ptr [r13 + 0xc98] */
    /* d1fa0 */ xmm0 = xmm2;
    /* d1fa3 */ /* asm: xmm0, dword ptr [rsp + 0x40] */
    /* d1faa */ /* asm: xmm3, xmm0 */
    /* d1fad */ /* asm: xmm0, xmm2 */
    /* d1fb0 */ /* asm: xmm0, xmm3 */
    /* d1fb3 */ /* asm: xmm1, xmm0 */
    /* d1fb7 */ *(f32*)(rsp + 0x18) = xmm1;
    /* d1fbd */ goto L_ext_d1fcf;
    /* d1fbf */ *(u32*)(rsp + 0x18) = 0x0;
    /* d1fc7 */ *(u32*)(rsp + 0x14) = 0x0;
    /* d1fcf */ eax = *(u32*)(rsp + 0x4C);
    /* d1fd3 */ /* cmp *(u32*)(r13 + 0x1404), eax */
    /* d1fda */ if ((*(u32*)(r13 + 0x1404) != eax)) goto L_ext_d2128; /* outside */
    /* d1fe0 */ eax = *(u32*)(r13 + 0x1430);
    /* d1fe7 */ /* cmp eax, 0x1 */
    /* d1fea */ if ((eax != 0x1)) goto L_ext_d2120; /* outside */
    /* d1ff0 */ /* cmp *(u8*)(r13 + 0xF0), 0x0 */
    /* d1ff8 */ if ((*(u8*)(r13 + 0xF0) != 0x0)) goto L_ext_d2004; /* outside */
    /* d1ffa */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* d1fff */ goto L_ext_d2128;
    /* d2004 */ xmm5 = *(f32*)(r13 rbx * 4 + 0xE8);
    /* d200e */ /* cmp *(u8*)(r13 + 0x1410), 0x0 */
    /* d2016 */ if ((*(u8*)(r13 + 0x1410) == 0x0)) goto L_ext_d20cb; /* outside */
    /* d201c */ rax = *(u64*)(rsp + 0x28);
    /* d2021 */ xmm1 = *(f64*)(rsp);
    /* d2026 */ edi = r15d;
    /* d2029 */ *(f32*)(rsp + 0x20) = xmm5;
    /* d202f */ xmm4 = *(f32*)(rsp + 0x18);
    /* d2035 */ xmm3 = *(f32*)(rsp + 0x14);
    /* d203b */ edi &= 0x1;
    /* d203e */ xmm2 = *(f64*)(rsp + 0x8);
    /* d2044 */ xmm0 = *(f64*)(rax);
    /* d2048 */ fn_b6e20(a0, a1, a2, a3, a4, a5);
    /* d204d */ /* test r12d, 0x1 */
    /* d2054 */ xmm5 = *(f32*)(rsp + 0x20);
    /* d205a */ xmm1 = xmm0;
    /* d205d */ if (/* e */ flags) goto L_ext_d206e; /* outside */
    /* d205f */ xmm0 = *(f32*)(g_efb48);
    /* d2067 */ /* asm: xmm0, xmm1 */
    /* d206b */ xmm1 = xmm0;
    /* d206e */ xmm0 = *(f32*)(rsp + 0x48);
    /* d2074 */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* d207a */ xmm2 = *(f32*)(g_efb48);
    /* d2082 */ /* asm: xmm0, xmm1 */
    /* d2086 */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* d208c */ xmm1 = xmm0;
    /* d208f */ /* asm: xmm1, dword ptr [rsp + 0x1c] */
    /* d2095 */ /* asm: xmm1, xmm2 */
    /* d2099 */ /* asm: xmm5, xmm1 */
    /* d209c */ if (/* ae */ flags) goto L_ext_d20a3; /* outside */
    /* d209e */ xmm1 = 0;
    /* d20a1 */ goto L_ext_d20c2;
    /* d20a3 */ xmm1 = *(f32*)(rsp + 0x1C);
    /* d20a9 */ /* asm: xmm1, xmm0 */
    /* d20ad */ /* asm: xmm1, xmm2 */
    /* d20b1 */ /* asm: xmm1, xmm5 */
    /* d20b4 */ if (/* b */ flags) goto L_ext_d209e; /* outside */
    /* d20b6 */ /* cmp ebp, 0x1 */
    /* d20b9 */ if (((u32)ebp > (u32)0x1)) goto L_ext_d209e; /* outside */
    /* d20bb */ xmm1 = xmm5;
    /* d20be */ /* asm: xmm1, xmm0 */
    /* d20c2 */ *(f32*)(r13 + 0x24E4) = xmm1;
    /* d20cb */ xmm7 = *(f32*)(rsp + 0x40);
    /* d20d1 */ xmm0 = 0;
    /* d20d4 */ ebx ^= ebx;
    /* d20d6 */ /* asm: xmm7, xmm0 */
    /* d20d9 */ if (/* be */ flags) goto L_ext_d20fa; /* outside */
    /* d20db */ /* asm: xmm5, dword ptr [r13 + 0x24e4] */
    /* d20e4 */ xmm0 = xmm5;
    /* d20e7 */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* d20ed */ /* asm: xmm0, xmm7 */
    /* d20f1 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* d20f6 */ ebx = xmm0;
    /* d20fa */ /* test r12d, 0x1 */
    /* d2101 */ if (((r12d & 0x1) == 0)) goto L_ext_d23d6; /* outside */
    /* d2107 */ xmm0 = *(f32*)(g_efb48);
    /* d210f */ xmm5 = ebx;
    /* d2113 */ /* asm: xmm0, xmm5 */
    /* d2117 */ ebx = xmm0;
    /* d211b */ goto L_ext_d23d6;
    /* d2120 */ eax -= 0x2;
    /* d2123 */ /* cmp eax, 0x1 */
    /* d2126 */ if (((u32)eax <= (u32)0x1)) goto L_ext_d212f; /* outside */
    /* d2128 */ ebx ^= ebx;
    /* d212a */ goto L_ext_d2450;
    /* d212f */ /* cmp *(u8*)(r13 + 0x1410), 0x0 */
    /* d2137 */ if ((*(u8*)(r13 + 0x1410) == 0x0)) goto L_ext_d214c; /* outside */
    /* d2139 */ *(u32*)(r13 + 0x24E8) = 0x0;
    /* d2144 */ *(u8*)(r13 + 0x24EC) = 0x0;
    /* d214c */ /* test r12d, 0x1 */
    /* d2153 */ if (((r12d & 0x1) != 0)) goto L_ext_d215e; /* outside */
    /* d2155 */ edi ^= edi;
    /* d2157 */ fn_8d020(a0, a1, a2, a3, a4, a5);
    /* d215c */ goto L_ext_d216d;
    /* d215e */ push(0x1);
    /* d2160 */ pop(rdi);
    /* d2161 */ fn_8d020(a0, a1, a2, a3, a4, a5);
}
