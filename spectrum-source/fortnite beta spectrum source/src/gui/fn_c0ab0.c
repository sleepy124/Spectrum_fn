// fn_c0ab0
// address 0xc0ab0  size 0x169  instructions 76
// callers: fn_95f00_missing_endmultiselect
// calls:   fn_84fb0, fn_890f0, fn_8b340_calling_popid_too_many_times, fn_8cd40, fn_8cfa0, fn_94000, fn_948e0, fn_95c90
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c0ab0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c0ab0 */ push(rbp);
    /* c0ab1 */ push(rbx);
    /* c0ab2 */ push(rdx);
    /* c0ab3 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* c0ab8 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* c0abf */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_c0c15;
    /* c0ac5 */ /* asm: rbx, rax */
    /* c0ac7 */ rax = *(u64*)(g_ef650);
    /* c0ace */ rbp = *(u64*)(rax);
    /* c0ad1 */ fn_8cd40(a0, a1, a2, a3, a4, a5);
    /* c0ad6 */ /* test al, al */
    /* c0ad8 */ if (((al & al) == 0)) goto L_c0b86;
    /* c0ade */ /* cmp *(u32*)(rbp + 0x1F88), 0x1 */
    /* c0ae5 */ if (((u32)*(u32*)(rbp + 0x1F88) > (u32)0x1)) goto L_c0b86;
    /* c0aeb */ rax = *(u64*)(rbp + 0x1EE8);
    /* c0af2 */ /* test *(u8*)(rax + 0x17), 0x10 */
    /* c0af6 */ if (((*(u8*)(rax + 0x17) & 0x10) == 0)) goto L_c0b86;

    L_c0afc:
    /* c0afc */ rdx = rax;
    /* c0aff */ rax = *(u64*)(rax + 0x3A0);
    /* c0b06 */ /* test rax, rax */
    /* c0b09 */ if (((rax & rax) == 0)) goto L_c0b86;
    /* c0b0b */ /* test *(u8*)(rax + 0x17), 0x10 */
    /* c0b0f */ if (((*(u8*)(rax + 0x17) & 0x10) != 0)) goto L_c0afc;
    /* c0b11 */ /* cmp rax, rbx */
    /* c0b14 */ if ((rax != rbx)) goto L_c0b86;
    /* c0b16 */ /* cmp *(u32*)(rdx + 0x1D0), 0x0 */
    /* c0b1d */ if ((*(u32*)(rdx + 0x1D0) != 0x0)) goto L_c0b86;
    /* c0b1f */ /* test *(u8*)(rbp + 0x1F7C), 0x80 */
    /* c0b26 */ if (((*(u8*)(rbp + 0x1F7C) & 0x80) != 0)) goto L_c0b86;
    /* c0b28 */ esi ^= esi;
    /* c0b2a */ rdi = rbx;
    /* c0b2d */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* c0b32 */ edi = *(u32*)(rbx + 0x3E4);
    /* c0b38 */ push(0x1);
    /* c0b3a */ edx ^= edx;
    /* c0b3c */ rcx = (u64)(rbx + 0x3F8);
    /* c0b43 */ pop(rsi);
    /* c0b44 */ fn_948e0(a0, a1, a2, a3, a4, a5);
    /* c0b49 */ /* cmp *(u8*)(rbp + 0x1EE0), 0x0 */
    /* c0b50 */ if ((*(u8*)(rbp + 0x1EE0) == 0x0)) goto L_c0b60;
    /* c0b52 */ *(u8*)(rbp + 0x1EE0) = 0x0;
    /* c0b59 */ *(u8*)(rbp + 0x1F38) = 0x2;

    L_c0b60:
    /* c0b60 */ *(u16*)(rbp + 0x1EE1) = 0x101;
    /* c0b69 */ ecx = *(u32*)(rbp + 0x1F80);
    /* c0b6f */ edx = *(u32*)(rbp + 0x1F7C);
    /* c0b75 */ esi = *(u32*)(rbp + 0x1F90);
    /* c0b7b */ edi = *(u32*)(rbp + 0x1F88);
    /* c0b81 */ fn_8cfa0(a0, a1, a2, a3, a4, a5);

    L_c0b86:
    /* c0b86 */ fn_890f0(a0, a1, a2, a3, a4, a5);
    /* c0b8b */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c0b90 */ xmm0 = *(f32*)(rbx + 0x118);
    /* c0b98 */ /* asm: xmm0, dword ptr [rbx + 0x28] */
    /* c0b9d */ rax = (s32)*(u32*)(rbp + 0x1E90);
    /* c0ba4 */ xmm1 = *(f32*)(rbx + 0x138);
    /* c0bac */ *(f32*)(rbx + 0x17C) = xmm0;
    /* c0bb4 */ xmm0 = *(f32*)(rbx + 0x130);
    /* c0bbc */ rax--;
    /* c0bbf */ /* asm: xmm0, dword ptr [rbx + 0x98] */
    /* c0bc7 */ /* asm: rax, rax, 0x38 */
    /* c0bcb */ rax += *(u64*)(rbp + 0x1E98);
    /* c0bd2 */ *(u8*)(rax + 0x37) = 0x0;
    /* c0bd6 */ rbp = *(u64*)(rax + 0xC);
    /* c0bda */ /* asm: xmm1, xmm0 */
    /* c0bdd */ if (/* b */ flags) goto L_c0be2;
    /* c0bdf */ xmm0 = xmm1;

    L_c0be2:
    /* c0be2 */ *(f32*)(rbx + 0x138) = xmm0;
    /* c0bea */ fn_95c90(a0, a1, a2, a3, a4, a5);
    /* c0bef */ *(u8*)(rbx + 0x158) = 0x0;
    /* c0bf6 */ *(u32*)(rbx + 0x1CC) = 0x1;
    /* c0c00 */ *(u8*)(rbx + 0x17B) = 0x0;
    /* c0c07 */ *(u64*)(rbx + 0x130) = rbp;
    /* c0c0e */ *(u32*)(rbx + 0x170) &= 0x0;

    L_c0c15:
    /* c0c15 */ pop(rax);
    /* c0c16 */ pop(rbx);
    /* c0c17 */ pop(rbp);
    /* c0c18 */ return rax;
}
