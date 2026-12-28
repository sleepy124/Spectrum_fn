// fn_d8e30
// address 0xd8e30  size 0x33  instructions 13
// callers: fn_df920_advanced_tabs
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8e30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8e30 */ rax = *(u64*)(rdi + 0x10);
    /* d8e34 */ rcx = *(u64*)(rdi + 0x18);
    /* d8e38 */ xmm4 = *(f32*)(rax);
    /* d8e3c */ rax = *(u64*)(rdi + 0x8);
    /* d8e40 */ /* asm: xmm0, xmm4 */
    /* d8e44 */ /* asm: xmm3, xmm4 */
    /* d8e48 */ /* asm: xmm0, dword ptr [rax] */
    /* d8e4c */ rax = *(u64*)(rdi);
    /* d8e4f */ /* asm: xmm2, xmm4 */
    /* d8e53 */ /* asm: xmm1, xmm4 */
    /* d8e57 */ rdi = *(u64*)(rax);
    /* d8e5a */ /* asm: xmm1, dword ptr [rcx] */
    /* d8e5e */ return fn_d8ae0(a0, a1, a2, a3, a4, a5); /* tail */
}
