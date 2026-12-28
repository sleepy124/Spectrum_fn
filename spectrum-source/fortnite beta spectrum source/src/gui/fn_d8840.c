// fn_d8840
// address 0xd8840  size 0x2f  instructions 12
// callers: fn_d8a70, fn_df920_advanced_tabs
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8840(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8840 */ xmm2 = xmm0;
    /* d8843 */ xmm0 = *(f32*)(rdi + 0x4);
    /* d8848 */ /* asm: xmm1, xmm0 */
    /* d884c */ /* asm: xmm1, dword ptr [rdi + 8] */
    /* d8851 */ /* asm: xmm0, xmm2 */
    /* d8855 */ /* asm: xmm0, dword ptr [rdi] */
    /* d8859 */ rdx = xmm1;
    /* d885e */ rdx <<= 0x20;
    /* d8862 */ eax = xmm0;
    /* d8866 */ rax |= rdx;
    /* d8869 */ xmm0 = rax;
    /* d886e */ return rax;
}
