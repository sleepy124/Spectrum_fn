// fn_95580
// address 0x95580  size 0x90  instructions 50
// callers: fn_95620_333, fn_99e40_navupdatewindowing, fn_c3dc0
// calls:   fn_8acc0, fn_8adb0, fn_953e0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_95580(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 95580 */ push(r13);
    /* 95582 */ r13d = edx;
    /* 95585 */ push(r12);
    /* 95587 */ push(rbp);
    /* 95588 */ ebp = esi;
    /* 9558a */ ebp |= 0x800;
    /* 95590 */ /* test esi, 0x3C00 */
    /* 95596 */ push(rbx);
    /* 95597 */ if (((esi & 0x3C00) != 0)) ebp = esi;
    /* 9559a */ edx--;
    /* 9559c */ push(rcx);
    /* 9559d */ rax = *(u64*)(g_143850);
    /* 955a4 */ /* cmp edx, -0x3 */
    /* 955a7 */ if (((u32)edx <= (u32)-0x3)) goto L_955b0;
    /* 955a9 */ r13d = *(u32*)(rax + 0x1D2C);

    L_955b0:
    /* 955b0 */ ebx ^= ebx;
    /* 955b2 */ /* test *(u8*)(rax + 0x1D31), 0x4 */
    /* 955b9 */ if (((*(u8*)(rax + 0x1D31) & 0x4) != 0)) goto L_95606;
    /* 955bb */ edx = r13d;
    /* 955be */ esi = ebp;
    /* 955c0 */ r12d = edi;
    /* 955c3 */ fn_953e0(a0, a1, a2, a3, a4, a5);
    /* 955c8 */ ebx = eax;
    /* 955ca */ /* test al, al */
    /* 955cc */ if (((al & al) == 0)) goto L_95606;
    /* 955ce */ edx = ebp;
    /* 955d0 */ eax = ebp;
    /* 955d2 */ edi = r12d;
    /* 955d5 */ edx &= 0xF1;
    /* 955db */ eax |= 0x20;
    /* 955de */ edx--;
    /* 955e0 */ edx = r13d;
    /* 955e3 */ if (/* e */ flags) ebp = eax;
    /* 955e6 */ esi = ebp;
    /* 955e8 */ fn_8adb0(a0, a1, a2, a3, a4, a5);
    /* 955ed */ ebx = eax;
    /* 955ef */ /* test al, al */
    /* 955f1 */ if (((al & al) == 0)) goto L_95606;
    /* 955f3 */ edi = r12d;
    /* 955f6 */ edx ^= edx;
    /* 955f8 */ esi = r13d;
    /* 955fb */ edi &= 0xF000;
    /* 95601 */ fn_8acc0(a0, a1, a2, a3, a4, a5);

    L_95606:
    /* 95606 */ pop(rdx);
    /* 95607 */ eax = ebx;
    /* 95609 */ pop(rbx);
    /* 9560a */ pop(rbp);
    /* 9560b */ pop(r12);
    /* 9560d */ pop(r13);
    /* 9560f */ return rax;
}
