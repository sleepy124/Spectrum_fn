// fn_d9610
// address 0xd9610  size 0x31  instructions 12
// callers: fn_da570, fn_dcd50_enabled_2fx_close_menu_last
// calls:   imp_1c980
// global g_d6fb00 (width 8)
// global g_d6fb08 (width 8)
// global g_d6fb10 (width 4)
// global g_d6fb14 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d9610(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d9610 */ push(rdx);
    /* d9611 */ /* asm: dword ptr [rip + 0xc964fc] */
    /* d9618 */ eax ^= eax;
    /* d961a */ *(u64*)(g_d6fb00) = rdi;
    /* d9621 */ *(u32*)(g_d6fb10) = esi;
    /* d9627 */ /* test rdi, rdi */
    /* d962a */ if (((rdi & rdi) == 0)) goto L_d9631;
    /* d962c */ imp_1c980(a0, a1, a2, a3, a4, a5);

    L_d9631:
    /* d9631 */ *(u64*)(g_d6fb08) = rax;
    /* d9638 */ /* asm: dword ptr [rip + 0xc964d5] */
    /* d963f */ pop(rax);
    /* d9640 */ return rax;
}
