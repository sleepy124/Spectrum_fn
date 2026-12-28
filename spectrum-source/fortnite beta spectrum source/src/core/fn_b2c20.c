// fn_b2c20
// address 0xb2c20  size 0x90  instructions 70
// callers: fn_b31c0
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b2c20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b2c20 */ rdx = *(u64*)(g_ef650);
    /* b2c27 */ /* asm: edi, eax */
    /* b2c28 */ xmm1 = xmm0;
    /* b2c2b */ rsi = *(u64*)(rdx);
    /* b2c2e */ rdx = *(u64*)(rsi + 0x1390);
    /* b2c35 */ rdx = *(u64*)(rdx + 0x1C0);
    /* b2c3c */ xmm5 = *(f32*)(rdx + 0x18);
    /* b2c41 */ xmm4 = *(f32*)(rdx + 0x14);
    /* b2c46 */ r8d = *(u32*)(rdx + 0x4);
    /* b2c4a */ rdi = *(u64*)(rdx + 0x68);
    /* b2c4e */ xmm6 = xmm5;
    /* b2c51 */ /* asm: xmm6, xmm4 */

    L_b2c55:
    /* b2c55 */ /* test eax, eax */
    /* b2c57 */ if (((eax & eax) /* ns */)) goto L_b2c5c;
    /* b2c59 */ eax = *(u32*)(rdx + 0xC);

    L_b2c5c:
    /* b2c5c */ /* test r8d, 0x4 */
    /* b2c63 */ if (((r8d & 0x4) != 0)) goto L_b2c6e;
    /* b2c65 */ ecx = *(u32*)(rdx + 0x10);
    /* b2c68 */ ecx--;
    /* b2c6a */ /* cmp ecx, eax */
    /* b2c6c */ if (((s32)ecx > (s32)eax)) goto L_b2c76;

    L_b2c6e:
    /* b2c6e */ r9d ^= r9d;
    /* b2c71 */ xmm0 = 0;
    /* b2c74 */ goto L_ext_b2cb7;

    L_b2c76:
    /* b2c76 */ r9b = *(u8*)(rdx + 0x9);
    /* b2c7a */ ecx = eax;
    /* b2c7c */ /* test eax, eax */
    /* b2c7e */ if (((eax & eax) /* ns */)) goto L_b2c83;
    /* b2c80 */ ecx = *(u32*)(rdx + 0xC);

    L_b2c83:
    /* b2c83 */ ecx++;
    /* b2c85 */ rcx = (s32)ecx;
    /* b2c88 */ /* asm: rcx, rcx, 0x1c */
    /* b2c8c */ r10 = (u64)(rdi rcx);
    /* b2c90 */ rcx = (u64)(rdi rcx - 0x1C);
    /* b2c95 */ /* test r9b, r9b */
    /* b2c98 */ if (((r9b & r9b) == 0)) goto L_b2ca7;
    /* b2c9a */ xmm0 = *(f32*)(r10 + 0x4);
    /* b2ca0 */ /* asm: xmm0, dword ptr [rcx + 4] */
    /* b2ca5 */ goto L_ext_b2cb0;

    L_b2ca7:
    /* b2ca7 */ xmm0 = *(f32*)(r10);
    /* b2cac */ /* asm: xmm0, dword ptr [rcx] */
    /* b2cb0 */ /* asm: xmm0, xmm6 */
    /* b2cb4 */ r9b = 0x1;
    /* b2cb7 */ /* test r8d, 0x8 */
    /* b2cbe */ if (((r8d & 0x8) != 0)) goto L_ext_b2cdc; /* outside */
    /* b2cc0 */ ecx = *(u32*)(rdx + 0x10);
    /* b2cc3 */ xmm3 = xmm5;
    /* b2cc6 */ ecx -= eax;
    /* b2cc8 */ /* asm: xmm2, ecx */
    /* b2ccc */ /* asm: xmm2, dword ptr [rsi + 0xc84] */
    /* b2cd4 */ /* asm: xmm3, xmm2 */
    /* b2cd8 */ /* asm: xmm1, xmm3 */
    /* b2cdc */ xmm2 = xmm1;
    /* b2cdf */ rcx = (s32)eax;
    /* b2ce2 */ /* asm: rcx, rcx, 0x1c */
    /* b2ce6 */ /* asm: xmm2, xmm4 */
    /* b2cea */ /* asm: xmm2, xmm6 */
    /* b2cee */ *(f32*)(rdi rcx) = xmm2;
    /* b2cf3 */ /* test r9b, r9b */
    /* b2cf6 */ if (((r9b & r9b) == 0)) goto L_ext_b2d1c; /* outside */
    /* b2cf8 */ xmm3 = *(f32*)(rsi + 0xC84);
    /* b2d00 */ xmm2 = xmm0;
    /* b2d03 */ eax++;
    /* b2d05 */ /* asm: xmm2, xmm3 */
    /* b2d0a */ /* asm: xmm3, xmm2 */
    /* b2d0d */ /* asm: xmm2, xmm0 */
    /* b2d10 */ /* asm: xmm2, xmm3 */
    /* b2d13 */ /* asm: xmm1, xmm2 */
    /* b2d17 */ goto L_b2c55;
    /* b2d1c */ return rax;
}
