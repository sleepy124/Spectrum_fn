// fn_b6580
// address 0xb6580  size 0x1e  instructions 11
// callers: fn_b66e0, fn_b6b00
// global g_efdac (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b6580(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b6580 */ eax ^= eax;
    /* b6582 */ rdx = (u64)&g_efdac;

    L_b6589:
    /* b6589 */ rax += 0x4;
    /* b658d */ /* cmp *(u32*)(rdx rax), edi */
    /* b6590 */ if ((*(u32*)(rdx rax) == edi)) goto L_b659b;
    /* b6592 */ /* cmp rax, 0x74 */
    /* b6596 */ if ((rax != 0x74)) goto L_b6589;
    /* b6598 */ eax ^= eax;
    /* b659a */ return rax;

    L_b659b:
    /* b659b */ al = 0x1;
    /* b659d */ return rax;
}
