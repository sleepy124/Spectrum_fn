// fn_d5f00
// address 0xd5f00  size 0x2f  instructions 18
// callers: fn_8fba0
// calls:   fn_d5a80, fn_d5ab0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d5f00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d5f00 */ r8 = rdi;
    /* d5f03 */ rdi = rsi;
    /* d5f06 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* d5f0b */ /* asm: r9, rax */
    /* d5f0d */ /* test r9, r9 */
    /* d5f10 */ if (((r9 & r9) == 0)) goto L_ext_d5f2f; /* outside */

    L_d5f12:
    /* d5f12 */ /* cmp *(u8*)(r8), 0x0 */
    /* d5f16 */ if ((*(u8*)(r8) == 0x0)) goto L_d5f2c;
    /* d5f18 */ rdx = r9;
    /* d5f1b */ rdi = r8;
    /* d5f1e */ fn_d5ab0(a0, a1, a2, a3, a4, a5);
    /* d5f23 */ /* test eax, eax */
    /* d5f25 */ if (((eax & eax) == 0)) goto L_ext_d5f2f; /* outside */
    /* d5f27 */ r8++;
    /* d5f2a */ goto L_d5f12;

    L_d5f2c:
    /* d5f2c */ r8d ^= r8d;
    /* d5f2f */ /* asm: r8, rax */
    /* d5f31 */ return rax;
}
