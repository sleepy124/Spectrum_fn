// fn_12350
// address 0x12350  size 0xaf  instructions 53
// callers: fn_12410_script_fortnitegame, fn_aee0_matchmaking_context_found_you_lobby
// calls:   fn_b1b0, fn_bbb0, imp_-14e0
// global g_41820 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_12350(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 12350 */ push(rbp);
    /* 12351 */ rbp = rsp;
    /* 12354 */ rsp -= 0x40;
    /* 12358 */ *(u64*)(rbp - 0x10) = rdi;
    /* 1235c */ rax = *(u64*)(g_41820);
    /* 12363 */ eax = *(u32*)(rax + 0x14E61748);
    /* 12369 */ *(u32*)(rbp - 0x14) = eax;
    /* 1236c */ rax = *(u64*)(g_41820);
    /* 12373 */ rax += *(u64*)(rbp - 0x10);
    /* 12377 */ *(u64*)(rbp - 0x20) = rax;
    /* 1237b */ *(u32*)(rbp - 0x24) = 0x0;

    L_12382:
    /* 12382 */ eax = *(u32*)(rbp - 0x24);
    /* 12385 */ /* cmp eax, *(u32*)(rbp - 0x14) */
    /* 12388 */ if (((s32)eax >= (s32)*(u32*)(rbp - 0x14))) goto L_123f7;
    /* 1238a */ edi = *(u32*)(rbp - 0x24);
    /* 1238d */ fn_b1b0(a0, a1, a2, a3, a4, a5);
    /* 12392 */ *(u64*)(rbp - 0x30) = rax;
    /* 12396 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 1239b */ if ((*(u64*)(rbp - 0x30) != 0x0)) goto L_1239f;
    /* 1239d */ goto L_123ec;

    L_1239f:
    /* 1239f */ rdi = *(u64*)(rbp - 0x30);
    /* 123a3 */ fn_bbb0(a0, a1, a2, a3, a4, a5);
    /* 123a8 */ *(u64*)(rbp - 0x38) = rax;
    /* 123ac */ /* cmp *(u64*)(rbp - 0x38), 0x0 */
    /* 123b1 */ if ((*(u64*)(rbp - 0x38) == 0x0)) goto L_123c0;
    /* 123b3 */ rax = *(u64*)(rbp - 0x38);
    /* 123b7 */ rax = *(u64*)(rax);
    /* 123ba */ /* cmp rax, *(u64*)(rbp - 0x20) */
    /* 123be */ if ((rax == *(u64*)(rbp - 0x20))) goto L_123c2;

    L_123c0:
    /* 123c0 */ goto L_123ec;

    L_123c2:
    /* 123c2 */ rax = *(u64*)(rbp - 0x38);
    /* 123c6 */ eax = *(u32*)(rax + 0x8);
    /* 123c9 */ eax &= 0x10;
    /* 123cc */ /* cmp eax, 0x0 */
    /* 123cf */ if ((eax == 0x0)) goto L_123d3;
    /* 123d1 */ goto L_123ec;

    L_123d3:
    /* 123d3 */ rdi = *(u64*)(rbp - 0x38);
    /* 123d7 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 123dc */ /* test al, 0x1 */
    /* 123de */ if (((al & 0x1) != 0)) goto L_123e2;
    /* 123e0 */ goto L_123ec;

    L_123e2:
    /* 123e2 */ rax = *(u64*)(rbp - 0x38);
    /* 123e6 */ *(u64*)(rbp - 0x8) = rax;
    /* 123ea */ goto L_ext_123ff;

    L_123ec:
    /* 123ec */ eax = *(u32*)(rbp - 0x24);
    /* 123ef */ eax += 0x1;
    /* 123f2 */ *(u32*)(rbp - 0x24) = eax;
    /* 123f5 */ goto L_12382;

    L_123f7:
    /* 123f7 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 123ff */ rax = *(u64*)(rbp - 0x8);
    /* 12403 */ rsp += 0x40;
    /* 12407 */ pop(rbp);
    /* 12408 */ return rax;
}
