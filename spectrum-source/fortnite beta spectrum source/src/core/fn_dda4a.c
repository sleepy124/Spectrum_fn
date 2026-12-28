// fn_dda4a
// address 0xdda4a  size 0x63  instructions 25
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dda4a(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dda4a */ rsp -= 0x18;
    /* dda4e */ xmm5 = xmm1;
    /* dda51 */ xmm1 = rax;
    /* dda56 */ xmm7 = xmm3;
    /* dda59 */ fn_d9860(a0, a1, a2, a3, a4, a5);
    /* dda5e */ xmm2 = xmm8;
    /* dda62 */ /* asm: xmm7, xmm5 */
    /* dda66 */ rsi = rsp;
    /* dda69 */ /* asm: xmm2, xmm6 */
    /* dda6d */ rdx = (u64)(rsp + 0x8);
    /* dda72 */ r8d ^= r8d;
    /* dda75 */ /* asm: ecx, eax */
    /* dda76 */ xmm0 = 0;
    /* dda79 */ rdi = r10;
    /* dda7c */ /* asm: xmm6, xmm6 */
    /* dda80 */ /* asm: xmm5, xmm5 */
    /* dda84 */ *(f32*)(rsp) = xmm6;
    /* dda89 */ /* asm: xmm3, xmm7 */
    /* dda8d */ *(f32*)(rsp + 0x4) = xmm5;
    /* dda93 */ /* asm: xmm2, xmm2 */
    /* dda97 */ *(f32*)(rsp + 0xC) = xmm3;
    /* dda9d */ *(f32*)(rsp + 0x8) = xmm2;
    /* ddaa3 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* ddaa8 */ rsp += 0x18;
    /* ddaac */ return rax;
}
