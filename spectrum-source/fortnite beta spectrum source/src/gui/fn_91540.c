// fn_91540
// address 0x91540  size 0x31  instructions 18
// callers: fn_91c70, fn_91f60, fn_94550, fn_94590, fn_965b0_collapse, fn_9db80, fn_9dbd0, fn_afb40_call_should_only_done_while, fn_b2fd0_columns, fn_b9d40, fn_b9fd0, fn_ba0c0, fn_bb3e0, fn_bbc70, fn_bce50_combopopup, fn_be970_col3f, fn_bfe90_d_8_4g, fn_c3dc0, fn_c8560, fn_c8b70, fn_cb300, fn_ce840, fn_d32f0, fn_d36c0
// calls:   fn_91530
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91540(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91540 */ push(rbp);
    /* 91541 */ rbp = rdx;
    /* 91544 */ rdi += 0x108;
    /* 9154b */ push(rbx);
    /* 9154c */ rbx = rsi;
    /* 9154f */ push(rax);
    /* 91550 */ fn_91530(a0, a1, a2, a3, a4, a5);
    /* 91555 */ rsi = rbp;
    /* 91558 */ rdi = rbx;
    /* 9155b */ rsi -= rbx;
    /* 9155e */ edx = *(u32*)(rax);
    /* 91560 */ eax ^= eax;
    /* 91562 */ /* test rbp, rbp */
    /* 91565 */ if (((rbp & rbp) == 0)) rsi = rax;
    /* 91569 */ pop(rcx);
    /* 9156a */ pop(rbx);
    /* 9156b */ pop(rbp);
    /* 9156c */ return fn_86410(a0, a1, a2, a3, a4, a5); /* tail */
}
