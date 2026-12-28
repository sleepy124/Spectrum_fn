// fn_c08c0
// address 0xc08c0  size 0x5d  instructions 28
// callers: fn_ca290
// calls:   fn_c07f0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c08c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c08c0 */ /* asm: eax, xmm0 */
    /* c08c4 */ dx = *(u16*)(rdi + 0x12);
    /* c08c8 */ /* cmp ax, dx */
    /* c08cb */ if (((u16)ax < (u16)dx)) eax = edx;
    /* c08ce */ edx = *(u32*)(rdi + 0x14);
    /* c08d1 */ *(u16*)(rdi + 0x12) = ax;
    /* c08d5 */ /* asm: eax, xmm1 */
    /* c08d9 */ /* cmp ax, dx */
    /* c08dc */ if (((u16)ax < (u16)dx)) eax = edx;
    /* c08df */ dx = *(u16*)(rdi + 0x16);
    /* c08e3 */ *(u16*)(rdi + 0x14) = ax;
    /* c08e7 */ /* asm: eax, xmm2 */
    /* c08eb */ /* cmp ax, dx */
    /* c08ee */ if (((u16)ax < (u16)dx)) eax = edx;
    /* c08f1 */ edx = *(u32*)(rdi + 0x18);
    /* c08f4 */ *(u16*)(rdi + 0x16) = ax;
    /* c08f8 */ /* asm: eax, xmm3 */
    /* c08fc */ /* cmp ax, dx */
    /* c08ff */ if (((u16)ax < (u16)dx)) eax = edx;
    /* c0902 */ esi ^= esi;
    /* c0904 */ *(u16*)(rdi + 0x18) = ax;
    /* c0908 */ fn_c07f0(a0, a1, a2, a3, a4, a5);
    /* c090d */ eax = *(u32*)(rdi + 0x4);
    /* c0910 */ edx = *(u32*)(rdi);
    /* c0912 */ /* cmp eax, edx */
    /* c0914 */ if (((u32)eax < (u32)edx)) eax = edx;
    /* c0917 */ /* asm: xmm0, rax */
    /* c091c */ return rax;
}
