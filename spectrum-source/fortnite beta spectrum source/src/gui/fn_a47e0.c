// fn_a47e0
// address 0xa47e0  size 0x28  instructions 13
// callers: fn_a9710, fn_a9830, fn_aa3c0, fn_be630
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a47e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a47e0 */ rax = (s32)*(u32*)(rdi + 0x18);
    /* a47e4 */ esi = (u16)si;
    /* a47e7 */ /* cmp rsi, rax */
    /* a47ea */ if (((u64)rsi < (u64)rax)) goto L_a47f1;

    L_a47ec:
    /* a47ec */ rax = *(u64*)(rdi + 0x38);
    /* a47f0 */ return rax;

    L_a47f1:
    /* a47f1 */ rax = *(u64*)(rdi + 0x20);
    /* a47f5 */ eax = (u16)*(u16*)(rax rsi * 2);
    /* a47f9 */ /* cmp ax, -0x1 */
    /* a47fd */ if ((ax == -0x1)) goto L_a47ec;
    /* a47ff */ /* asm: rax, rax, 0x28 */
    /* a4803 */ rax += *(u64*)(rdi + 0x30);
    /* a4807 */ return rax;
}
