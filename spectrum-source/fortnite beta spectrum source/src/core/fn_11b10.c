// fn_11b10
// address 0x11b10  size 0x8  instructions 5
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_11b10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 11b10 */ push(rbp);
    /* 11b11 */ rbp = rsp;
    /* 11b14 */ eax ^= eax;
    /* 11b16 */ pop(rbp);
    /* 11b17 */ return rax;
}
