// fn_83a10
// address 0x83a10  size 0x114  instructions 66
// callers: fn_8e040, fn_965b0_collapse
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_83a10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 83a10 */ /* cmp *(u8*)(rdi + 0xCF), 0x0 */
    /* 83a17 */ if ((*(u8*)(rdi + 0xCF) == 0x0)) goto L_83a2b;
    /* 83a19 */ /* cmp *(u8*)(rdi + 0xE4), 0x0 */
    /* 83a20 */ if (((s8)*(u8*)(rdi + 0xE4) > (s8)0x0)) goto L_83a2b;
    /* 83a22 */ /* cmp *(u8*)(rdi + 0xE5), 0x0 */
    /* 83a29 */ if (((s8)*(u8*)(rdi + 0xE5) <= (s8)0x0)) goto L_83a46;

    L_83a2b:
    /* 83a2b */ /* cmp *(u8*)(rdi + 0xD4), 0x0 */
    /* 83a32 */ if ((*(u8*)(rdi + 0xD4) == 0x0)) goto L_83a55;
    /* 83a34 */ /* cmp *(u8*)(rdi + 0xED), 0x0 */
    /* 83a3b */ if ((*(u8*)(rdi + 0xED) != 0x0)) goto L_83a55;
    /* 83a3d */ /* cmp *(u8*)(rdi + 0xEC), 0x0 */
    /* 83a44 */ if (((s8)*(u8*)(rdi + 0xEC) <= (s8)0x0)) goto L_83a55;

    L_83a46:
    /* 83a46 */ rax = *(u64*)(rdi + 0x40);
    /* 83a4a */ *(u64*)(rsi) = rax;
    /* 83a4d */ rax = *(u64*)(rdi + 0x48);
    /* 83a51 */ *(u64*)(rdx) = rax;
    /* 83a54 */ return rax;

    L_83a55:
    /* 83a55 */ xmm0 = *(f32*)(rdi + 0x50);
    /* 83a5a */ xmm1 = 0;
    /* 83a5d */ /* asm: xmm0, xmm1 */
    /* 83a60 */ if (/* p */ flags) goto L_83a7c;
    /* 83a62 */ if (/* ne */ flags) goto L_83a7c;
    /* 83a64 */ xmm0 = *(f32*)(rdi + 0x130);
    /* 83a6c */ /* asm: xmm0, dword ptr [rdi + 0x128] */
    /* 83a74 */ /* asm: eax, xmm0 */
    /* 83a78 */ /* asm: xmm0, eax */

    L_83a7c:
    /* 83a7c */ *(f32*)(rsi) = xmm0;
    /* 83a80 */ xmm0 = *(f32*)(rdi + 0x54);
    /* 83a85 */ xmm1 = 0;
    /* 83a88 */ /* asm: xmm0, xmm1 */
    /* 83a8b */ if (/* p */ flags) goto L_83aa7;
    /* 83a8d */ if (/* ne */ flags) goto L_83aa7;
    /* 83a8f */ xmm0 = *(f32*)(rdi + 0x134);
    /* 83a97 */ /* asm: xmm0, dword ptr [rdi + 0x12c] */
    /* 83a9f */ /* asm: eax, xmm0 */
    /* 83aa3 */ /* asm: xmm0, eax */

    L_83aa7:
    /* 83aa7 */ *(f32*)(rsi + 0x4) = xmm0;
    /* 83aac */ xmm0 = *(f32*)(rdi + 0x50);
    /* 83ab1 */ xmm1 = 0;
    /* 83ab4 */ /* asm: xmm0, xmm1 */
    /* 83ab7 */ if (/* p */ flags) goto L_83ae3;
    /* 83ab9 */ if (/* ne */ flags) goto L_83ae3;
    /* 83abb */ xmm1 = *(f32*)(rdi + 0x130);
    /* 83ac3 */ xmm0 = *(f32*)(rdi + 0x138);
    /* 83acb */ /* asm: xmm1, xmm0 */
    /* 83ace */ if (/* b */ flags) goto L_83ad3;
    /* 83ad0 */ xmm0 = xmm1;

    L_83ad3:
    /* 83ad3 */ /* asm: xmm0, dword ptr [rdi + 0x128] */
    /* 83adb */ /* asm: eax, xmm0 */
    /* 83adf */ /* asm: xmm0, eax */

    L_83ae3:
    /* 83ae3 */ *(f32*)(rdx) = xmm0;
    /* 83ae7 */ xmm0 = *(f32*)(rdi + 0x54);
    /* 83aec */ xmm1 = 0;
    /* 83aef */ /* asm: xmm0, xmm1 */
    /* 83af2 */ if (/* p */ flags) goto L_83b1e;
    /* 83af4 */ if (/* ne */ flags) goto L_83b1e;
    /* 83af6 */ xmm1 = *(f32*)(rdi + 0x134);
    /* 83afe */ xmm0 = *(f32*)(rdi + 0x13C);
    /* 83b06 */ /* asm: xmm1, xmm0 */
    /* 83b09 */ if (/* b */ flags) goto L_83b0e;
    /* 83b0b */ xmm0 = xmm1;

    L_83b0e:
    /* 83b0e */ /* asm: xmm0, dword ptr [rdi + 0x12c] */
    /* 83b16 */ /* asm: eax, xmm0 */
    /* 83b1a */ /* asm: xmm0, eax */

    L_83b1e:
    /* 83b1e */ *(f32*)(rdx + 0x4) = xmm0;
    /* 83b23 */ return rax;
}
