// fn_b8a20
// address 0xb8a20  size 0x29  instructions 12
// callers: fn_c7960_endmultiselect_focusscope_mismatch, fn_c8160
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8a20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8a20 */ /* test edi, edi */
    /* b8a22 */ if (((edi & edi) != 0)) goto L_b8a27;

    L_b8a24:
    /* b8a24 */ eax ^= eax;
    /* b8a26 */ return rax;

    L_b8a27:
    /* b8a27 */ rax = *(u64*)(g_ef650);
    /* b8a2e */ rax = *(u64*)(rax);
    /* b8a31 */ /* cmp *(u32*)(rax + 0x2280), edi */
    /* b8a37 */ if ((*(u32*)(rax + 0x2280) != edi)) goto L_b8a24;
    /* b8a39 */ /* cmp *(u8*)(rax + 0x2284), 0x0 */
    /* b8a40 */ if ((*(u8*)(rax + 0x2284) == 0x0)) goto L_b8a24;
    /* b8a42 */ rax += 0x2280;
    /* b8a48 */ return rax;
}
