// fn_9eaf0
// address 0x9eaf0  size 0x5  instructions 3
// callers: fn_9eb80, fn_9ee60
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9eaf0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9eaf0 */ eax = *(u32*)(rdi);
    /* 9eaf2 */ /* asm: eax */
    /* 9eaf4 */ return rax;
}
