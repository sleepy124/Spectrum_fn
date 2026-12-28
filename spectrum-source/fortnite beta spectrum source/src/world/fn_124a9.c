// fn_124a9
// address 0x124a9  size 0xb0  instructions 54
// callers: (none)
// calls:   fn_12570, fn_b1b0, fn_bbb0, imp_-14e0
// global g_4e650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_124a9(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9

    L_124a9:
    /* 124a9 */ eax = *(u32*)(rbp - 0x18);
    /* 124ac */ /* cmp eax, *(u32*)(rbp - 0x14) */
    /* 124af */ if (((s32)eax >= (s32)*(u32*)(rbp - 0x14))) goto L_12551;
    /* 124b5 */ edi = *(u32*)(rbp - 0x18);
    /* 124b8 */ fn_b1b0(a0, a1, a2, a3, a4, a5);
    /* 124bd */ *(u64*)(rbp - 0x20) = rax;
    /* 124c1 */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 124c6 */ if ((*(u64*)(rbp - 0x20) == 0x0)) goto L_124d7;
    /* 124c8 */ rdi = *(u64*)(rbp - 0x20);
    /* 124cc */ fn_bbb0(a0, a1, a2, a3, a4, a5);
    /* 124d1 */ *(u64*)(rbp - 0x38) = rax;
    /* 124d5 */ goto L_124df;

    L_124d7:
    /* 124d7 */ eax ^= eax;
    /* 124d9 */ *(u64*)(rbp - 0x38) = rax;
    /* 124dd */ goto L_124df;

    L_124df:
    /* 124df */ rax = *(u64*)(rbp - 0x38);
    /* 124e3 */ *(u64*)(rbp - 0x28) = rax;
    /* 124e7 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 124ec */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_1250c;
    /* 124ee */ rdi = *(u64*)(rbp - 0x28);
    /* 124f2 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 124f7 */ /* test al, 0x1 */
    /* 124f9 */ if (((al & 0x1) != 0)) goto L_124fd;
    /* 124fb */ goto L_1250c;

    L_124fd:
    /* 124fd */ rax = *(u64*)(rbp - 0x28);
    /* 12501 */ eax = *(u32*)(rax + 0x8);
    /* 12504 */ eax &= 0x30;
    /* 12507 */ /* cmp eax, 0x0 */
    /* 1250a */ if ((eax == 0x0)) goto L_1250e;

    L_1250c:
    /* 1250c */ goto L_12543;

    L_1250e:
    /* 1250e */ rax = *(u64*)(rbp - 0x28);
    /* 12512 */ rax = *(u64*)(rax + 0x10);
    /* 12516 */ *(u64*)(rbp - 0x30) = rax;
    /* 1251a */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 1251f */ if ((*(u64*)(rbp - 0x30) == 0x0)) goto L_12541;
    /* 12521 */ rdi = *(u64*)(rbp - 0x30);
    /* 12525 */ rsi = *(u64*)(g_4e650);
    /* 1252c */ fn_12570(a0, a1, a2, a3, a4, a5);
    /* 12531 */ /* test al, 0x1 */
    /* 12533 */ if (((al & 0x1) != 0)) goto L_12537;
    /* 12535 */ goto L_12541;

    L_12537:
    /* 12537 */ rax = *(u64*)(rbp - 0x28);
    /* 1253b */ *(u64*)(rbp - 0x8) = rax;
    /* 1253f */ goto L_ext_12559;

    L_12541:
    /* 12541 */ goto L_12543;

    L_12543:
    /* 12543 */ eax = *(u32*)(rbp - 0x18);
    /* 12546 */ eax += 0x1;
    /* 12549 */ *(u32*)(rbp - 0x18) = eax;
    /* 1254c */ goto L_124a9;

    L_12551:
    /* 12551 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 12559 */ rax = *(u64*)(rbp - 0x8);
    /* 1255d */ rsp += 0x40;
    /* 12561 */ pop(rbp);
    /* 12562 */ return rax;
}
