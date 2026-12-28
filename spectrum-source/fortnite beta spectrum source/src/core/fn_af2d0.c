// fn_af2d0
// address 0xaf2d0  size 0x32  instructions 17
// callers: fn_af610
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_af2d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* af2d0 */ /* cmp *(u16*)(rsi + 0x5E), -0x1 */
    /* af2d5 */ if ((*(u16*)(rsi + 0x5E) == -0x1)) goto L_af301;
    /* af2d7 */ al = *(u8*)(rsi + 0x71);
    /* af2da */ edx = eax;
    /* af2dc */ ecx = eax;
    /* af2de */ dl >>= 0x4;
    /* af2e1 */ ecx &= 0x3;
    /* af2e4 */ edx = (u8)dl;
    /* af2e7 */ /* edx, ecx */
    /* af2ea */ if (/* b */ flags) goto L_af301;
    /* af2ec */ dl = *(u8*)(rsi + 0x72);
    /* af2ef */ eax &= 0xFFFFFFFC;
    /* af2f2 */ edx &= 0x3;
    /* af2f5 */ eax |= edx;
    /* af2f7 */ *(u8*)(rsi + 0x71) = al;
    /* af2fa */ *(u8*)(rdi + 0x23A) = 0x1;

    L_af301:
    /* af301 */ return rax;
}
