// fn_89800
// address 0x89800  size 0xf  instructions 5
// callers: fn_965b0_collapse, fn_9d410_missing_text, fn_bcc30_combo_02d, fn_c0c20
// calls:   fn_86410
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89800(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89800 */ edx ^= edx;
    /* 89802 */ esi ^= esi;
    /* 89804 */ fn_86410(a0, a1, a2, a3, a4, a5);
    /* 89809 */ /* asm: edi, eax */
    /* 8980a */ return fn_89780(a0, a1, a2, a3, a4, a5); /* tail */
}
