// fn_b6a00
// address 0xb6a00  size 0x56  instructions 23
// callers: fn_ca290
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b6a00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b6a00 */ rax = *(u64*)(g_ef650);
    /* b6a07 */ rdx = *(u64*)(rax);
    /* b6a0a */ rax = (s32)*(u32*)(rdx + 0x1EB0);
    /* b6a11 */ /* cmp *(u32*)(rdx + 0x1EA0), eax */
    /* b6a17 */ if (((s32)*(u32*)(rdx + 0x1EA0) <= (s32)eax)) goto L_b6a53;
    /* b6a19 */ rsi = *(u64*)(rdx + 0x1390);
    /* b6a20 */ /* test *(u8*)(rsi + 0x17), 0x10 */
    /* b6a24 */ if (((*(u8*)(rsi + 0x17) & 0x10) != 0)) goto L_b6a53;
    /* b6a26 */ /* asm: rax, rax, 0x38 */
    /* b6a2a */ rax += *(u64*)(rdx + 0x1EA8);
    /* b6a31 */ ecx = *(u32*)(rax + 0x18);
    /* b6a34 */ /* cmp *(u32*)(rsi + 0x170), ecx */
    /* b6a3a */ if ((*(u32*)(rsi + 0x170) != ecx)) goto L_b6a53;
    /* b6a3c */ rdi = *(u64*)(rax + 0x8);
    /* b6a40 */ /* test rdi, rdi */
    /* b6a43 */ if (((rdi & rdi) == 0)) goto L_b6a53;
    /* b6a45 */ /* test *(u8*)(rdi + 0x17), 0x10 */
    /* b6a49 */ if (((*(u8*)(rdi + 0x17) & 0x10) == 0)) goto L_b6a53;
    /* b6a4b */ push(0x1);
    /* b6a4d */ pop(rdx);
    /* b6a4e */ return fn_89ab0(a0, a1, a2, a3, a4, a5); /* tail */

    L_b6a53:
    /* b6a53 */ eax ^= eax;
    /* b6a55 */ return rax;
}
