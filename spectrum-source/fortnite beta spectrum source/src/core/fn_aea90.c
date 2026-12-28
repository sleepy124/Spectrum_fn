// fn_aea90
// address 0xaea90  size 0xc5  instructions 73
// callers: fn_aeba0
// calls:   fn_aea20
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_aea90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* aea90 */ rax = *(u64*)(g_ef650);
    /* aea97 */ rdx = (s32)edi;
    /* aea9a */ xmm1 = xmm0;
    /* aea9d */ /* asm: rdx, rdx, 0x74 */
    /* aeaa1 */ rax = *(u64*)(rax);
    /* aeaa4 */ rsi = *(u64*)(rax + 0x21C8);
    /* aeaab */ xmm2 = *(f32*)(rsi + 0xB8);
    /* aeab3 */ r8 = *(u64*)(rsi + 0x18);
    /* aeab7 */ rdx += r8;
    /* aeaba */ /* asm: xmm2, xmm1 */
    /* aeabd */ xmm0 = xmm2;
    /* aeac0 */ if (/* a */ flags) goto L_aead3;
    /* aeac2 */ xmm0 = *(f32*)(rdx + 0x18);
    /* aeac7 */ /* asm: xmm2, xmm0 */
    /* aeaca */ if (/* b */ flags) goto L_aeacf;
    /* aeacc */ xmm0 = xmm2;

    L_aeacf:
    /* aeacf */ /* asm: xmm0, xmm1 */

    L_aead3:
    /* aead3 */ /* asm: xmm0, dword ptr [rdx + 4] */
    /* aead7 */ if (/* p */ flags) goto L_aeadf;
    /* aead9 */ if (/* e */ flags) goto L_ext_aeb9e; /* outside */

    L_aeadf:
    /* aeadf */ xmm1 = *(f32*)(rdx + 0x10);
    /* aeae4 */ /* asm: xmm1, xmm0 */
    /* aeae7 */ if (/* p */ flags) goto L_aeaef;
    /* aeae9 */ if (/* e */ flags) goto L_ext_aeb9e; /* outside */

    L_aeaef:
    /* aeaef */ rax = (s16)*(u16*)(rdx + 0x5C);
    /* aeaf4 */ rcx = rax;
    /* aeaf7 */ /* asm: rax, rax, 0x74 */
    /* aeafb */ rax += r8;
    /* aeafe */ cx++;
    /* aeb01 */ ecx = 0x0;
    /* aeb06 */ if (/* e */ flags) rax = rcx;
    /* aeb0a */ ecx = *(u32*)(rdx);
    /* aeb0c */ /* test cl, 0x10 */
    /* aeb0f */ if (((cl & 0x10) == 0)) goto L_aeb3c;
    /* aeb11 */ /* test rax, rax */
    /* aeb14 */ if (((rax & rax) == 0)) goto L_aeb35;
    /* aeb16 */ rdi = (s16)*(u16*)(rsi + 0x220);
    /* aeb1e */ /* cmp di, -0x1 */
    /* aeb22 */ if ((di == -0x1)) goto L_aeb35;
    /* aeb24 */ /* asm: rdi, rdi, 0x74 */
    /* aeb28 */ r9w = *(u16*)(rdx + 0x56);
    /* aeb2d */ /* cmp *(u16*)(r8 rdi + 0x56), r9w */
    /* aeb33 */ if (((s16)*(u16*)(r8 rdi + 0x56) < (s16)r9w)) goto L_ext_aeb55; /* outside */

    L_aeb35:
    /* aeb35 */ *(f32*)(rdx + 0x10) = xmm0;
    /* aeb3a */ goto L_ext_aeb97;

    L_aeb3c:
    /* aeb3c */ /* test rax, rax */
    /* aeb3f */ if (((rax & rax) != 0)) goto L_ext_aeb55; /* outside */
    /* aeb41 */ rax = (s16)*(u16*)(rdx + 0x5A);
    /* aeb46 */ /* cmp ax, -0x1 */
    /* aeb4a */ if ((ax == -0x1)) goto L_ext_aeb9e; /* outside */
    /* aeb4c */ /* asm: rax, rax, 0x74 */
    /* aeb50 */ rax += r8;
    /* aeb53 */ if (/* e */ flags) goto L_ext_aeb9e; /* outside */
    /* aeb55 */ xmm4 = *(f32*)(rax + 0x10);
    /* aeb5a */ /* asm: xmm0, xmm1 */
    /* aeb5e */ ecx |= *(u32*)(rax);
    /* aeb60 */ cl &= 0x8;
    /* aeb63 */ xmm3 = xmm4;
    /* aeb66 */ /* asm: xmm1, xmm4 */
    /* aeb6a */ /* asm: xmm3, xmm0 */
    /* aeb6e */ xmm0 = xmm2;
    /* aeb71 */ /* asm: xmm0, xmm3 */
    /* aeb76 */ /* asm: xmm3, xmm0 */
    /* aeb79 */ /* asm: xmm0, xmm2 */
    /* aeb7c */ /* asm: xmm0, xmm3 */
    /* aeb7f */ /* asm: xmm1, xmm0 */
    /* aeb83 */ *(f32*)(rdx + 0x10) = xmm1;
    /* aeb88 */ *(f32*)(rax + 0x10) = xmm0;
    /* aeb8d */ if (/* e */ flags) goto L_ext_aeb97; /* outside */
    /* aeb8f */ rdi = rsi;
    /* aeb92 */ fn_aea20(a0, a1, a2, a3, a4, a5);
    /* aeb97 */ *(u8*)(rsi + 0x23F) = 0x1;
    /* aeb9e */ return rax;
}
