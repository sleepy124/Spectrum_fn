// fn_7dd0e
// address 0x7dd0e  size 0x1f  instructions 10
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7dd0e(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7dd0e */ push(rbp);
    /* 7dd0f */ rbp = rsp;
    /* 7dd12 */ rax = *(u64*)(rsi + 0x20);
    /* 7dd16 */ /* cmp rax, 0x1 */
    /* 7dd1a */ /* asm: rax, -1 */
    /* 7dd1e */ *(u64*)(rsi + 0x20) = rax;
    /* 7dd22 */ rax = *(u64*)(rdi);
    /* 7dd25 */ (**(u64*)(rax + 0x2B38))();
    /* 7dd2b */ pop(rbp);
    /* 7dd2c */ return rax;
}
