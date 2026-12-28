// fn_8a170
// address 0x8a170  size 0x19  instructions 7
// callers: fn_d4d80_close
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a170(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a170 */ /* asm: rsi, rax */
    /* 8a172 */ rsi = rax;
    /* 8a175 */ rsi -= rdi;
    /* 8a178 */ /* test rax, rax */
    /* 8a17b */ eax = 0x0;
    /* 8a180 */ if (/* e */ flags) rsi = rax;
    /* 8a184 */ return fn_86410(a0, a1, a2, a3, a4, a5); /* tail */
}
