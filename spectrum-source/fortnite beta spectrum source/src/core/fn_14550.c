// fn_14550
// address 0x14550  size 0x16  instructions 8
// callers: fn_149ac
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_14550(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 14550 */ push(rbp);
    /* 14551 */ rbp = rsp;
    /* 14554 */ *(u64*)(rbp - 0x8) = rdi;
    /* 14558 */ *(u64*)(rbp - 0x10) = rsi;
    /* 1455c */ rax = *(u64*)(rbp - 0x10);
    /* 14560 */ rax = *(u64*)(rax + 0x6);
    /* 14564 */ pop(rbp);
    /* 14565 */ return rax;
}
