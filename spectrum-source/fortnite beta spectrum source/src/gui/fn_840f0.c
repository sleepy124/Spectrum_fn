// fn_840f0
// address 0x840f0  size 0x69  instructions 29
// callers: fn_84160, fn_91920, fn_94d60, fn_95620_333, fn_99e40_navupdatewindowing
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_840f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 840f0 */ xmm3 = *(f32*)(rdi + 0x4);
    /* 840f5 */ xmm4 = *(f32*)(rdi);
    /* 840f9 */ xmm5 = xmm0;
    /* 840fc */ edx ^= edx;
    /* 840fe */ xmm2 = *(f32*)(rdi + 0x8);
    /* 84103 */ xmm0 = *(f32*)(rdi + 0xC);
    /* 84108 */ edi = 0xFFFFFFFF;
    /* 8410d */ /* asm: xmm3, xmm1 */
    /* 84111 */ /* asm: xmm4, xmm5 */
    /* 84115 */ rdi <<= 0x20;
    /* 84119 */ /* asm: xmm2, xmm5 */
    /* 8411d */ /* asm: xmm0, xmm1 */
    /* 84121 */ eax = xmm4;
    /* 84125 */ esi = xmm3;
    /* 84129 */ rsi <<= 0x20;
    /* 8412d */ ecx = eax;
    /* 8412f */ rcx |= rsi;
    /* 84132 */ esi = xmm2;
    /* 84136 */ /* asm: rcx, rax */
    /* 84138 */ rcx = rdx;
    /* 8413b */ rcx &= rdi;
    /* 8413e */ rcx |= rsi;
    /* 84141 */ esi = xmm0;
    /* 84145 */ xmm0 = rax;
    /* 8414a */ rsi <<= 0x20;
    /* 8414e */ ecx = ecx;
    /* 84150 */ rcx |= rsi;
    /* 84153 */ xmm1 = rcx;
    /* 84158 */ return rax;
}
