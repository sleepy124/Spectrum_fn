// fn_147d0
// address 0x147d0  size 0x1b4  instructions 114
// callers: fn_14570, fn_145e0
// calls:   fn_14400, fn_14490, fn_15a90, fn_15bb0, fn_15cb0, fn_15cc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_147d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 147d0 */ push(rbp);
    /* 147d1 */ rbp = rsp;
    /* 147d4 */ rsp -= 0x30;
    /* 147d8 */ *(u64*)(rbp - 0x10) = rdi;
    /* 147dc */ *(u64*)(rbp - 0x18) = rsi;
    /* 147e0 */ *(u64*)(rbp - 0x20) = rdx;
    /* 147e4 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 147e9 */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_147f2;
    /* 147eb */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 147f0 */ if ((*(u64*)(rbp - 0x20) != 0x0)) goto L_147ff;

    L_147f2:
    /* 147f2 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 147fa */ goto L_ext_14984;

    L_147ff:
    /* 147ff */ rdi = *(u64*)(rbp - 0x10);
    /* 14803 */ rsi = *(u64*)(rbp - 0x18);
    /* 14807 */ edx = 0xE;
    /* 1480c */ fn_14400(a0, a1, a2, a3, a4, a5);
    /* 14811 */ *(u32*)(rbp - 0x24) = eax;
    /* 14814 */ eax = *(u32*)(rbp - 0x24);
    /* 14817 */ /* cmp rax, 0xE */
    /* 1481b */ if (((u64)rax >= (u64)0xE)) goto L_1482a;
    /* 1481d */ *(u64*)(rbp - 0x8) = 0x0;
    /* 14825 */ goto L_ext_14984;

    L_1482a:
    /* 1482a */ rax = *(u64*)(rbp - 0x10);
    /* 1482e */ rax += 0x20;
    /* 14832 */ ecx ^= ecx;
    /* 14834 */ r9d = ecx;
    /* 14837 */ esi = 0xE;
    /* 1483c */ edx = 0x7;
    /* 14841 */ ecx = 0x1002;
    /* 14846 */ r8d = 0xFFFFFFFF;
    /* 1484c */ rdi = r9;
    /* 1484f */ *(u64*)(rsp) = rax;
    /* 14853 */ fn_15cc0(a0, a1, a2, a3, a4, a5);
    /* 14858 */ *(u32*)(rbp - 0x28) = eax;
    /* 1485b */ /* cmp *(u32*)(rbp - 0x28), 0x0 */
    /* 1485f */ if (((s32)*(u32*)(rbp - 0x28) < (s32)0x0)) goto L_1486c;
    /* 14861 */ rax = *(u64*)(rbp - 0x10);
    /* 14865 */ /* cmp *(u64*)(rax + 0x20), 0x0 */
    /* 1486a */ if ((*(u64*)(rax + 0x20) != 0x0)) goto L_14879;

    L_1486c:
    /* 1486c */ *(u64*)(rbp - 0x8) = 0x0;
    /* 14874 */ goto L_ext_14984;

    L_14879:
    /* 14879 */ rdi = *(u64*)(rbp - 0x10);
    /* 1487d */ rax = *(u64*)(rbp - 0x10);
    /* 14881 */ rsi = *(u64*)(rax + 0x20);
    /* 14885 */ rdx = *(u64*)(rbp - 0x20);
    /* 14889 */ fn_14490(a0, a1, a2, a3, a4, a5);
    /* 1488e */ rcx = *(u64*)(rbp - 0x18);
    /* 14892 */ rax = *(u64*)(rbp - 0x10);
    /* 14896 */ *(u64*)(rax + 0x18) = rcx;
    /* 1489a */ rcx = *(u64*)(rbp - 0x20);
    /* 1489e */ rax = *(u64*)(rbp - 0x10);
    /* 148a2 */ *(u64*)(rax + 0x28) = rcx;
    /* 148a6 */ rdi = *(u64*)(rbp - 0x18);
    /* 148aa */ eax = *(u32*)(rbp - 0x24);
    /* 148ad */ esi = eax;
    /* 148af */ edx = 0x7;
    /* 148b4 */ fn_15cb0(a0, a1, a2, a3, a4, a5);
    /* 148b9 */ eax = *(u32*)(rbp - 0x24);
    /* 148bc */ ecx = eax;
    /* 148be */ rcx += 0xE;
    /* 148c2 */ rax = *(u64*)(rbp - 0x10);
    /* 148c6 */ *(u64*)(rax + 0x10) = rcx;
    /* 148ca */ rax = *(u64*)(rbp - 0x10);
    /* 148ce */ rsi = *(u64*)(rax + 0x10);
    /* 148d2 */ rax = *(u64*)(rbp - 0x10);
    /* 148d6 */ rax += 0x8;
    /* 148da */ ecx ^= ecx;
    /* 148dc */ r9d = ecx;
    /* 148df */ edx = 0x7;
    /* 148e4 */ ecx = 0x1002;
    /* 148e9 */ r8d = 0xFFFFFFFF;
    /* 148ef */ rdi = r9;
    /* 148f2 */ *(u64*)(rsp) = rax;
    /* 148f6 */ fn_15cc0(a0, a1, a2, a3, a4, a5);
    /* 148fb */ *(u32*)(rbp - 0x28) = eax;
    /* 148fe */ /* cmp *(u32*)(rbp - 0x28), 0x0 */
    /* 14902 */ if (((s32)*(u32*)(rbp - 0x28) < (s32)0x0)) goto L_1490f;
    /* 14904 */ rax = *(u64*)(rbp - 0x10);
    /* 14908 */ /* cmp *(u64*)(rax + 0x8), 0x0 */
    /* 1490d */ if ((*(u64*)(rax + 0x8) != 0x0)) goto L_14919;

    L_1490f:
    /* 1490f */ *(u64*)(rbp - 0x8) = 0x0;
    /* 14917 */ goto L_ext_14984;

    L_14919:
    /* 14919 */ rax = *(u64*)(rbp - 0x10);
    /* 1491d */ rdi = *(u64*)(rax + 0x8);
    /* 14921 */ rsi = *(u64*)(rbp - 0x18);
    /* 14925 */ eax = *(u32*)(rbp - 0x24);
    /* 14928 */ edx = eax;
    /* 1492a */ fn_15bb0(a0, a1, a2, a3, a4, a5);
    /* 1492f */ rdi = *(u64*)(rbp - 0x10);
    /* 14933 */ rax = *(u64*)(rbp - 0x10);
    /* 14937 */ rsi = *(u64*)(rax + 0x8);
    /* 1493b */ eax = *(u32*)(rbp - 0x24);
    /* 1493e */ rsi += rax;
    /* 14941 */ rdx = *(u64*)(rbp - 0x18);
    /* 14945 */ eax = *(u32*)(rbp - 0x24);
    /* 14948 */ rdx += rax;
    /* 1494b */ fn_14490(a0, a1, a2, a3, a4, a5);
    /* 14950 */ rdi = *(u64*)(rbp - 0x18);
    /* 14954 */ eax = *(u32*)(rbp - 0x24);
    /* 14957 */ edx = eax;
    /* 14959 */ esi = 0x90;
    /* 1495e */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 14963 */ rdi = *(u64*)(rbp - 0x10);
    /* 14967 */ rsi = *(u64*)(rbp - 0x18);
    /* 1496b */ rax = *(u64*)(rbp - 0x10);
    /* 1496f */ rdx = *(u64*)(rax + 0x20);
    /* 14973 */ fn_14490(a0, a1, a2, a3, a4, a5);
    /* 14978 */ rax = *(u64*)(rbp - 0x10);
    /* 1497c */ rax = *(u64*)(rax + 0x8);
    /* 14980 */ *(u64*)(rbp - 0x8) = rax;
    /* 14984 */ rax = *(u64*)(rbp - 0x8);
    /* 14988 */ rsp += 0x30;
    /* 1498c */ pop(rbp);
    /* 1498d */ return rax;
}
