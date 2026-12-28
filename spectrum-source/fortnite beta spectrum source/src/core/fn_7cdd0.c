// fn_7cdd0
// address 0x7cdd0  size 0x2e  instructions 14
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7cdd0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7cdd0 */ push(rbp);
    /* 7cdd1 */ rbp = rsp;
    /* 7cdd4 */ rax = *(u64*)(rdi);
    /* 7cdd7 */ (**(u64*)(rax + 0x7B8))();
    /* 7cddd */ push(rdi);
    /* 7cddf */ *(u32*)(rcx)++;
    /* 7cde1 */ push(rbp);
    /* 7cde2 */ rbp = rsp;
    /* 7cde5 */ rax = *(u64*)(rsi + 0x20);
    /* 7cde9 */ /* cmp rax, 0x1 */
    /* 7cded */ /* asm: rax, -1 */
    /* 7cdf1 */ *(u64*)(rsi + 0x20) = rax;
    /* 7cdf5 */ al = *(u8*)(rdi + 0x272);
    /* 7cdfb */ al >>= 0x3;
}
