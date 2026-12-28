// fn_94770
// address 0x94770  size 0x91  instructions 99
// callers: fn_9d410_missing_text
// calls:   fn_84f50, fn_89c40, fn_8c1f0, fn_8c260, fn_94000, fn_94150
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_94770(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 94770 */ push(rbp);
    /* 94771 */ push(rbx);
    /* 94772 */ push(rcx);
    /* 94773 */ rbx = *(u64*)(g_143850);
    /* 9477a */ /* cmp *(u32*)(rbx + 0x1404), 0x0 */
    /* 94781 */ if ((*(u32*)(rbx + 0x1404) != 0x0)) goto L_ext_948d3; /* outside */
    /* 94787 */ /* cmp *(u32*)(rbx + 0x13EC), 0x0 */
    /* 9478e */ if ((*(u32*)(rbx + 0x13EC) == 0x0)) goto L_9479d;
    /* 94790 */ /* cmp *(u8*)(rbx + 0x1401), 0x0 */
    /* 94797 */ if ((*(u8*)(rbx + 0x1401) == 0x0)) goto L_ext_948d3; /* outside */

    L_9479d:
    /* 9479d */ r8 = *(u64*)(rbx + 0x1EE8);
    /* 947a4 */ /* test r8, r8 */
    /* 947a7 */ if (((r8 & r8) == 0)) goto L_947b7;
    /* 947a9 */ /* cmp *(u8*)(r8 + 0xD3), 0x0 */
    /* 947b1 */ if ((*(u8*)(r8 + 0xD3) != 0x0)) goto L_ext_948d3; /* outside */

    L_947b7:
    /* 947b7 */ /* cmp *(u8*)(rbx + 0xB18), 0x0 */
    /* 947be */ if ((*(u8*)(rbx + 0xB18) == 0x0)) goto L_ext_9488e; /* outside */
    /* 947c4 */ r9 = *(u64*)(rbx + 0x1398);
    /* 947cb */ /* test r9, r9 */
    /* 947ce */ if (((r9 & r9) == 0)) goto L_947fd;
    /* 947d0 */ rbp = *(u64*)(r9 + 0x3B0);
    /* 947d7 */ /* test rbp, rbp */
    /* 947da */ if (((rbp & rbp) == 0)) goto L_ext_9487f; /* outside */
    /* 947e0 */ eax ^= eax;
    /* 947e2 */ /* test *(u8*)(rbp + 0x17), 0x4 */
    /* 947e6 */ if (((*(u8*)(rbp + 0x17) & 0x4) == 0)) goto L_ext_94801; /* outside */
    /* 947e8 */ edi = *(u32*)(rbp + 0x94);
    /* 947ee */ esi = 0x800;
    /* 947f3 */ fn_8c1f0(a0, a1, a2, a3, a4, a5);
    /* 947f8 */ eax ^= 0x1;
    /* 947fb */ goto L_ext_94801;

    L_947fd:
    /* 947fd */ ebp ^= ebp;
    /* 947ff */ eax ^= eax;
    /* 94801 */ /* test rbp, rbp */
    /* 94804 */ if (((rbp & rbp) == 0)) goto L_ext_9487f; /* outside */
    /* 94806 */ al--;
    /* 94808 */ if (/* e */ flags) goto L_ext_9487a; /* outside */
    /* 9480a */ rdi = r9;
    /* 9480d */ fn_94150(a0, a1, a2, a3, a4, a5);
    /* 94812 */ /* cmp *(u8*)(rbx + 0x66), 0x0 */
    /* 94816 */ if ((*(u8*)(rbx + 0x66) == 0x0)) goto L_ext_94867; /* outside */
    /* 94818 */ /* test *(u8*)(rbp + 0x14), 0x1 */
    /* 9481c */ if (((*(u8*)(rbp + 0x14) & 0x1) != 0)) goto L_ext_94867; /* outside */
    /* 9481e */ rdi = rbp;
    /* 94821 */ fn_84f50(a0, a1, a2, a3, a4, a5);
    /* 94826 */ xmm2 = *(f32*)(rbx + 0xAC8);
    /* 9482e */ rax = xmm1;
    /* 94833 */ /* asm: xmm2, xmm0 */
    /* 94836 */ if (/* b */ flags) goto L_ext_9485f; /* outside */
    /* 94838 */ xmm1 = *(f32*)(rbx + 0xACC);
    /* 94840 */ /* asm: xmm0, xmm0, 0x55 */
    /* 94844 */ /* asm: xmm1, xmm0 */
    /* 94847 */ if (/* b */ flags) goto L_ext_9485f; /* outside */
    /* 94849 */ xmm0 = eax;
    /* 9484d */ /* asm: xmm0, xmm2 */
    /* 94850 */ if (/* be */ flags) goto L_ext_9485f; /* outside */
    /* 94852 */ rax >>= 0x20;
    /* 94856 */ xmm3 = eax;
    /* 9485a */ /* asm: xmm3, xmm1 */
    /* 9485d */ if (/* a */ flags) goto L_ext_94867; /* outside */
    /* 9485f */ *(u64*)(rbx + 0x13B0) &= 0x0;
    /* 94867 */ /* cmp *(u8*)(rbx + 0x1401), 0x0 */
    /* 9486e */ if ((*(u8*)(rbx + 0x1401) == 0x0)) goto L_ext_9488e; /* outside */
    /* 94870 */ *(u64*)(rbx + 0x13B0) &= 0x0;
    /* 94878 */ goto L_ext_9488e;
    /* 9487a */ /* test rbp, rbp */
    /* 9487d */ if (((rbp & rbp) != 0)) goto L_ext_9488e; /* outside */
    /* 9487f */ /* test r8, r8 */
    /* 94882 */ if (((r8 & r8) == 0)) goto L_ext_9488e; /* outside */
    /* 94884 */ push(0x2);
    /* 94886 */ edi ^= edi;
    /* 94888 */ pop(rsi);
    /* 94889 */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* 9488e */ /* cmp *(u8*)(rbx + 0xB19), 0x0 */
    /* 94895 */ if ((*(u8*)(rbx + 0xB19) == 0x0)) goto L_ext_948d3; /* outside */
    /* 94897 */ /* cmp *(u32*)(rbx + 0x13EC), 0x0 */
    /* 9489e */ if ((*(u32*)(rbx + 0x13EC) != 0x0)) goto L_ext_948d3; /* outside */
    /* 948a0 */ fn_8c260(a0, a1, a2, a3, a4, a5);
    /* 948a5 */ rdi = *(u64*)(rbx + 0x1398);
    /* 948ac */ /* asm: rsi, rax */
    /* 948ae */ /* test rdi, rdi */
    /* 948b1 */ if (((rdi & rdi) == 0)) goto L_ext_948c5; /* outside */
    /* 948b3 */ /* test rsi, rsi */
    /* 948b6 */ if (((rsi & rsi) == 0)) goto L_ext_948c8; /* outside */
    /* 948b8 */ fn_89c40(a0, a1, a2, a3, a4, a5);
    /* 948bd */ /* test al, al */
    /* 948bf */ if (((al & al) == 0)) rdi = rsi;
    /* 948c3 */ goto L_ext_948c8;
    /* 948c5 */ rdi = rsi;
    /* 948c8 */ push(0x1);
    /* 948ca */ pop(rsi);
    /* 948cb */ pop(rdx);
    /* 948cc */ pop(rbx);
    /* 948cd */ pop(rbp);
    /* 948ce */ return fn_94600(a0, a1, a2, a3, a4, a5); /* tail */
    /* 948d3 */ pop(rax);
    /* 948d4 */ pop(rbx);
    /* 948d5 */ pop(rbp);
    /* 948d6 */ return rax;
}
