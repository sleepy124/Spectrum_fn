// fn_14c40
// address 0x14c40  size 0x20  instructions 10
// callers: fn_12970
// calls:   fn_14b90
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_14c40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 14c40 */ push(rbp);
    /* 14c41 */ rbp = rsp;
    /* 14c44 */ rsp -= 0x10;
    /* 14c48 */ *(u64*)(rbp - 0x8) = rdi;
    /* 14c4c */ rsi = *(u64*)(rbp - 0x8);
    /* 14c50 */ edi = 0x5;
    /* 14c55 */ fn_14b90(a0, a1, a2, a3, a4, a5);
    /* 14c5a */ rsp += 0x10;
    /* 14c5e */ pop(rbp);
    /* 14c5f */ return rax;
}
