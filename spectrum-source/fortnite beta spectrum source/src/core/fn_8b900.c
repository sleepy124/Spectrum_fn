// fn_8b900
// address 0x8b900  size 0x18  instructions 4
// callers: fn_bfc10
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b900(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b900 */ rax = *(u64*)(g_143850);
    /* 8b907 */ xmm0 = *(f32*)(rax + 0x10A8);
    /* 8b90f */ /* asm: xmm0, dword ptr [rax + 0xc64] */
    /* 8b917 */ return rax;
}
