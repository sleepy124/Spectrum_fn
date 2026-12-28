// fn_bc070
// address 0xbc070  size 0x67  instructions 22
// callers: fn_bfc10, fn_c0920_menubar
// calls:   fn_84fb0
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bc070(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bc070 */ push(rdx);
    /* bc071 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* bc076 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* bc07d */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_bc0d5;
    /* bc07f */ rdx = *(u64*)(g_ef650);
    /* bc086 */ xmm1 = *(f32*)(rax + 0x144);
    /* bc08e */ rdx = *(u64*)(rdx);
    /* bc091 */ xmm0 = *(f32*)(rdx + 0xC54);
    /* bc099 */ /* asm: xmm0, xmm0 */
    /* bc09d */ /* asm: xmm0, dword ptr [rdx + 0x10a8] */
    /* bc0a5 */ /* asm: xmm1, xmm0 */
    /* bc0a8 */ if (/* b */ flags) goto L_bc0ad;
    /* bc0aa */ xmm0 = xmm1;

    L_bc0ad:
    /* bc0ad */ xmm1 = *(f32*)(rax + 0x150);
    /* bc0b5 */ *(f32*)(rax + 0x144) = xmm0;
    /* bc0bd */ xmm0 = *(f32*)(rdx + 0xC54);
    /* bc0c5 */ /* asm: xmm1, xmm0 */
    /* bc0c8 */ if (/* b */ flags) goto L_bc0cd;
    /* bc0ca */ xmm0 = xmm1;

    L_bc0cd:
    /* bc0cd */ *(f32*)(rax + 0x150) = xmm0;

    L_bc0d5:
    /* bc0d5 */ pop(rax);
    /* bc0d6 */ return rax;
}
