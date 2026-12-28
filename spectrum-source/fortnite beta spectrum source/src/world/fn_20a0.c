// fn_20a0
// address 0x20a0  size 0x31  instructions 18
// callers: fn_1f80, fn_20e0_fn_loadlevel_name_path_x, fn_6690_bus_s_use_cosmetic_id, fn_b00_s_d_fn_console_console, fn_efd0_todm_old_one_destroyed, fn_f570_normal
// calls:   fn_870
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_20a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 020a0 */ push(rbp);
    /* 020a1 */ rbp = rsp;
    /* 020a4 */ rsp -= 0x10;
    /* 020a8 */ fn_870(a0, a1, a2, a3, a4, a5);
    /* 020ad */ *(u64*)(rbp - 0x8) = rax;
    /* 020b1 */ /* cmp *(u64*)(rbp - 0x8), 0x0 */
    /* 020b6 */ if ((*(u64*)(rbp - 0x8) == 0x0)) goto L_20c9;
    /* 020b8 */ rax = *(u64*)(rbp - 0x8);
    /* 020bc */ rax = *(u64*)(rax + 0xB70);
    /* 020c3 */ *(u64*)(rbp - 0x10) = rax;
    /* 020c7 */ goto L_ext_20d1;

    L_20c9:
    /* 020c9 */ eax ^= eax;
    /* 020cb */ *(u64*)(rbp - 0x10) = rax;
    /* 020cf */ goto L_ext_20d1;
    /* 020d1 */ rax = *(u64*)(rbp - 0x10);
    /* 020d5 */ rsp += 0x10;
    /* 020d9 */ pop(rbp);
    /* 020da */ return rax;
}
