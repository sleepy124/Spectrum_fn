// fn_d8f30
// address 0xd8f30  size 0x37  instructions 19
// callers: fn_d9f50_fortplayerpawnathena, fn_da6f0
// calls:   fn_6efe6, fn_6f366
// global g_141970 (width 8)
// global g_141980 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8f30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8f30 */ push(rcx);
    /* d8f31 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* d8f36 */ /* test rax, rax */
    /* d8f39 */ if (((rax & rax) != 0)) goto L_d8f3f;

    L_d8f3b:
    /* d8f3b */ eax ^= eax;
    /* d8f3d */ goto L_ext_d8f67;

    L_d8f3f:
    /* d8f3f */ /* cmp *(u32*)(rax + 0x28), 0x0 */
    /* d8f43 */ if ((*(u32*)(rax + 0x28) == 0x0)) goto L_d8f3b;
    /* d8f45 */ rax = *(u64*)(g_141980);
    /* d8f4c */ /* cmp *(u8*)(rax), 0x0 */
    /* d8f4f */ if ((*(u8*)(rax) == 0x0)) goto L_d8f3b;
    /* d8f51 */ rax = *(u64*)(g_141970);
    /* d8f58 */ /* cmp *(u8*)(rax), 0x0 */
    /* d8f5b */ if ((*(u8*)(rax) != 0x0)) goto L_d8f3b;
    /* d8f5d */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* d8f62 */ /* test eax, eax */
    /* d8f64 */ al = (((eax & eax) == 0) ? 1 : 0); /* sete */
    /* d8f67 */ pop(rdx);
    /* d8f68 */ return rax;
}
