// fn_b8890
// address 0xb8890  size 0x1a  instructions 11
// callers: fn_c30d0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8890(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8890 */ eax = *(u32*)(rdi + 0x4);
    /* b8893 */ edx = *(u32*)(rdi + 0x8);
    /* b8896 */ /* cmp eax, edx */
    /* b8898 */ if ((eax == edx)) goto L_b88a9;
    /* b889a */ if (/* le */ flags) goto L_b88a0;
    /* b889c */ *(u32*)(rdi + 0x4) = edx;
    /* b889f */ /* asm: edx, eax */

    L_b88a0:
    /* b88a0 */ *(u32*)(rdi) = eax;
    /* b88a2 */ *(u32*)(rdi + 0x8) = eax;
    /* b88a5 */ *(u8*)(rdi + 0x16) = 0x0;

    L_b88a9:
    /* b88a9 */ return rax;
}
