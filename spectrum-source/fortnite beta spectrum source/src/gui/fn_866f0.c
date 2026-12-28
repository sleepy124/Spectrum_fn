// fn_866f0
// address 0x866f0  size 0x19  instructions 7
// callers: fn_8f5f0
// calls:   fn_864b0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_866f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 866f0 */ rsp -= 0x10;
    /* 866f4 */ rdx = rsi;
    /* 866f7 */ rsi = rdi;
    /* 866fa */ rdi = (u64)(rsp + 0xC);
    /* 866ff */ fn_864b0(a0, a1, a2, a3, a4, a5);
    /* 86704 */ rsp += 0x10;
    /* 86708 */ return rax;
}
