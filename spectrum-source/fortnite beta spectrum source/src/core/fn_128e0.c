// fn_128e0
// address 0x128e0  size 0x23  instructions 7
// callers: fn_12620_vtp_s
// global g_42480 (width 1)
// global g_4e8c0 (width 8)
// global g_4e8c8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_128e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 128e0 */ push(rbp);
    /* 128e1 */ rbp = rsp;
    /* 128e4 */ *(u64*)(g_4e8c0) = 0x0;
    /* 128ef */ *(u8*)(g_42480) = 0x0;
    /* 128f6 */ *(u64*)(g_4e8c8) = 0x0;
    /* 12901 */ pop(rbp);
    /* 12902 */ return rax;
}
