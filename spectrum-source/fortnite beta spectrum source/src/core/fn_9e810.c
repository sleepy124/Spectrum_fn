// fn_9e810
// address 0x9e810  size 0xa4  instructions 41
// callers: fn_850a0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9e810(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9e810 */ xmm3 = xmm0;
    /* 9e813 */ xmm4 = *(f32*)(rdi + 0xC);
    /* 9e818 */ xmm0 = *(f32*)(rsi + 0xC);
    /* 9e81d */ edx ^= edx;
    /* 9e81f */ xmm6 = *(f32*)(rdi + 0x4);
    /* 9e824 */ xmm7 = *(f32*)(rdi);
    /* 9e828 */ r8 = -0x100000000;
    /* 9e832 */ /* asm: xmm0, xmm4 */
    /* 9e836 */ xmm1 = *(f32*)(rsi + 0x4);
    /* 9e83b */ xmm2 = *(f32*)(rsi);
    /* 9e83f */ xmm5 = *(f32*)(rdi + 0x8);
    /* 9e844 */ /* asm: xmm1, xmm6 */
    /* 9e848 */ /* asm: xmm2, xmm7 */
    /* 9e84c */ /* asm: xmm0, xmm3 */
    /* 9e850 */ /* asm: xmm1, xmm3 */
    /* 9e854 */ /* asm: xmm2, xmm3 */
    /* 9e858 */ xmm8 = xmm0;
    /* 9e85c */ xmm0 = *(f32*)(rsi + 0x8);
    /* 9e861 */ /* asm: xmm8, xmm4 */
    /* 9e866 */ /* asm: xmm0, xmm5 */
    /* 9e86a */ /* asm: xmm1, xmm6 */
    /* 9e86e */ /* asm: xmm2, xmm7 */
    /* 9e872 */ esi = xmm8;
    /* 9e877 */ /* asm: xmm0, xmm3 */
    /* 9e87b */ rcx = xmm1;
    /* 9e880 */ rsi <<= 0x20;
    /* 9e884 */ eax = xmm2;
    /* 9e888 */ rcx <<= 0x20;
    /* 9e88c */ edi = eax;
    /* 9e88e */ rcx |= rdi;
    /* 9e891 */ rdi = rdx;
    /* 9e894 */ /* asm: rcx, rax */
    /* 9e896 */ rdi &= r8;
    /* 9e899 */ /* asm: xmm0, xmm5 */
    /* 9e89d */ ecx = xmm0;
    /* 9e8a1 */ xmm0 = rax;
    /* 9e8a6 */ rcx |= rdi;
    /* 9e8a9 */ ecx = ecx;
    /* 9e8ab */ rcx |= rsi;
    /* 9e8ae */ xmm1 = rcx;
    /* 9e8b3 */ return rax;
}
