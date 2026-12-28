// fn_14bd5
// address 0x14bd5  size 0xb  instructions 4
// callers: (none)
// calls:   fn_14b90
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_14bd5(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 14bd5 */ fn_14b90(a0, a1, a2, a3, a4, a5);
    /* 14bda */ rsp += 0x10;
    /* 14bde */ pop(rbp);
    /* 14bdf */ return rax;
}
