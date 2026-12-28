// fn_a6700
// address 0xa6700  size 0x24  instructions 11
// callers: fn_a6b40
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a6700(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a6700 */ rax = (s32)*(u32*)(rdi);
    /* a6703 */ *(u32*)(rdi + 0x34) &= 0x0;
    /* a6707 */ rax--;
    /* a670a */ rax <<= 0x6;
    /* a670e */ rax += *(u64*)(rdi + 0x8);
    /* a6712 */ /* cmp *(u32*)(rax + 0x20), 0x0 */
    /* a6716 */ if ((*(u32*)(rax + 0x20) == 0x0)) goto L_a671d;
    /* a6718 */ return fn_a6540(a0, a1, a2, a3, a4, a5); /* tail */

    L_a671d:
    /* a671d */ edx = *(u32*)(rdi + 0x78);
    /* a6720 */ *(u32*)(rax + 0x18) = edx;
    /* a6723 */ return rax;
}
