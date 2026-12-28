// fn_89f20
// address 0x89f20  size 0x1c  instructions 5
// callers: fn_b5b35
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89f20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89f20 */ rax = *(u64*)(g_143850);
    /* 89f27 */ rdx = *(u64*)(rdi);
    /* 89f2a */ *(u32*)(rax + 0x1DC0) |= 0x80;
    /* 89f34 */ *(u64*)(rax + 0x1DF0) = rdx;
    /* 89f3b */ return rax;
}
