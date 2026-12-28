// fn_6600
// address 0x6600  size 0x90  instructions 33
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_bbf0, imp_-14e0
// global g_42ab0 (width 4)
// global g_42ab8 (width 8)
// global g_42ac0 (width 8)
// global g_4aac0 (width 4)
// global g_4aac4 (width 4)
// global g_4aac8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6600(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 06600 */ push(rbp);
    /* 06601 */ rbp = rsp;
    /* 06604 */ rsp -= 0x10;
    /* 06608 */ *(u32*)(rbp - 0x4) = 0x0;

    L_660f:
    /* 0660f */ eax = *(u32*)(rbp - 0x4);
    /* 06612 */ /* cmp eax, *(u32*)(g_42ab0) */
    /* 06618 */ if (((s32)eax >= (s32)*(u32*)(g_42ab0))) goto L_6661;
    /* 0661a */ /* cmp *(u64*)(g_42ab8), 0x0 */
    /* 06622 */ if ((*(u64*)(g_42ab8) == 0x0)) goto L_6654;
    /* 06624 */ rcx = (s32)*(u32*)(rbp - 0x4);
    /* 06628 */ rax = (u64)&g_42ac0;
    /* 0662f */ rdi = *(u64*)(rax rcx * 8);
    /* 06633 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 06638 */ /* test al, 0x1 */
    /* 0663a */ if (((al & 0x1) != 0)) goto L_663e;
    /* 0663c */ goto L_6654;

    L_663e:
    /* 0663e */ rcx = (s32)*(u32*)(rbp - 0x4);
    /* 06642 */ rax = (u64)&g_42ac0;
    /* 06649 */ rdi = *(u64*)(rax rcx * 8);
    /* 0664d */ esi ^= esi;
    /* 0664f */ fn_bbf0(a0, a1, a2, a3, a4, a5);

    L_6654:
    /* 06654 */ goto L_6656;

    L_6656:
    /* 06656 */ eax = *(u32*)(rbp - 0x4);
    /* 06659 */ eax += 0x1;
    /* 0665c */ *(u32*)(rbp - 0x4) = eax;
    /* 0665f */ goto L_660f;

    L_6661:
    /* 06661 */ *(u32*)(g_42ab0) = 0x0;
    /* 0666b */ *(u32*)(g_4aac0) = 0x0;
    /* 06675 */ *(u32*)(g_4aac4) = 0x0;
    /* 0667f */ *(u64*)(g_4aac8) = 0x0;
    /* 0668a */ rsp += 0x10;
    /* 0668e */ pop(rbp);
    /* 0668f */ return rax;
}
