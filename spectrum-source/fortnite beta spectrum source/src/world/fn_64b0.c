// fn_64b0
// address 0x64b0  size 0x144  instructions 83
// callers: fn_20e0_fn_loadlevel_name_path_x, fn_8f90
// calls:   fn_b1b0, fn_bbb0
// global g_41820 (width 8)
// global g_429a0 (width 4)
// global g_429b0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_64b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 064b0 */ push(rbp);
    /* 064b1 */ rbp = rsp;
    /* 064b4 */ rsp -= 0x30;
    /* 064b8 */ *(u32*)(rbp - 0xC) = edi;
    /* 064bb */ *(u32*)(rbp - 0x10) = 0x0;

    L_64c2:
    /* 064c2 */ eax = *(u32*)(rbp - 0x10);
    /* 064c5 */ /* cmp eax, *(u32*)(g_429a0) */
    /* 064cb */ if (((s32)eax >= (s32)*(u32*)(g_429a0))) goto L_6512;
    /* 064cd */ rcx = (s32)*(u32*)(rbp - 0x10);
    /* 064d1 */ rax = (u64)&g_429b0;
    /* 064d8 */ rcx <<= 0x4;
    /* 064dc */ rax += rcx;
    /* 064df */ eax = *(u32*)(rax);
    /* 064e1 */ /* cmp eax, *(u32*)(rbp - 0xC) */
    /* 064e4 */ if ((eax != *(u32*)(rbp - 0xC))) goto L_6505;
    /* 064e6 */ rcx = (s32)*(u32*)(rbp - 0x10);
    /* 064ea */ rax = (u64)&g_429b0;
    /* 064f1 */ rcx <<= 0x4;
    /* 064f5 */ rax += rcx;
    /* 064f8 */ rax = *(u64*)(rax + 0x8);
    /* 064fc */ *(u64*)(rbp - 0x8) = rax;
    /* 06500 */ goto L_ext_65f4;

    L_6505:
    /* 06505 */ goto L_6507;

    L_6507:
    /* 06507 */ eax = *(u32*)(rbp - 0x10);
    /* 0650a */ eax += 0x1;
    /* 0650d */ *(u32*)(rbp - 0x10) = eax;
    /* 06510 */ goto L_64c2;

    L_6512:
    /* 06512 */ rax = *(u64*)(g_41820);
    /* 06519 */ ecx = *(u32*)(rbp - 0xC);
    /* 0651c */ rax += rcx;
    /* 0651f */ *(u64*)(rbp - 0x18) = rax;
    /* 06523 */ rax = *(u64*)(g_41820);
    /* 0652a */ eax = *(u32*)(rax + 0x14E61748);
    /* 06530 */ *(u32*)(rbp - 0x1C) = eax;
    /* 06533 */ *(u32*)(rbp - 0x20) = 0x0;

    L_653a:
    /* 0653a */ eax = *(u32*)(rbp - 0x20);
    /* 0653d */ /* cmp eax, *(u32*)(rbp - 0x1C) */
    /* 06540 */ if (((s32)eax >= (s32)*(u32*)(rbp - 0x1C))) goto L_65ec;
    /* 06546 */ edi = *(u32*)(rbp - 0x20);
    /* 06549 */ fn_b1b0(a0, a1, a2, a3, a4, a5);
    /* 0654e */ *(u64*)(rbp - 0x28) = rax;
    /* 06552 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 06557 */ if ((*(u64*)(rbp - 0x28) != 0x0)) goto L_655e;
    /* 06559 */ goto L_65de;

    L_655e:
    /* 0655e */ rdi = *(u64*)(rbp - 0x28);
    /* 06562 */ fn_bbb0(a0, a1, a2, a3, a4, a5);
    /* 06567 */ *(u64*)(rbp - 0x30) = rax;
    /* 0656b */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 06570 */ if ((*(u64*)(rbp - 0x30) == 0x0)) goto L_6583;
    /* 06572 */ rax = *(u64*)(rbp - 0x30);
    /* 06576 */ rax = *(u64*)(rax + 0xD8);
    /* 0657d */ /* cmp rax, *(u64*)(rbp - 0x18) */
    /* 06581 */ if ((rax == *(u64*)(rbp - 0x18))) goto L_6585;

    L_6583:
    /* 06583 */ goto L_65de;

    L_6585:
    /* 06585 */ /* cmp *(u32*)(g_429a0), 0x10 */
    /* 0658c */ if (((s32)*(u32*)(g_429a0) >= (s32)0x10)) goto L_65d4;
    /* 0658e */ ecx = *(u32*)(rbp - 0xC);
    /* 06591 */ rdx = (s32)*(u32*)(g_429a0);
    /* 06598 */ rax = (u64)&g_429b0;
    /* 0659f */ rdx <<= 0x4;
    /* 065a3 */ rax += rdx;
    /* 065a6 */ *(u32*)(rax) = ecx;
    /* 065a8 */ rcx = *(u64*)(rbp - 0x30);
    /* 065ac */ rdx = (s32)*(u32*)(g_429a0);
    /* 065b3 */ rax = (u64)&g_429b0;
    /* 065ba */ rdx <<= 0x4;
    /* 065be */ rax += rdx;
    /* 065c1 */ *(u64*)(rax + 0x8) = rcx;
    /* 065c5 */ eax = *(u32*)(g_429a0);
    /* 065cb */ eax += 0x1;
    /* 065ce */ *(u32*)(g_429a0) = eax;

    L_65d4:
    /* 065d4 */ rax = *(u64*)(rbp - 0x30);
    /* 065d8 */ *(u64*)(rbp - 0x8) = rax;
    /* 065dc */ goto L_ext_65f4;

    L_65de:
    /* 065de */ eax = *(u32*)(rbp - 0x20);
    /* 065e1 */ eax += 0x1;
    /* 065e4 */ *(u32*)(rbp - 0x20) = eax;
    /* 065e7 */ goto L_653a;

    L_65ec:
    /* 065ec */ *(u64*)(rbp - 0x8) = 0x0;
    /* 065f4 */ rax = *(u64*)(rbp - 0x8);
    /* 065f8 */ rsp += 0x30;
    /* 065fc */ pop(rbp);
    /* 065fd */ return rax;
}
