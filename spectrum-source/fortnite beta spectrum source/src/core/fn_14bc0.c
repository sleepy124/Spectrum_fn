// fn_14bc0
// address 0x14bc0  size 0x15  instructions 6
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_14bc0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 14bc0 */ push(rbp);
    /* 14bc1 */ rbp = rsp;
    /* 14bc4 */ rsp -= 0x10;
    /* 14bc8 */ *(u64*)(rbp - 0x8) = rdi;
    /* 14bcc */ rsi = *(u64*)(rbp - 0x8);
    /* 14bd0 */ edi = 0x2;
}
