// fn_12620_vtp_s
// address 0x12620  size 0x5c  instructions 139
// callers: fn_b410_vtp_flying_marker_0f_m
// calls:   fn_12890, fn_128e0, fn_15a80, fn_15a90, fn_6200, imp_-14e0
// str 0x32f93 "vtp: %s"
// global g_17de8 (width 8)
// global g_17e60 (width 16)
// global g_17e90 (width 16)
// global g_407f0 (width 8)
// global g_419e8 (width 8)
// global g_41d09 (width 1)
// global g_41d10 (width 8)
// global g_41d28 (width 1)
// global g_4e880 (width 8)
// global g_4e888 (width 8)
// global g_4e890 (width 1)
// global g_4e898 (width 8)
// global g_4e8a8 (width 8)
// global g_4e8b0 (width 8)
// global g_4e8b8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_12620_vtp_s(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 12620 */ push(rbp);
    /* 12621 */ rbp = rsp;
    /* 12624 */ rsp -= 0x50;
    /* 12628 */ *(u64*)(rbp - 0x8) = rdi;
    /* 1262c */ /* cmp *(u64*)(g_4e880), 0x0 */
    /* 12634 */ if ((*(u64*)(g_4e880) == 0x0)) goto L_ext_12751; /* outside */
    /* 1263a */ rdi = *(u64*)(g_4e880);
    /* 12641 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 12646 */ /* test al, 0x1 */
    /* 12648 */ if (((al & 0x1) != 0)) goto L_1264f;
    /* 1264a */ goto L_ext_12751;

    L_1264f:
    /* 1264f */ rax = *(u64*)(g_4e880);
    /* 12656 */ rdi = *(u64*)(rax + 0x1B0);
    /* 1265d */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 12662 */ /* test al, 0x1 */
    /* 12664 */ if (((al & 0x1) != 0)) goto L_12668;
    /* 12666 */ goto L_ext_1267c;

    L_12668:
    /* 12668 */ rax = *(u64*)(g_4e880);
    /* 1266f */ rax = *(u64*)(rax + 0x1B0);
    /* 12676 */ *(u64*)(rbp - 0x30) = rax;
    /* 1267a */ goto L_ext_12684;
    /* 1267c */ eax ^= eax;
    /* 1267e */ *(u64*)(rbp - 0x30) = rax;
    /* 12682 */ goto L_ext_12684;
    /* 12684 */ rax = *(u64*)(rbp - 0x30);
    /* 12688 */ *(u64*)(rbp - 0x10) = rax;
    /* 1268c */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 12691 */ if ((*(u64*)(rbp - 0x10) == 0x0)) goto L_ext_1270d; /* outside */
    /* 12693 */ rdi = (u64)(rbp - 0x28);
    /* 12697 */ esi ^= esi;
    /* 12699 */ edx = 0x18;
    /* 1269e */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 126a3 */ rax = *(u64*)(rbp - 0x10);
    /* 126a7 */ rax = *(u64*)(rax);
    /* 126aa */ rax = *(u64*)(rax + 0x798);
    /* 126b1 */ rdi = *(u64*)(rbp - 0x10);
    /* 126b5 */ rcx = (u64)(rbp - 0x28);
    /* 126b9 */ esi ^= esi;
    /* 126bb */ edx ^= edx;
    /* 126bd */ r8 = *(u64*)(rcx);
    /* 126c0 */ *(u64*)(rsp) = r8;
    /* 126c4 */ r8 = *(u64*)(rcx + 0x8);
    /* 126c8 */ *(u64*)(rsp + 0x8) = r8;
    /* 126cd */ rcx = *(u64*)(rcx + 0x10);
    /* 126d1 */ *(u64*)(rsp + 0x10) = rcx;
    /* 126d6 */ call rax;
    /* 126d8 */ rax = *(u64*)(rbp - 0x10);
    /* 126dc */ rax = *(u64*)(rax);
    /* 126df */ rax = *(u64*)(rax + 0x7A8);
    /* 126e6 */ rdi = *(u64*)(rbp - 0x10);
    /* 126ea */ rcx = (u64)(rbp - 0x28);
    /* 126ee */ esi ^= esi;
    /* 126f0 */ edx ^= edx;
    /* 126f2 */ r8 = *(u64*)(rcx);
    /* 126f5 */ *(u64*)(rsp) = r8;
    /* 126f9 */ r8 = *(u64*)(rcx + 0x8);
    /* 126fd */ *(u64*)(rsp + 0x8) = r8;
    /* 12702 */ rcx = *(u64*)(rcx + 0x10);
    /* 12706 */ *(u64*)(rsp + 0x10) = rcx;
    /* 1270b */ call rax;
    /* 1270d */ /* test *(u8*)(g_41d09), 0x1 */
    /* 12714 */ if (((*(u8*)(g_41d09) & 0x1) != 0)) goto L_ext_12735; /* outside */
    /* 12716 */ rax = *(u64*)(g_4e880);
    /* 1271d */ rax = *(u64*)(rax);
    /* 12720 */ rax = *(u64*)(rax + 0x1558);
    /* 12727 */ rdi = *(u64*)(g_4e880);
    /* 1272e */ esi = 0x1;
    /* 12733 */ call rax;
    /* 12735 */ /* test *(u8*)(g_4e890), 0x1 */
    /* 1273c */ if (((*(u8*)(g_4e890) & 0x1) == 0)) goto L_ext_1274f; /* outside */
    /* 1273e */ rdi = *(u64*)(g_4e880);
    /* 12745 */ esi = 0x1;
    /* 1274a */ fn_12890(a0, a1, a2, a3, a4, a5);
    /* 1274f */ goto L_ext_12751;
    /* 12751 */ /* test *(u8*)(g_4e890), 0x1 */
    /* 12758 */ if (((*(u8*)(g_4e890) & 0x1) == 0)) goto L_ext_127e0; /* outside */
    /* 1275e */ /* cmp *(u64*)(rbp - 0x8), 0x0 */
    /* 12763 */ if ((*(u64*)(rbp - 0x8) == 0x0)) goto L_ext_127e0; /* outside */
    /* 12765 */ /* cmp *(u64*)(g_4e888), 0x0 */
    /* 1276d */ if ((*(u64*)(g_4e888) == 0x0)) goto L_ext_127e0; /* outside */
    /* 1276f */ rdi = *(u64*)(g_4e888);
    /* 12776 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 1277b */ /* test al, 0x1 */
    /* 1277d */ if (((al & 0x1) != 0)) goto L_ext_12781; /* outside */
    /* 1277f */ goto L_ext_127e0;
    /* 12781 */ rax = *(u64*)(g_4e888);
    /* 12788 */ *(u64*)(rbp - 0x38) = rax;
    /* 1278c */ fn_15a80(a0, a1, a2, a3, a4, a5);
    /* 12791 */ rdi = *(u64*)(rbp - 0x38);
    /* 12795 */ rcx = *(u64*)(g_4e898);
    /* 1279c */ rax -= rcx;
    /* 1279f */ xmm0 = rax;
    /* 127a4 */ xmm1 = *(v4f32*)(g_17e90);
    /* 127ab */ /* asm: xmm0, xmm1 */
    /* 127af */ /* asm: xmm1, xmmword ptr [rip + 0x56a9] */
    /* 127b7 */ /* asm: xmm0, xmm1 */
    /* 127bb */ xmm1 = xmm0;
    /* 127be */ /* asm: xmm0, xmm0 */
    /* 127c2 */ /* asm: xmm0, xmm1 */
    /* 127c6 */ xmm1 = *(f64*)(g_17de8);
    /* 127ce */ /* asm: xmm0, xmm1 */
    /* 127d2 */ rsi = (u64)&g_407f0;
    /* 127d9 */ al = 0x1;
    /* 127db */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 127e0 */ rax = *(u64*)(g_419e8);
    /* 127e7 */ /* cmp rax, *(u64*)(g_4e880) */
    /* 127ee */ if ((rax != *(u64*)(g_4e880))) goto L_ext_12805; /* outside */
    /* 127f0 */ /* cmp *(u64*)(g_41d10), 0x0 */
    /* 127f8 */ if ((*(u64*)(g_41d10) != 0x0)) goto L_ext_12805; /* outside */
    /* 127fa */ *(u64*)(g_419e8) = 0x0;
    /* 12805 */ /* cmp *(u64*)(g_41d10), 0x0 */
    /* 1280d */ if ((*(u64*)(g_41d10) != 0x0)) goto L_ext_12814; /* outside */
    /* 1280f */ fn_128e0(a0, a1, a2, a3, a4, a5);
    /* 12814 */ *(u8*)(g_41d28) = 0x0;
    /* 1281b */ *(u64*)(g_4e880) = 0x0;
    /* 12826 */ *(u8*)(g_4e890) = 0x0;
    /* 1282d */ xmm0 = 0;
    /* 12830 */ *(f64*)(g_4e8b8) = xmm0;
    /* 12838 */ xmm0 = 0;
    /* 1283b */ *(f64*)(g_4e8b0) = xmm0;
    /* 12843 */ xmm0 = 0;
    /* 12846 */ *(f64*)(g_4e8a8) = xmm0;
    /* 1284e */ /* cmp *(u64*)(rbp - 0x8), 0x0 */
    /* 12853 */ if ((*(u64*)(rbp - 0x8) == 0x0)) goto L_ext_1288a; /* outside */
    /* 12855 */ /* cmp *(u64*)(g_4e888), 0x0 */
    /* 1285d */ if ((*(u64*)(g_4e888) == 0x0)) goto L_ext_1288a; /* outside */
    /* 1285f */ rdi = *(u64*)(g_4e888);
    /* 12866 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 1286b */ /* test al, 0x1 */
    /* 1286d */ if (((al & 0x1) != 0)) goto L_ext_12871; /* outside */
    /* 1286f */ goto L_ext_1288a;
    /* 12871 */ rdi = *(u64*)(g_4e888);
    /* 12878 */ rdx = *(u64*)(rbp - 0x8);
    /* 1287c */ rsi = (u64)&str_32f93; /* "vtp: %s" */
    /* 12883 */ al = 0x0;
    /* 12885 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 1288a */ rsp += 0x50;
    /* 1288e */ pop(rbp);
    /* 1288f */ return rax;
}
