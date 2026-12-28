// fn_877e0
// address 0x877e0  size 0x10d  instructions 59
// callers: fn_94150, fn_9cbc0_s_s_08x, fn_9def0_sourceextern, fn_b96f0_333, fn_bf2e0, fn_c3dc0, fn_ce840, fn_d32f0, fn_d36c0
// calls:   fn_c3d50
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_877e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 877e0 */ push(r12);
    /* 877e2 */ r12 = rsi;
    /* 877e5 */ push(rbp);
    /* 877e6 */ ebp = edi;
    /* 877e8 */ push(rbx);
    /* 877e9 */ rbx = *(u64*)(g_143850);
    /* 877f0 */ edi = *(u32*)(rbx + 0x1404);
    /* 877f6 */ /* test edi, edi */
    /* 877f8 */ if (((edi & edi) == 0)) goto L_87858;
    /* 877fa */ rax = *(u64*)(rbx + 0x13B0);
    /* 87801 */ /* test rax, rax */
    /* 87804 */ if (((rax & rax) == 0)) goto L_87816;
    /* 87806 */ /* cmp edi, *(u32*)(rax + 0x8C) */
    /* 8780c */ if ((edi != *(u32*)(rax + 0x8C))) goto L_87816;
    /* 8780e */ *(u64*)(rbx + 0x13B0) &= 0x0;

    L_87816:
    /* 87816 */ *(u32*)(rbx + 0x1438) = edi;
    /* 8781c */ eax = *(u32*)(rbx + 0x12D8);
    /* 87822 */ /* cmp edi, *(u32*)(rbx + 0x1D70) */
    /* 87828 */ if ((edi == *(u32*)(rbx + 0x1D70))) goto L_8782c;
    /* 8782a */ eax++;

    L_8782c:
    /* 8782c */ *(u32*)(rbx + 0x143C) = eax;
    /* 87832 */ al = *(u8*)(rbx + 0x1414);
    /* 87838 */ /* cmp *(u32*)(rbx + 0x1408), edi */
    /* 8783e */ *(u8*)(rbx + 0x1440) = al;
    /* 87844 */ *(u8*)(rbx + 0x1441) = (/* e */ flags ? 1 : 0); /* sete */
    /* 8784b */ /* cmp edi, *(u32*)(rbx + 0x236C) */
    /* 87851 */ if ((edi != *(u32*)(rbx + 0x236C))) goto L_87858;
    /* 87853 */ fn_c3d50(a0, a1, a2, a3, a4, a5);

    L_87858:
    /* 87858 */ /* cmp *(u32*)(rbx + 0x1404), ebp */
    /* 8785e */ *(u8*)(rbx + 0x1410) = ((*(u32*)(rbx + 0x1404) != ebp) ? 1 : 0); /* setne */
    /* 87865 */ if ((*(u32*)(rbx + 0x1404) == ebp)) goto L_87894;
    /* 87867 */ *(u32*)(rbx + 0x140C) = 0x0;
    /* 87871 */ *(u8*)(rbx + 0x1418) = 0xFF;
    /* 87878 */ *(u16*)(rbx + 0x1413) &= 0x0;
    /* 87880 */ /* test ebp, ebp */
    /* 87882 */ if (((ebp & ebp) == 0)) goto L_87894;
    /* 87884 */ *(u32*)(rbx + 0x144C) = ebp;
    /* 8788a */ *(u32*)(rbx + 0x1450) = 0x0;

    L_87894:
    /* 87894 */ *(u32*)(rbx + 0x1404) = ebp;
    /* 8789a */ *(u64*)(rbx + 0x1428) = r12;
    /* 878a1 */ *(u16*)(rbx + 0x1411) &= 0x0;
    /* 878a9 */ *(u16*)(rbx + 0x1415) &= 0x0;
    /* 878b1 */ /* test ebp, ebp */
    /* 878b3 */ if (((ebp & ebp) == 0)) goto L_878da;
    /* 878b5 */ *(u32*)(rbx + 0x1408) = ebp;
    /* 878bb */ /* cmp *(u32*)(rbx + 0x1EF8), ebp */
    /* 878c1 */ if ((*(u32*)(rbx + 0x1EF8) == ebp)) goto L_878ce;
    /* 878c3 */ push(0x1);
    /* 878c5 */ pop(rax);
    /* 878c6 */ /* cmp *(u32*)(rbx + 0x20A4), ebp */
    /* 878cc */ if ((*(u32*)(rbx + 0x20A4) != ebp)) goto L_878d4;

    L_878ce:
    /* 878ce */ eax = *(u32*)(rbx + 0x1F28);

    L_878d4:
    /* 878d4 */ *(u32*)(rbx + 0x1430) = eax;

    L_878da:
    /* 878da */ *(u8*)(rbx + 0x1D24) = 0x0;
    /* 878e1 */ *(u32*)(rbx + 0x1D20) &= 0x0;
    /* 878e8 */ pop(rbx);
    /* 878e9 */ pop(rbp);
    /* 878ea */ pop(r12);
    /* 878ec */ return rax;
}
