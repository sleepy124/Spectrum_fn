// fn_a3a70
// address 0xa3a70  size 0x32  instructions 15
// callers: fn_a3e80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3a70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3a70 */ rdx = (s32)*(u32*)(rdi + 0x70);
    /* a3a74 */ rax = *(u64*)(rdi + 0x78);
    /* a3a78 */ rdx <<= 0x7;
    /* a3a7c */ rdx += rax;

    L_a3a7f:
    /* a3a7f */ /* cmp rax, rdx */
    /* a3a82 */ if ((rax == rdx)) goto L_a3aa1;
    /* a3a84 */ rcx = *(u64*)(rax + 0x78);
    /* a3a88 */ /* cmp *(u8*)(rax + 0xD), 0x0 */
    /* a3a8c */ if ((*(u8*)(rax + 0xD) != 0x0)) goto L_a3a97;
    /* a3a8e */ *(u64*)(rcx + 0x48) = rax;
    /* a3a92 */ *(u16*)(rcx + 0x50) &= 0x0;

    L_a3a97:
    /* a3a97 */ *(u16*)(rcx + 0x50)++;
    /* a3a9b */ rax -= -0x80;
    /* a3a9f */ goto L_a3a7f;

    L_a3aa1:
    /* a3aa1 */ return rax;
}
