// fn_94000
// address 0x94000  size 0x82  instructions 94
// callers: fn_94150, fn_94770, fn_965b0_collapse, fn_99e40_navupdatewindowing, fn_9cbc0_s_s_08x, fn_9def0_sourceextern, fn_b96f0_333, fn_c0ab0, fn_c3dc0, fn_c7960_endmultiselect_focusscope_mismatch, fn_ce840, fn_d32f0, fn_d36c0
// calls:   fn_878f0, fn_89b00, fn_8c260, fn_8c510, fn_8c9c0, fn_8cb90, fn_8cc70, fn_93b10, fn_93f00, fn_94600
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_94000(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 94000 */ push(r12);
    /* 94002 */ r10 = rdi;
    /* 94005 */ push(rbp);
    /* 94006 */ rbp = *(u64*)(g_143850);
    /* 9400d */ push(rbx);
    /* 9400e */ ebx = esi;
    /* 94010 */ esi &= 0x2;
    /* 94013 */ r11 = *(u64*)(rbp + 0x1EE8);
    /* 9401a */ if (/* e */ flags) goto L_9405c;
    /* 9401c */ /* cmp rdi, r11 */
    /* 9401f */ if ((rdi == r11)) goto L_9405c;
    /* 94021 */ fn_8c510(a0, a1, a2, a3, a4, a5);
    /* 94026 */ /* test rax, rax */
    /* 94029 */ if (((rax & rax) == 0)) goto L_9405c;
    /* 9402b */ /* test r10, r10 */
    /* 9402e */ if (((r10 & r10) == 0)) goto L_9404a;
    /* 94030 */ /* cmp *(u64*)(r10 + 0x3B0), r10 */
    /* 94037 */ if ((*(u64*)(r10 + 0x3B0) != r10)) goto L_9404a;
    /* 94039 */ /* test *(u8*)(r10 + 0x15), 0x20 */
    /* 9403e */ if (((*(u8*)(r10 + 0x15) & 0x20) != 0)) goto L_9404a;
    /* 94040 */ /* asm: rsi, rax */
    /* 94042 */ rdi = r10;
    /* 94045 */ fn_8cb90(a0, a1, a2, a3, a4, a5);

    L_9404a:
    /* 9404a */ fn_8c260(a0, a1, a2, a3, a4, a5);
    /* 9404f */ pop(rbx);
    /* 94050 */ esi ^= esi;
    /* 94052 */ pop(rbp);
    /* 94053 */ /* asm: rdi, rax */
    /* 94055 */ pop(r12);
    /* 94057 */ return fn_94600(a0, a1, a2, a3, a4, a5); /* tail */

    L_9405c:
    /* 9405c */ bl &= 0x1;
    /* 9405f */ if (/* e */ flags) goto L_94066;
    /* 94061 */ /* test r10, r10 */
    /* 94064 */ if (((r10 & r10) != 0)) goto L_9406b;

    L_94066:
    /* 94066 */ rbx = r10;
    /* 94069 */ goto L_ext_94082;

    L_9406b:
    /* 9406b */ rbx = *(u64*)(r10 + 0x3D8);
    /* 94072 */ /* test rbx, rbx */
    /* 94075 */ if (((rbx & rbx) == 0)) goto L_94066;
    /* 94077 */ /* cmp *(u8*)(rbx + 0xCD), 0x0 */
    /* 9407e */ if ((*(u8*)(rbx + 0xCD) == 0x0)) rbx = r10;
    /* 94082 */ /* cmp rbx, r11 */
    /* 94085 */ if ((rbx == r11)) goto L_ext_940e4; /* outside */
    /* 94087 */ rdi = rbx;
    /* 9408a */ fn_8cc70(a0, a1, a2, a3, a4, a5);
    /* 9408f */ eax ^= eax;
    /* 94091 */ /* test rbx, rbx */
    /* 94094 */ if (((rbx & rbx) == 0)) goto L_ext_940ac; /* outside */
    /* 94096 */ /* cmp *(u8*)(rbp + 0x1EE1), 0x0 */
    /* 9409d */ if ((*(u8*)(rbp + 0x1EE1) == 0x0)) goto L_ext_940a6; /* outside */
    /* 9409f */ *(u8*)(rbp + 0x1EE2) = 0x1;
    /* 940a6 */ eax = *(u32*)(rbx + 0x3E0);
    /* 940ac */ *(u32*)(rbp + 0x1EE4) = eax;
    /* 940b2 */ edi ^= edi;
    /* 940b4 */ *(u32*)(rbp + 0x1EF4) &= 0x0;
    /* 940bb */ /* test rbx, rbx */
    /* 940be */ if (((rbx & rbx) == 0)) goto L_ext_940c6; /* outside */
    /* 940c0 */ edi = *(u32*)(rbx + 0x418);
    /* 940c6 */ fn_93f00(a0, a1, a2, a3, a4, a5);
    /* 940cb */ *(u8*)(rbp + 0x1EE3) = 0x0;
    /* 940d2 */ esi ^= esi;
    /* 940d4 */ rdi = rbx;
    /* 940d7 */ *(u64*)(rbp + 0x1F30) |= -0x1;
    /* 940df */ fn_94600(a0, a1, a2, a3, a4, a5);
    /* 940e4 */ r12d ^= r12d;
    /* 940e7 */ /* test rbx, rbx */
    /* 940ea */ if (((rbx & rbx) == 0)) goto L_ext_940f3; /* outside */
    /* 940ec */ r12 = *(u64*)(rbx + 0x3B0);
    /* 940f3 */ /* cmp *(u32*)(rbp + 0x1404), 0x0 */
    /* 940fa */ if ((*(u32*)(rbp + 0x1404) == 0x0)) goto L_ext_9411f; /* outside */
    /* 940fc */ rax = *(u64*)(rbp + 0x1428);
    /* 94103 */ /* test rax, rax */
    /* 94106 */ if (((rax & rax) == 0)) goto L_ext_9411f; /* outside */
    /* 94108 */ /* cmp *(u64*)(rax + 0x3B0), r12 */
    /* 9410f */ if ((*(u64*)(rax + 0x3B0) == r12)) goto L_ext_9411f; /* outside */
    /* 94111 */ /* cmp *(u8*)(rbp + 0x1412), 0x0 */
    /* 94118 */ if ((*(u8*)(rbp + 0x1412) != 0x0)) goto L_ext_9411f; /* outside */
    /* 9411a */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* 9411f */ /* test rbx, rbx */
    /* 94122 */ if (((rbx & rbx) == 0)) goto L_ext_94143; /* outside */
    /* 94124 */ rdi = r12;
    /* 94127 */ fn_8c9c0(a0, a1, a2, a3, a4, a5);
    /* 9412c */ eax = *(u32*)(rbx + 0x14);
    /* 9412f */ eax |= *(u32*)(r12 + 0x14);
    /* 94134 */ /* eax, 0xd */
    /* 94138 */ if (/* b */ flags) goto L_ext_94143; /* outside */
    /* 9413a */ pop(rbx);
    /* 9413b */ pop(rbp);
    /* 9413c */ pop(r12);
    /* 9413e */ return fn_8ca10(a0, a1, a2, a3, a4, a5); /* tail */
    /* 94143 */ pop(rbx);
    /* 94144 */ pop(rbp);
    /* 94145 */ pop(r12);
    /* 94147 */ return rax;
}
