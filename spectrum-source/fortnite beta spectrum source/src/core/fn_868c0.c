// fn_868c0
// address 0x868c0  size 0x80  instructions 35
// callers: fn_90020
// global g_e8694 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_868c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 868c0 */ eax = (u8)dil;
    /* 868c4 */ xmm1 = *(f32*)(g_e8694);
    /* 868cc */ ecx = edi;
    /* 868ce */ edx ^= edx;
    /* 868d0 */ /* asm: xmm0, eax */
    /* 868d4 */ ecx = (u8)ch;
    /* 868d7 */ r8 = -0x100000000;
    /* 868e1 */ /* asm: xmm0, xmm1 */
    /* 868e5 */ eax = xmm0;
    /* 868e9 */ /* asm: xmm0, ecx */
    /* 868ed */ ecx = eax;
    /* 868ef */ /* asm: xmm0, xmm1 */
    /* 868f3 */ esi = xmm0;
    /* 868f7 */ rsi <<= 0x20;
    /* 868fb */ rcx |= rsi;
    /* 868fe */ /* asm: rcx, rax */
    /* 86900 */ ecx = edi;
    /* 86902 */ edi >>= 0x18;
    /* 86905 */ ecx >>= 0x10;
    /* 86908 */ ecx = (u8)cl;
    /* 8690b */ /* asm: xmm0, ecx */
    /* 8690f */ rcx = rdx;
    /* 86912 */ rcx &= r8;
    /* 86915 */ /* asm: xmm0, xmm1 */
    /* 86919 */ esi = xmm0;
    /* 8691d */ /* asm: xmm0, edi */
    /* 86921 */ rcx |= rsi;
    /* 86924 */ ecx = ecx;
    /* 86926 */ /* asm: xmm0, xmm1 */
    /* 8692a */ esi = xmm0;
    /* 8692e */ xmm0 = rax;
    /* 86933 */ rsi <<= 0x20;
    /* 86937 */ rcx |= rsi;
    /* 8693a */ xmm1 = rcx;
    /* 8693f */ return rax;
}
