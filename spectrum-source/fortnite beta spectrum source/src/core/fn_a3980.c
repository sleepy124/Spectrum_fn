// fn_a3980
// address 0xa3980  size 0x2b  instructions 13
// callers: fn_ab810
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3980(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3980 */ xmm1 = xmm0;
    /* a3983 */ eax ^= eax;
    /* a3985 */ ecx = 0xFF;

    L_a398a:
    /* a398a */ /* asm: xmm0, eax */
    /* a398e */ /* asm: xmm0, xmm1 */
    /* a3992 */ /* asm: rdx, xmm0 */
    /* a3997 */ /* cmp ecx, edx */
    /* a3999 */ if (((u32)ecx < (u32)edx)) edx = ecx;
    /* a399c */ *(u8*)(rdi rax) = dl;
    /* a399f */ rax++;
    /* a39a2 */ /* cmp rax, 0x100 */
    /* a39a8 */ if ((rax != 0x100)) goto L_a398a;
    /* a39aa */ return rax;
}
