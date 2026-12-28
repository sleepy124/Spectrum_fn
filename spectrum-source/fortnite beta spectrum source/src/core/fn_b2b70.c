// fn_b2b70
// address 0xb2b70  size 0x49  instructions 19
// callers: fn_b31c0
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b2b70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b2b70 */ rax = *(u64*)(g_ef650);
    /* b2b77 */ xmm0 = 0;
    /* b2b7a */ rax = *(u64*)(rax);
    /* b2b7d */ rax = *(u64*)(rax + 0x1390);
    /* b2b84 */ rax = *(u64*)(rax + 0x1C0);
    /* b2b8b */ /* test rax, rax */
    /* b2b8e */ if (((rax & rax) == 0)) goto L_b2bb8;
    /* b2b90 */ /* test edi, edi */
    /* b2b92 */ if (((edi & edi) /* ns */)) goto L_b2b97;
    /* b2b94 */ edi = *(u32*)(rax + 0xC);

    L_b2b97:
    /* b2b97 */ xmm1 = *(f32*)(rax + 0x14);
    /* b2b9c */ xmm0 = *(f32*)(rax + 0x18);
    /* b2ba1 */ rdi = (s32)edi;
    /* b2ba4 */ /* asm: rdi, rdi, 0x1c */
    /* b2ba8 */ rdi += *(u64*)(rax + 0x68);
    /* b2bac */ /* asm: xmm0, xmm1 */
    /* b2bb0 */ /* asm: xmm0, dword ptr [rdi] */
    /* b2bb4 */ /* asm: xmm0, xmm1 */

    L_b2bb8:
    /* b2bb8 */ return rax;
}
