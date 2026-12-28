// fn_bac0
// address 0xbac0  size 0x3d  instructions 16
// callers: (none)
// global g_40960 (width 8)
// global g_418c8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bac0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0bac0 */ push(rbp);
    /* 0bac1 */ rbp = rsp;
    /* 0bac4 */ rsp -= 0x10;
    /* 0bac8 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0bacc */ rax = *(u64*)(g_418c8);
    /* 0bad3 */ rdi = *(u64*)(rbp - 0x8);
    /* 0bad7 */ call rax;
    /* 0bad9 */ *(f32*)(rbp - 0xC) = xmm0;
    /* 0bade */ xmm0 = *(f32*)(rbp - 0xC);
    /* 0bae3 */ /* asm: xmm0, xmm0 */
    /* 0bae7 */ xmm1 = *(f64*)(g_40960);
    /* 0baef */ /* asm: xmm0, xmm1 */
    /* 0baf3 */ /* asm: xmm0, xmm0 */
    /* 0baf7 */ rsp += 0x10;
    /* 0bafb */ pop(rbp);
    /* 0bafc */ return rax;
}
