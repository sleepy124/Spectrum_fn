// fn_9def0_sourceextern
// address 0x9def0  size 0x170  instructions 134
// callers: fn_be970_col3f
// calls:   fn_86410, fn_877e0, fn_8a5c0, fn_8b380, fn_8cf80, fn_8d230, fn_91530, fn_91920, fn_94000, fn_9d190, fn_9d290, fn_9deb0_tooltip_hidden
// str 0xe80e0 "#SourceExtern"
// global g_e866c (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9def0_sourceextern(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9def0 */ push(r15);
    /* 9def2 */ push(r14);
    /* 9def4 */ push(r13);
    /* 9def6 */ r13d = edi;
    /* 9def9 */ push(r12);
    /* 9defb */ r12d = edi;
    /* 9defe */ push(rbp);
    /* 9deff */ push(rbx);
    /* 9df00 */ rsp -= 0x18;
    /* 9df04 */ rbx = *(u64*)(g_143850);
    /* 9df0b */ r12d &= 0x10;
    /* 9df0f */ if (/* ne */ flags) goto L_9e031;
    /* 9df15 */ r15d = *(u32*)(rbx + 0x1D70);
    /* 9df1c */ r14 = *(u64*)(rbx + 0x1390);
    /* 9df23 */ /* test r15d, r15d */
    /* 9df26 */ if (((r15d & r15d) == 0)) goto L_9df6e;
    /* 9df28 */ /* cmp *(u32*)(rbx + 0x1404), r15d */
    /* 9df2f */ if ((*(u32*)(rbx + 0x1404) == r15d)) goto L_9df38;

    L_9df31:
    /* 9df31 */ ebp ^= ebp;
    /* 9df33 */ goto L_ext_9e124;

    L_9df38:
    /* 9df38 */ rax = (s8)*(u8*)(rbx + 0x1418);
    /* 9df40 */ edx ^= edx;
    /* 9df42 */ /* cmp al, 0xFF */
    /* 9df44 */ if ((al == 0xFF)) rax = rdx;
    /* 9df48 */ bpl = *(u8*)(rbx rax + 0xF0);
    /* 9df50 */ r12d = (s8)al;
    /* 9df54 */ /* test bpl, bpl */
    /* 9df57 */ if (((bpl & bpl) == 0)) goto L_ext_9e124; /* outside */
    /* 9df5d */ al = *(u8*)(r14 + 0xD1);
    /* 9df64 */ /* test al, al */
    /* 9df66 */ if (((al & al) == 0)) goto L_ext_9e0ef; /* outside */
    /* 9df6c */ goto L_9df31;

    L_9df6e:
    /* 9df6e */ bpl = *(u8*)(rbx + 0xF0);
    /* 9df75 */ /* test bpl, bpl */
    /* 9df78 */ if (((bpl & bpl) == 0)) goto L_ext_9e124; /* outside */
    /* 9df7e */ bpl = *(u8*)(r14 + 0xD1);
    /* 9df85 */ /* test bpl, bpl */
    /* 9df88 */ if (((bpl & bpl) != 0)) goto L_9df31;
    /* 9df8a */ /* test *(u8*)(rbx + 0x1D78), 0x1 */
    /* 9df91 */ if (((*(u8*)(rbx + 0x1D78) & 0x1) != 0)) goto L_9dfad;
    /* 9df93 */ /* cmp *(u32*)(rbx + 0x1404), 0x0 */
    /* 9df9a */ if ((*(u32*)(rbx + 0x1404) == 0x0)) goto L_ext_9e124; /* outside */
    /* 9dfa0 */ /* cmp *(u64*)(rbx + 0x1428), r14 */
    /* 9dfa7 */ if ((*(u64*)(rbx + 0x1428) != r14)) goto L_ext_9e124; /* outside */

    L_9dfad:
    /* 9dfad */ /* test r13d, 0x8 */
    /* 9dfb4 */ if (((r13d & 0x8) == 0)) goto L_ext_9e124; /* outside */
    /* 9dfba */ rsi = (u64)(rbx + 0x1D7C);
    /* 9dfc1 */ rdi = r14;
    /* 9dfc4 */ fn_91920(a0, a1, a2, a3, a4, a5);
    /* 9dfc9 */ *(u32*)(rbx + 0x1D70) = eax;
    /* 9dfcf */ *(u32*)(rsp + 0x8) = eax;
    /* 9dfd3 */ /* asm: edi, eax */
    /* 9dfd4 */ fn_8b380(a0, a1, a2, a3, a4, a5);
    /* 9dfd9 */ edx = *(u32*)(rbx + 0x1D74);
    /* 9dfdf */ esi = *(u32*)(rsp + 0x8);
    /* 9dfe3 */ rdi = (u64)(rbx + 0x1D7C);
    /* 9dfea */ fn_9d290(a0, a1, a2, a3, a4, a5);
    /* 9dfef */ /* test al, al */
    /* 9dff1 */ if (((al & al) == 0)) goto L_9e01a;
    /* 9dff3 */ /* cmp *(u8*)(rbx + 0xB18), 0x0 */
    /* 9dffa */ if ((*(u8*)(rbx + 0xB18) == 0x0)) goto L_9e01a;
    /* 9dffc */ edi = *(u32*)(rsp + 0x8);
    /* 9e000 */ rsi = r14;
    /* 9e003 */ *(u8*)(rsp + 0xF) = al;
    /* 9e007 */ fn_877e0(a0, a1, a2, a3, a4, a5);
    /* 9e00c */ esi ^= esi;
    /* 9e00e */ rdi = r14;
    /* 9e011 */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* 9e016 */ al = *(u8*)(rsp + 0xF);

    L_9e01a:
    /* 9e01a */ r15d = *(u32*)(rbx + 0x1404);
    /* 9e021 */ /* cmp *(u32*)(rsp + 0x8), r15d */
    /* 9e026 */ if ((*(u32*)(rsp + 0x8) != r15d)) goto L_ext_9e124; /* outside */
    /* 9e02c */ goto L_ext_9e0ef;

    L_9e031:
    /* 9e031 */ edx ^= edx;
    /* 9e033 */ esi ^= esi;
    /* 9e035 */ rdi = (u64)&str_e80e0; /* "#SourceExtern" */
    /* 9e03c */ r14d ^= r14d;
    /* 9e03f */ fn_86410(a0, a1, a2, a3, a4, a5);
    /* 9e044 */ r12d = (u8)*(u8*)(rbx + 0xF0);
    /* 9e04c */ esi ^= esi;
    /* 9e04e */ /* asm: r15d, eax */
    /* 9e050 */ edi = r15d;
    /* 9e053 */ r12d--;
    /* 9e056 */ fn_8b380(a0, a1, a2, a3, a4, a5);
    /* 9e05b */ fn_877e0(a0, a1, a2, a3, a4, a5);
    /* 9e060 */ /* cmp *(u8*)(rbx + 0x20FC), 0x0 */
    /* 9e067 */ if ((*(u8*)(rbx + 0x20FC) != 0x0)) goto L_ext_9e0a1; /* outside */
    /* 9e069 */ fn_8d230(a0, a1, a2, a3, a4, a5);
    /* 9e06e */ *(u32*)(rbx + 0x211C) = r15d;
    /* 9e075 */ *(u32*)(rbx + 0x2120) = r14d;
    /* 9e07c */ *(u8*)(rbx + 0x20FC) = 0x1;
    /* 9e083 */ *(u32*)(rbx + 0x2100) = r13d;
    /* 9e08a */ *(u32*)(rbx + 0x2108) = r12d;
    /* 9e091 */ /* cmp *(u32*)(rbx + 0x1404), r15d */
    /* 9e098 */ if ((*(u32*)(rbx + 0x1404) != r15d)) goto L_ext_9e0a1; /* outside */
    /* 9e09a */ *(u8*)(rbx + 0x1412) = 0x1;
    /* 9e0a1 */ eax = *(u32*)(rbx + 0x12D8);
    /* 9e0a7 */ *(u8*)(rbx + 0x20FD) = 0x1;
    /* 9e0ae */ *(u32*)(rbx + 0x2104) = eax;
    /* 9e0b4 */ /* test r13d, 0x1 */
    /* 9e0bb */ if (((r13d & 0x1) != 0)) goto L_ext_9e0db; /* outside */
    /* 9e0bd */ /* cmp *(u32*)(rbx + 0x2180), 0x0 */
    /* 9e0c4 */ if ((*(u32*)(rbx + 0x2180) == 0x0)) goto L_ext_9e0d6; /* outside */
    /* 9e0c6 */ /* test *(u8*)(rbx + 0x2175), 0x10 */
    /* 9e0cd */ if (((*(u8*)(rbx + 0x2175) & 0x10) == 0)) goto L_ext_9e0d6; /* outside */
    /* 9e0cf */ fn_9deb0_tooltip_hidden(a0, a1, a2, a3, a4, a5);
    /* 9e0d4 */ goto L_ext_9e0db;
    /* 9e0d6 */ fn_9d190(a0, a1, a2, a3, a4, a5);
    /* 9e0db */ r13d &= 0x12;
    /* 9e0df */ if (/* e */ flags) goto L_ext_9e0e6; /* outside */
    /* 9e0e1 */ bpl = 0x1;
    /* 9e0e4 */ goto L_ext_9e124;
    /* 9e0e6 */ *(u32*)(rbx + 0x1D78) &= 0xFFFFFFFE;
    /* 9e0ed */ goto L_ext_9e0e1;
    /* 9e0ef */ *(u8*)(rbx + 0x1411) = al;
    /* 9e0f5 */ rdi = (u64)(r14 + 0x108);
    /* 9e0fc */ fn_91530(a0, a1, a2, a3, a4, a5);
    /* 9e101 */ xmm0 = *(f32*)(g_e866c);
    /* 9e109 */ edi = r12d;
    /* 9e10c */ r14d = *(u32*)(rax);
    /* 9e10f */ fn_8a5c0(a0, a1, a2, a3, a4, a5);
    /* 9e114 */ ebp = eax;
    /* 9e116 */ fn_8cf80(a0, a1, a2, a3, a4, a5);
    /* 9e11b */ /* test bpl, bpl */
    /* 9e11e */ if (((bpl & bpl) != 0)) goto L_ext_9e060; /* outside */
    /* 9e124 */ rsp += 0x18;
    /* 9e128 */ eax = ebp;
    /* 9e12a */ pop(rbx);
    /* 9e12b */ pop(rbp);
    /* 9e12c */ pop(r12);
    /* 9e12e */ pop(r13);
    /* 9e130 */ pop(r14);
    /* 9e132 */ pop(r15);
    /* 9e134 */ return rax;
}
