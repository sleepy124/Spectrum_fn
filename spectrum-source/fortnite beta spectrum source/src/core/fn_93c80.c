// fn_93c80
// address 0x93c80  size 0x32  instructions 14
// callers: fn_b90c0
// calls:   fn_93c30
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93c80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93c80 */ push(rbp);
    /* 93c81 */ ebp = xmm0;
    /* 93c85 */ push(rbx);
    /* 93c86 */ push(rax);
    /* 93c87 */ rax = *(u64*)(g_143850);
    /* 93c8e */ rbx = *(u64*)(rax + 0x1390);
    /* 93c95 */ rsi = (u64)(rbx + 0x1E4);
    /* 93c9c */ rdi = (u64)(rbx + 0x1F8);
    /* 93ca3 */ fn_93c30(a0, a1, a2, a3, a4, a5);
    /* 93ca8 */ *(u32*)(rbx + 0x1E4) = ebp;
    /* 93cae */ pop(rdx);
    /* 93caf */ pop(rbx);
    /* 93cb0 */ pop(rbp);
    /* 93cb1 */ return rax;
}
