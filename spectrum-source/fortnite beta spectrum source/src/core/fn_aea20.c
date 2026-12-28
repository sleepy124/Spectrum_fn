// fn_aea20
// address 0xaea20  size 0x62  instructions 32
// callers: fn_aea90
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_aea20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* aea20 */ xmm2 = 0;
    /* aea23 */ ecx = *(u32*)(rdi + 0x6C);
    /* aea26 */ edx ^= edx;
    /* aea28 */ xmm1 = xmm2;

    L_aea2b:
    /* aea2b */ /* cmp ecx, edx */
    /* aea2d */ if (((s32)ecx <= (s32)edx)) goto L_aea51;
    /* aea2f */ /* asm: rax, rdx, 0x74 */
    /* aea33 */ rax += *(u64*)(rdi + 0x18);
    /* aea37 */ /* cmp *(u8*)(rax + 0x66), 0x0 */
    /* aea3b */ if ((*(u8*)(rax + 0x66) == 0x0)) goto L_aea4c;
    /* aea3d */ /* test *(u8*)(rax), 0x8 */
    /* aea40 */ if (((*(u8*)(rax) & 0x8) == 0)) goto L_aea4c;
    /* aea42 */ /* asm: xmm1, dword ptr [rax + 0x1c] */
    /* aea47 */ /* asm: xmm2, dword ptr [rax + 0x10] */

    L_aea4c:
    /* aea4c */ rdx++;
    /* aea4f */ goto L_aea2b;

    L_aea51:
    /* aea51 */ edx ^= edx;

    L_aea53:
    /* aea53 */ /* cmp ecx, edx */
    /* aea55 */ if (((s32)ecx <= (s32)edx)) goto L_aea81;
    /* aea57 */ /* asm: rax, rdx, 0x74 */
    /* aea5b */ rax += *(u64*)(rdi + 0x18);
    /* aea5f */ /* cmp *(u8*)(rax + 0x66), 0x0 */
    /* aea63 */ if ((*(u8*)(rax + 0x66) == 0x0)) goto L_aea7c;
    /* aea65 */ /* test *(u8*)(rax), 0x8 */
    /* aea68 */ if (((*(u8*)(rax) & 0x8) == 0)) goto L_aea7c;
    /* aea6a */ xmm0 = *(f32*)(rax + 0x10);
    /* aea6f */ /* asm: xmm0, xmm2 */
    /* aea73 */ /* asm: xmm0, xmm1 */
    /* aea77 */ *(f32*)(rax + 0x1C) = xmm0;

    L_aea7c:
    /* aea7c */ rdx++;
    /* aea7f */ goto L_aea53;

    L_aea81:
    /* aea81 */ return rax;
}
