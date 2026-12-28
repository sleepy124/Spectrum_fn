// fn_156c5
// address 0x156c5  size 0x3  instructions 227
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_156c5(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 156c6 */ *(u64*)(rbp - 0x20) = rax;
    /* 156ca */ cl = *(u8*)(rbp - 0x12);
    /* 156cd */ rax = *(u64*)(rbp - 0x10);
    /* 156d1 */ *(u8*)(rax + 0x11) = cl;
    /* 156d4 */ eax = (u8)*(u8*)(rbp - 0x12);
    /* 156d8 */ eax >>= 0x6;
    /* 156db */ cl = al;
    /* 156dd */ rax = *(u64*)(rbp - 0x10);
    /* 156e1 */ *(u8*)(rax + 0x12) = cl;
    /* 156e4 */ eax = (u8)*(u8*)(rbp - 0x12);
    /* 156e8 */ eax &= 0x3F;
    /* 156eb */ eax >>= 0x3;
    /* 156ee */ cl = al;
    /* 156f0 */ rax = *(u64*)(rbp - 0x10);
    /* 156f4 */ *(u8*)(rax + 0x13) = cl;
    /* 156f7 */ eax = (u8)*(u8*)(rbp - 0x12);
    /* 156fb */ eax &= 0x7;
    /* 156fe */ rcx = *(u64*)(rbp - 0x10);
    /* 15702 */ *(u8*)(rcx + 0x14) = al;
    /* 15705 */ eax = (u8)al;
    /* 15708 */ /* cmp eax, 0x5 */
    /* 1570b */ if ((eax != 0x5)) goto L_ext_1571d; /* outside */
    /* 1570d */ eax = (u8)*(u8*)(rbp - 0x31);
    /* 15711 */ eax &= 0x1;
    /* 15714 */ /* cmp eax, 0x0 */
    /* 15717 */ if ((eax != 0x0)) goto L_ext_1571d; /* outside */
    /* 15719 */ *(u8*)(rbp - 0x34) = 0x4;
    /* 1571d */ goto L_ext_1571f;
    /* 1571f */ rax = *(u64*)(rbp - 0x20);
    /* 15723 */ rax--;
    /* 15726 */ *(u64*)(rbp - 0x20) = rax;
    /* 1572a */ eax = (u8)*(u8*)(rbp - 0x34);
    /* 1572e */ *(u32*)(rbp - 0x98) = eax;
    /* 15734 */ eax -= 0x1;
    /* 15737 */ if (/* e */ flags) goto L_ext_15755; /* outside */
    /* 15739 */ goto L_ext_1573b;
    /* 1573b */ eax = *(u32*)(rbp - 0x98);
    /* 15741 */ eax -= 0x2;
    /* 15744 */ if (/* e */ flags) goto L_ext_15771; /* outside */
    /* 15746 */ goto L_ext_15748;
    /* 15748 */ eax = *(u32*)(rbp - 0x98);
    /* 1574e */ eax -= 0x4;
    /* 15751 */ if (/* e */ flags) goto L_ext_15792; /* outside */
    /* 15753 */ goto L_ext_157af;
    /* 15755 */ rax = *(u64*)(rbp - 0x10);
    /* 15759 */ ecx = *(u32*)(rax + 0x21);
    /* 1575c */ ecx |= 0x40;
    /* 1575f */ *(u32*)(rax + 0x21) = ecx;
    /* 15762 */ rax = *(u64*)(rbp - 0x20);
    /* 15766 */ cl = *(u8*)(rax);
    /* 15768 */ rax = *(u64*)(rbp - 0x10);
    /* 1576c */ *(u8*)(rax + 0x1D) = cl;
    /* 1576f */ goto L_ext_157af;
    /* 15771 */ rax = *(u64*)(rbp - 0x10);
    /* 15775 */ ecx = *(u32*)(rax + 0x21);
    /* 15778 */ ecx |= 0x80;
    /* 1577e */ *(u32*)(rax + 0x21) = ecx;
    /* 15781 */ rax = *(u64*)(rbp - 0x20);
    /* 15785 */ cx = *(u16*)(rax);
    /* 15788 */ rax = *(u64*)(rbp - 0x10);
    /* 1578c */ *(u16*)(rax + 0x1D) = cx;
    /* 15790 */ goto L_ext_157af;
    /* 15792 */ rax = *(u64*)(rbp - 0x10);
    /* 15796 */ ecx = *(u32*)(rax + 0x21);
    /* 15799 */ ecx |= 0x100;
    /* 1579f */ *(u32*)(rax + 0x21) = ecx;
    /* 157a2 */ rax = *(u64*)(rbp - 0x20);
    /* 157a6 */ ecx = *(u32*)(rax);
    /* 157a8 */ rax = *(u64*)(rbp - 0x10);
    /* 157ac */ *(u32*)(rax + 0x1D) = ecx;
    /* 157af */ ecx = (u8)*(u8*)(rbp - 0x34);
    /* 157b3 */ rax = *(u64*)(rbp - 0x20);
    /* 157b7 */ rcx = (s32)ecx;
    /* 157ba */ rax += rcx;
    /* 157bd */ *(u64*)(rbp - 0x20) = rax;
    /* 157c1 */ goto L_ext_157e1;
    /* 157c3 */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 157c7 */ eax &= 0x20;
    /* 157ca */ /* cmp eax, 0x0 */
    /* 157cd */ if ((eax == 0x0)) goto L_ext_157df; /* outside */
    /* 157cf */ rax = *(u64*)(rbp - 0x10);
    /* 157d3 */ ecx = *(u32*)(rax + 0x21);
    /* 157d6 */ ecx |= 0x9000;
    /* 157dc */ *(u32*)(rax + 0x21) = ecx;
    /* 157df */ goto L_ext_157e1;
    /* 157e1 */ eax = (u8)*(u8*)(rbp - 0x21);
    /* 157e5 */ eax &= 0x10;
    /* 157e8 */ /* cmp eax, 0x0 */
    /* 157eb */ if ((eax == 0x0)) goto L_ext_158a8; /* outside */
    /* 157f1 */ eax = (u8)*(u8*)(rbp - 0x21);
    /* 157f5 */ eax &= 0x40;
    /* 157f8 */ /* cmp eax, 0x0 */
    /* 157fb */ if ((eax == 0x0)) goto L_ext_1583e; /* outside */
    /* 157fd */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 15801 */ eax &= 0x8;
    /* 15804 */ /* cmp eax, 0x0 */
    /* 15807 */ if ((eax == 0x0)) goto L_ext_15839; /* outside */
    /* 15809 */ rax = *(u64*)(rbp - 0x10);
    /* 1580d */ ecx = *(u32*)(rax + 0x21);
    /* 15810 */ ecx |= 0x208;
    /* 15816 */ *(u32*)(rax + 0x21) = ecx;
    /* 15819 */ rax = *(u64*)(rbp - 0x20);
    /* 1581d */ cx = *(u16*)(rax);
    /* 15820 */ rax = *(u64*)(rbp - 0x10);
    /* 15824 */ *(u16*)(rax + 0x15) = cx;
    /* 15828 */ rax = *(u64*)(rbp - 0x20);
    /* 1582c */ rax += 0x2;
    /* 15830 */ *(u64*)(rbp - 0x20) = rax;
    /* 15834 */ goto L_ext_15980;
    /* 15839 */ goto L_ext_1591d;
    /* 1583e */ /* cmp *(u8*)(rbp - 0x35), 0x0 */
    /* 15842 */ if ((*(u8*)(rbp - 0x35) == 0x0)) goto L_ext_1586e; /* outside */
    /* 15844 */ rax = *(u64*)(rbp - 0x10);
    /* 15848 */ ecx = *(u32*)(rax + 0x21);
    /* 1584b */ ecx |= 0x20;
    /* 1584e */ *(u32*)(rax + 0x21) = ecx;
    /* 15851 */ rax = *(u64*)(rbp - 0x20);
    /* 15855 */ rcx = *(u64*)(rax);
    /* 15858 */ rax = *(u64*)(rbp - 0x10);
    /* 1585c */ *(u64*)(rax + 0x15) = rcx;
    /* 15860 */ rax = *(u64*)(rbp - 0x20);
    /* 15864 */ rax += 0x8;
    /* 15868 */ *(u64*)(rbp - 0x20) = rax;
    /* 1586c */ goto L_ext_158a6;
    /* 1586e */ eax = (u8)*(u8*)(rbp - 0x23);
    /* 15872 */ eax &= 0x8;
    /* 15875 */ /* cmp eax, 0x0 */
    /* 15878 */ if ((eax != 0x0)) goto L_ext_158a2; /* outside */
    /* 1587a */ rax = *(u64*)(rbp - 0x10);
    /* 1587e */ ecx = *(u32*)(rax + 0x21);
    /* 15881 */ ecx |= 0x10;
    /* 15884 */ *(u32*)(rax + 0x21) = ecx;
    /* 15887 */ rax = *(u64*)(rbp - 0x20);
    /* 1588b */ ecx = *(u32*)(rax);
    /* 1588d */ rax = *(u64*)(rbp - 0x10);
    /* 15891 */ *(u32*)(rax + 0x15) = ecx;
    /* 15894 */ rax = *(u64*)(rbp - 0x20);
    /* 15898 */ rax += 0x4;
    /* 1589c */ *(u64*)(rbp - 0x20) = rax;
    /* 158a0 */ goto L_ext_158a4;
    /* 158a2 */ goto L_ext_158b6;
    /* 158a4 */ goto L_ext_158a6;
    /* 158a6 */ goto L_ext_158a8;
    /* 158a8 */ eax = (u8)*(u8*)(rbp - 0x21);
    /* 158ac */ eax &= 0x4;
    /* 158af */ /* cmp eax, 0x0 */
    /* 158b2 */ if ((eax == 0x0)) goto L_ext_158de; /* outside */
    /* 158b4 */ goto L_ext_158b6;
    /* 158b6 */ rax = *(u64*)(rbp - 0x10);
    /* 158ba */ ecx = *(u32*)(rax + 0x21);
    /* 158bd */ ecx |= 0x8;
    /* 158c0 */ *(u32*)(rax + 0x21) = ecx;
    /* 158c3 */ rax = *(u64*)(rbp - 0x20);
    /* 158c7 */ cx = *(u16*)(rax);
    /* 158ca */ rax = *(u64*)(rbp - 0x10);
    /* 158ce */ *(u16*)(rax + 0x15) = cx;
    /* 158d2 */ rax = *(u64*)(rbp - 0x20);
    /* 158d6 */ rax += 0x2;
    /* 158da */ *(u64*)(rbp - 0x20) = rax;
    /* 158de */ eax = (u8)*(u8*)(rbp - 0x21);
    /* 158e2 */ eax &= 0x2;
    /* 158e5 */ /* cmp eax, 0x0 */
    /* 158e8 */ if ((eax == 0x0)) goto L_ext_1590f; /* outside */
    /* 158ea */ rax = *(u64*)(rbp - 0x10);
    /* 158ee */ ecx = *(u32*)(rax + 0x21);
    /* 158f1 */ ecx |= 0x4;
    /* 158f4 */ *(u32*)(rax + 0x21) = ecx;
    /* 158f7 */ rax = *(u64*)(rbp - 0x20);
    /* 158fb */ rcx = rax;
    /* 158fe */ rcx += 0x1;
    /* 15902 */ *(u64*)(rbp - 0x20) = rcx;
    /* 15906 */ cl = *(u8*)(rax);
    /* 15908 */ rax = *(u64*)(rbp - 0x10);
    /* 1590c */ *(u8*)(rax + 0x15) = cl;
    /* 1590f */ eax = (u8)*(u8*)(rbp - 0x21);
    /* 15913 */ eax &= 0x40;
    /* 15916 */ /* cmp eax, 0x0 */
    /* 15919 */ if ((eax == 0x0)) goto L_ext_15948; /* outside */
    /* 1591b */ goto L_ext_1591d;
    /* 1591d */ rax = *(u64*)(rbp - 0x10);
    /* 15921 */ ecx = *(u32*)(rax + 0x21);
    /* 15924 */ ecx |= 0x210;
    /* 1592a */ *(u32*)(rax + 0x21) = ecx;
    /* 1592d */ rax = *(u64*)(rbp - 0x20);
    /* 15931 */ ecx = *(u32*)(rax);
    /* 15933 */ rax = *(u64*)(rbp - 0x10);
    /* 15937 */ *(u32*)(rax + 0x15) = ecx;
    /* 1593a */ rax = *(u64*)(rbp - 0x20);
    /* 1593e */ rax += 0x4;
    /* 15942 */ *(u64*)(rbp - 0x20) = rax;
    /* 15946 */ goto L_ext_1597e;
    /* 15948 */ eax = (u8)*(u8*)(rbp - 0x21);
    /* 1594c */ eax &= 0x20;
    /* 1594f */ /* cmp eax, 0x0 */
    /* 15952 */ if ((eax == 0x0)) goto L_ext_1597c; /* outside */
    /* 15954 */ rax = *(u64*)(rbp - 0x10);
    /* 15958 */ ecx = *(u32*)(rax + 0x21);
    /* 1595b */ ecx |= 0x204;
    /* 15961 */ *(u32*)(rax + 0x21) = ecx;
    /* 15964 */ rax = *(u64*)(rbp - 0x20);
    /* 15968 */ rcx = rax;
    /* 1596b */ rcx += 0x1;
    /* 1596f */ *(u64*)(rbp - 0x20) = rcx;
    /* 15973 */ cl = *(u8*)(rax);
    /* 15975 */ rax = *(u64*)(rbp - 0x10);
    /* 15979 */ *(u8*)(rax + 0x15) = cl;
    /* 1597c */ goto L_ext_1597e;
    /* 1597e */ goto L_ext_15980;
    /* 15980 */ rax = *(u64*)(rbp - 0x20);
    /* 15984 */ rcx = *(u64*)(rbp - 0x8);
    /* 15988 */ rax -= rcx;
    /* 1598b */ rcx = *(u64*)(rbp - 0x10);
    /* 1598f */ *(u8*)(rcx) = al;
    /* 15991 */ eax = (u8)al;
    /* 15994 */ /* cmp eax, 0xF */
    /* 15997 */ if (((s32)eax <= (s32)0xF)) goto L_ext_159b0; /* outside */
    /* 15999 */ rax = *(u64*)(rbp - 0x10);
    /* 1599d */ ecx = *(u32*)(rax + 0x21);
    /* 159a0 */ ecx |= 0x5000;
    /* 159a6 */ *(u32*)(rax + 0x21) = ecx;
    /* 159a9 */ rax = *(u64*)(rbp - 0x10);
    /* 159ad */ *(u8*)(rax) = 0xF;
    /* 159b0 */ rax = *(u64*)(rbp - 0x10);
    /* 159b4 */ eax = (u8)*(u8*)(rax);
    /* 159b7 */ rsp += 0xA0;
    /* 159be */ pop(rbp);
    /* 159bf */ return rax;
}
