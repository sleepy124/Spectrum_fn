// fn_14b70
// address 0x14b70  size 0x12  instructions 8
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_14b70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 14b70 */ push(rbp);
    /* 14b71 */ rbp = rsp;
    /* 14b74 */ eax ^= eax;
    /* 14b76 */ esi = eax;
    /* 14b78 */ rdi = rsi;
    /* 14b7b */ fn_14b90(a0, a1, a2, a3, a4, a5);
    /* 14b80 */ pop(rbp);
    /* 14b81 */ return rax;
}
