// fn_d94e0
// address 0xd94e0  size 0x29  instructions 12
// callers: fn_dab00_route_reset, fn_daba0_infinity_landing_rejected_next_source, fn_dcd50_enabled_2fx_close_menu_last, fn_e3438_waiting_stable_playable_character
// calls:   fn_6f1a7, fn_d9450
// global g_d6ee10 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d94e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d94e0 */ push(rdx);
    /* d94e1 */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* d94e6 */ rdi = *(u64*)(g_d6ee10);
    /* d94ed */ /* test rdi, rdi */
    /* d94f0 */ if (((rdi & rdi) == 0)) goto L_d94f7;
    /* d94f2 */ fn_6f1a7(a0, a1, a2, a3, a4, a5);

    L_d94f7:
    /* d94f7 */ eax ^= eax;
    /* d94f9 */ rdi = (u64)&g_d6ee10;
    /* d9500 */ ecx = 0x322;
    /* d9505 */ /* asm: dword ptr [rdi], eax */
    /* d9507 */ pop(rax);
    /* d9508 */ return rax;
}
