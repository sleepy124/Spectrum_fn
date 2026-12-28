// fn_c7080
// address 0xc7080  size 0x47  instructions 22
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c7080(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c7080 */ rsp -= 0x18;
    /* c7084 */ xmm2 = xmm0;
    /* c7087 */ eax ^= eax;
    /* c7089 */ r9 = rdx;
    /* c708c */ *(f32*)(rsp + 0xC) = xmm0;
    /* c7092 */ xmm0 = 0;
    /* c7095 */ r8 = (u64)(rsp + 0x8);
    /* c709a */ edx = ecx;
    /* c709c */ /* asm: xmm1, xmm0 */
    /* c709f */ rcx = (u64)(rsp + 0xC);
    /* c70a4 */ *(f32*)(rsp + 0x8) = xmm1;
    /* c70aa */ if (/* be */ flags) r8 = rax;
    /* c70ae */ /* asm: xmm2, xmm0 */
    /* c70b1 */ if (/* be */ flags) rcx = rax;
    /* c70b5 */ push(rax);
    /* c70b6 */ push(rdx);
    /* c70b7 */ rdx = rsi;
    /* c70ba */ push(0x8);
    /* c70bc */ pop(rsi);
    /* c70bd */ fn_c6b20(a0, a1, a2, a3, a4, a5);
    /* c70c2 */ rsp += 0x28;
    /* c70c6 */ return rax;
}
