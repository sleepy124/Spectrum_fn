// fn_14c20
// address 0x14c20  size 0x20  instructions 10
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_14c20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 14c20 */ push(rbp);
    /* 14c21 */ rbp = rsp;
    /* 14c24 */ rsp -= 0x10;
    /* 14c28 */ *(u64*)(rbp - 0x8) = rdi;
    /* 14c2c */ rsi = *(u64*)(rbp - 0x8);
    /* 14c30 */ edi = 0x4;
    /* 14c35 */ fn_14b90(a0, a1, a2, a3, a4, a5);
    /* 14c3a */ rsp += 0x10;
    /* 14c3e */ pop(rbp);
    /* 14c3f */ return rax;
}
