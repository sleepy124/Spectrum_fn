// fn_8a5f0
// address 0x8a5f0  size 0x28  instructions 7
// callers: fn_99e40_navupdatewindowing
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a5f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a5f0 */ rax = *(u64*)(g_143850);
    /* 8a5f7 */ rdx = *(u64*)(rdi);
    /* 8a5fa */ *(u8*)(rax + 0xBB) = 0x1;
    /* 8a601 */ *(u64*)(rax + 0xAC0) = rdx;
    /* 8a608 */ *(u64*)(rax + 0xE8) = rdx;
    /* 8a60f */ *(u64*)(rax + 0xD4) &= 0x0;
    /* 8a617 */ return rax;
}
