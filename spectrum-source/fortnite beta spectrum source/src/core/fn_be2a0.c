// fn_be2a0
// address 0xbe2a0  size 0x2e  instructions 13
// callers: (none)
// calls:   fn_87b90, fn_b7f00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_be2a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* be2a0 */ push(rbx);
    /* be2a1 */ rbx = rdi;
    /* be2a4 */ rdi = *(u64*)(rdi + 0x8);
    /* be2a8 */ /* test rdi, rdi */
    /* be2ab */ if (((rdi & rdi) == 0)) goto L_be2b2;
    /* be2ad */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_be2b2:
    /* be2b2 */ rdi = *(u64*)(rbx + 0x50);
    /* be2b6 */ fn_b7f00(a0, a1, a2, a3, a4, a5);
    /* be2bb */ rdi = *(u64*)(rbx + 0x40);
    /* be2bf */ fn_b7f00(a0, a1, a2, a3, a4, a5);
    /* be2c4 */ rdi = *(u64*)(rbx + 0x30);
    /* be2c8 */ pop(rbx);
    /* be2c9 */ return fn_b7f00(a0, a1, a2, a3, a4, a5); /* tail */
}
