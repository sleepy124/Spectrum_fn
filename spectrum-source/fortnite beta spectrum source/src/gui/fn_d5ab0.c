// fn_d5ab0
// address 0xd5ab0  size 0x2d  instructions 19
// callers: fn_c3dc0, fn_d5f00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d5ab0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d5ab0 */ /* asm: rdx, rax */
    /* d5ab2 */ edx ^= edx;

    L_d5ab4:
    /* d5ab4 */ /* cmp rax, rdx */
    /* d5ab7 */ if ((rax == rdx)) goto L_d5ada;
    /* d5ab9 */ cl = *(u8*)(rdi rdx);
    /* d5abc */ /* test cl, cl */
    /* d5abe */ if (((cl & cl) == 0)) goto L_d5aca;
    /* d5ac0 */ /* cmp cl, *(u8*)(rsi rdx) */
    /* d5ac3 */ if ((cl != *(u8*)(rsi rdx))) goto L_d5aca;
    /* d5ac5 */ rdx++;
    /* d5ac8 */ goto L_d5ab4;

    L_d5aca:
    /* d5aca */ /* cmp rax, rdx */
    /* d5acd */ if ((rax == rdx)) goto L_d5ada;
    /* d5acf */ eax = (u8)*(u8*)(rdi rdx);
    /* d5ad3 */ edx = (u8)*(u8*)(rsi rdx);
    /* d5ad7 */ eax -= edx;
    /* d5ad9 */ return rax;

    L_d5ada:
    /* d5ada */ eax ^= eax;
    /* d5adc */ return rax;
}
