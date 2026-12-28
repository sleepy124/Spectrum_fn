// fn_7c596
// address 0x7c596  size 0x8  instructions 5
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7c596(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7c596 */ push(rbp);
    /* 7c597 */ rbp = rsp;
    /* 7c59a */ eax ^= eax;
    /* 7c59c */ pop(rbp);
    /* 7c59d */ return rax;
}
