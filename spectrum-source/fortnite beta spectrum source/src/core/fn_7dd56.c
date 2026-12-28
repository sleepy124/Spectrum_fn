// fn_7dd56
// address 0x7dd56  size 0x14  instructions 6
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7dd56(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7dd56 */ push(rbp);
    /* 7dd57 */ rbp = rsp;
    /* 7dd5a */ rax = *(u64*)(rsi + 0x20);
    /* 7dd5e */ /* cmp rax, 0x1 */
    /* 7dd62 */ /* asm: rax, -1 */
    /* 7dd66 */ *(u64*)(rsi + 0x20) = rax;
}
