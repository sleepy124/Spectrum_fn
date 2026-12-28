// fn_da570
// address 0xda570  size 0x8e  instructions 42
// callers: fn_dcd50_enabled_2fx_close_menu_last, fn_e3438_waiting_stable_playable_character
// calls:   fn_d9610, imp_1cbb0
// global g_d8300 (width 8)
// global g_d6fab0 (width 4)
// global g_d6faf0 (width 8)
// global g_d6faf8 (width 8)
// global g_d6fb18 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_da570(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* da570 */ push(rbx);
    /* da571 */ edi ^= edi;
    /* da573 */ push(0x64);
    /* da575 */ pop(rsi);
    /* da576 */ fn_d9610(a0, a1, a2, a3, a4, a5);
    /* da57b */ /* cmp *(u32*)(g_d6fb18), 0x0 */
    /* da582 */ if ((*(u32*)(g_d6fb18) != 0x0)) goto L_da588;

    L_da584:
    /* da584 */ al = 0x1;
    /* da586 */ goto L_ext_da5fe;

    L_da588:
    /* da588 */ rdi = *(u64*)(g_d6faf0);
    /* da58f */ /* test rdi, rdi */
    /* da592 */ if (((rdi & rdi) == 0)) goto L_da5e3;
    /* da594 */ rax = (u64)&g_d8300;
    /* da59b */ /* cmp *(u64*)(rdi), rax */
    /* da59e */ if ((*(u64*)(rdi) != rax)) goto L_da5e3;
    /* da5a0 */ rbx = rdi;
    /* da5a3 */ push(0x3);
    /* da5a5 */ esi = 0x4000;
    /* da5aa */ pop(rdx);
    /* da5ab */ rbx &= -0x4000;
    /* da5b2 */ rdi = rbx;
    /* da5b5 */ imp_1cbb0(a0, a1, a2, a3, a4, a5);
    /* da5ba */ /* test eax, eax */
    /* da5bc */ if (((eax & eax) == 0)) goto L_da5c2;

    L_da5be:
    /* da5be */ eax ^= eax;
    /* da5c0 */ goto L_ext_da5fe;

    L_da5c2:
    /* da5c2 */ rax = *(u64*)(g_d6faf0);
    /* da5c9 */ esi = 0x4000;
    /* da5ce */ rdi = rbx;
    /* da5d1 */ rdx = *(u64*)(g_d6faf8);
    /* da5d8 */ *(u64*)(rax) = rdx;
    /* da5db */ push(0x1);
    /* da5dd */ pop(rdx);
    /* da5de */ imp_1cbb0(a0, a1, a2, a3, a4, a5);

    L_da5e3:
    /* da5e3 */ eax = *(u32*)(g_d6fab0);
    /* da5e9 */ /* test eax, eax */
    /* da5eb */ if (((eax & eax) != 0)) goto L_da5be;
    /* da5ed */ *(u32*)(g_d6fb18) &= 0x0;
    /* da5f4 */ *(u64*)(g_d6faf0) &= 0x0;
    /* da5fc */ goto L_da584;
    /* da5fe */ pop(rbx);
    /* da5ff */ return rax;
}
