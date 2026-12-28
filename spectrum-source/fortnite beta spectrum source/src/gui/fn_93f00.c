// fn_93f00
// address 0x93f00  size 0xb3  instructions 6
// callers: fn_94000, fn_948e0, fn_94d60, fn_95620_333
// calls:   fn_93e20, fn_93e70
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93f00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93f00 */ push(r13);
    /* 93f02 */ push(r12);
    /* 93f04 */ push(rbp);
    /* 93f05 */ ebp = edi;
    /* 93f07 */ push(rbx);
    /* 93f08 */ rsp -= 0x18;
}
