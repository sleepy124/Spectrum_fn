// fn_7c58b
// address 0x7c58b  size 0x8  instructions 5
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7c58b(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7c58b */ push(rbp);
    /* 7c58c */ rbp = rsp;
    /* 7c58f */ eax ^= eax;
    /* 7c591 */ pop(rbp);
    /* 7c592 */ return rax;
}
