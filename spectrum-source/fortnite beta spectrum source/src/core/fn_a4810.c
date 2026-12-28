// fn_a4810
// address 0xa4810  size 0x26  instructions 13
// callers: fn_a4840, fn_aa3c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4810(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4810 */ rax = (s32)*(u32*)(rdi + 0x18);
    /* a4814 */ esi = (u16)si;
    /* a4817 */ /* cmp rsi, rax */
    /* a481a */ if (((u64)rsi < (u64)rax)) goto L_a481f;

    L_a481c:
    /* a481c */ eax ^= eax;
    /* a481e */ return rax;

    L_a481f:
    /* a481f */ rax = *(u64*)(rdi + 0x20);
    /* a4823 */ eax = (u16)*(u16*)(rax rsi * 2);
    /* a4827 */ /* cmp ax, -0x1 */
    /* a482b */ if ((ax == -0x1)) goto L_a481c;
    /* a482d */ /* asm: rax, rax, 0x28 */
    /* a4831 */ rax += *(u64*)(rdi + 0x30);
    /* a4835 */ return rax;
}
