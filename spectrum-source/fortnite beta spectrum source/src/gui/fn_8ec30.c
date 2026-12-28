// fn_8ec30
// address 0x8ec30  size 0x18  instructions 9
// callers: fn_90430
// calls:   fn_a4de0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ec30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ec30 */ /* test rdi, rdi */
    /* 8ec33 */ if (((rdi & rdi) == 0)) goto L_8ec47;
    /* 8ec35 */ push(rbx);
    /* 8ec36 */ rbx = rdi;
    /* 8ec39 */ fn_a4de0(a0, a1, a2, a3, a4, a5);
    /* 8ec3e */ rdi = rbx;
    /* 8ec41 */ pop(rbx);
    /* 8ec42 */ return fn_87b90(a0, a1, a2, a3, a4, a5); /* tail */

    L_8ec47:
    /* 8ec47 */ return rax;
}
