// fn_b89c0
// address 0xb89c0  size 0x29  instructions 10
// callers: fn_b89f0, fn_ba2e0, fn_ba850, fn_bfc10, fn_c0c20, fn_c3dc0, fn_c68b0, fn_d4d80_close
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b89c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b89c0 */ xmm1 = *(f32*)(rdi + 0xC);
    /* b89c5 */ /* asm: xmm1, dword ptr [rdi + 4] */
    /* b89ca */ xmm0 = *(f32*)(rdi + 0x8);
    /* b89cf */ /* asm: xmm0, dword ptr [rdi] */
    /* b89d3 */ rdx = xmm1;
    /* b89d8 */ rdx <<= 0x20;
    /* b89dc */ eax = xmm0;
    /* b89e0 */ rax |= rdx;
    /* b89e3 */ xmm0 = rax;
    /* b89e8 */ return rax;
}
