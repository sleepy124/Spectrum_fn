// fn_c7120
// address 0xc7120  size 0x46  instructions 22
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c7120(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c7120 */ rsp -= 0x18;
    /* c7124 */ xmm2 = xmm0;
    /* c7127 */ eax ^= eax;
    /* c7129 */ r9 = rdx;
    /* c712c */ *(f64*)(rsp + 0x8) = xmm0;
    /* c7132 */ xmm0 = 0;
    /* c7135 */ r8 = rsp;
    /* c7138 */ edx = ecx;
    /* c713a */ /* asm: xmm1, xmm0 */
    /* c713e */ rcx = (u64)(rsp + 0x8);
    /* c7143 */ *(f64*)(rsp) = xmm1;
    /* c7148 */ if (/* be */ flags) r8 = rax;
    /* c714c */ /* asm: xmm2, xmm0 */
    /* c7150 */ if (/* be */ flags) rcx = rax;
    /* c7154 */ push(rax);
    /* c7155 */ push(rdx);
    /* c7156 */ rdx = rsi;
    /* c7159 */ push(0x9);
    /* c715b */ pop(rsi);
    /* c715c */ fn_c6b20(a0, a1, a2, a3, a4, a5);
    /* c7161 */ rsp += 0x28;
    /* c7165 */ return rax;
}
