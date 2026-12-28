// fn_88ba0
// address 0x88ba0  size 0x23  instructions 8
// callers: fn_dd470
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_88ba0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 88ba0 */ rax = *(u64*)(g_143850);
    /* 88ba7 */ rax = *(u64*)(rax + 0x1ED8);
    /* 88bae */ rdx = *(u64*)(rax);
    /* 88bb1 */ /* cmp *(u8*)(rdx + 0x50), 0x0 */
    /* 88bb5 */ rax = (u64)(rdx + 0x50);
    /* 88bb9 */ edx = 0x0;
    /* 88bbe */ if (/* e */ flags) rax = rdx;
    /* 88bc2 */ return rax;
}
