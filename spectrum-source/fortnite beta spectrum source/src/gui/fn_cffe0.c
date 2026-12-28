// fn_cffe0
// address 0xcffe0  size 0x1be6  instructions 154
// callers: fn_cf3e0_02x_02x_02x_02x, fn_d1c30_previewing_picker
// calls:   fn_84fb0, fn_85d60, fn_85e30, fn_85ee0, fn_86940, fn_869c0, fn_86a50, fn_87310, fn_87470, fn_87950, fn_89540, fn_89fe0, fn_8b1f0_calling_popitemflag_too_many_times, fn_8b340_calling_popid_too_many_times, fn_8b3b0, fn_8b600, fn_8b8a0_calling_popitemwidth_too_many_times, fn_8b920, fn_8b9d0, fn_91230, fn_91f60, fn_938e0, fn_93cc0, fn_94590, fn_95c90, fn_a2a50, fn_a3340, fn_a5c20, fn_a6b40, fn_a77c0, fn_a79d0, fn_a7a40, fn_a84f0, fn_a8f30, fn_a9190, fn_b64a0, fn_b67b0, fn_b6870, fn_b8040, fn_b8a50, fn_b8e80, fn_b9fd0, fn_be970_col3f, fn_cf3e0_02x_02x_02x_02x, fn_d1c30_previewing_picker, fn_d59e0, fn_d5a50, fn_d62d0, fn_d62f0, fn_d6330
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb58 (width 4)
// global g_efbcc (width 4)
// global g_efbf0 (width 4)
// global g_efcac (width 4)
// global g_efcb0 (width 4)
// global g_efcb4 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cffe0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cffe0 */ push(r15);
    /* cffe2 */ r15d = edx;
    /* cffe5 */ push(r14);
    /* cffe7 */ r14 = rcx;
    /* cffea */ push(r13);
    /* cffec */ push(r12);
    /* cffee */ push(rbp);
    /* cffef */ push(rbx);
    /* cfff0 */ rbx = rsi;
    /* cfff3 */ rsp -= 0x138;
    /* cfffa */ rax = *(u64*)(g_ef650);
    /* d0001 */ *(u64*)(rsp + 0x30) = rdi;
    /* d0006 */ rbp = *(u64*)(rax);
    /* d0009 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* d000e */ rdx = rax;
    /* d0011 */ al = *(u8*)(rax + 0xD1);
    /* d0017 */ *(u8*)(rsp + 0x47) = al;
    /* d001b */ /* test al, al */
    /* d001d */ if (((al & al) != 0)) goto L_d1bc1;
    /* d0023 */ rax = *(u64*)(rdx + 0x2C0);
    /* d002a */ *(u64*)(rsp + 0x8) = rdx;
    /* d002f */ *(u64*)(rsp) = rax;
    /* d0033 */ fn_8b9d0(a0, a1, a2, a3, a4, a5);
    /* d0038 */ rdi = *(u64*)(rsp + 0x30);
    /* d003d */ r12d = *(u32*)(rbp + 0x1D3C);
    /* d0044 */ *(u64*)(rbp + 0x1D38) &= 0x0;
    /* d004c */ r12d |= *(u32*)(rbp + 0x1D30);
    /* d0053 */ *(f32*)(rsp + 0x10) = xmm0;
    /* d0059 */ fn_91f60(a0, a1, a2, a3, a4, a5);
    /* d005e */ eax = *(u32*)(rbp + 0x2478);
    /* d0064 */ rdx = *(u64*)(rsp + 0x8);
    /* d0069 */ r12d &= 0x800;
    /* d0070 */ /* test eax, eax */
    /* d0072 */ *(u32*)(rsp + 0x68) = eax;
    /* d0076 */ if (/* ne */ flags) goto L_d0090;
    /* d0078 */ rcx = (s32)*(u32*)(rdx + 0x108);
    /* d007f */ rax = *(u64*)(rdx + 0x110);
    /* d0086 */ eax = *(u32*)(rax rcx * 4 - 0x4);
    /* d008a */ *(u32*)(rbp + 0x2478) = eax;

    L_d0090:
    /* d0090 */ r13d = r15d;
    /* d0093 */ *(u64*)(rsp + 0x8) = rdx;
    /* d0098 */ fn_91230(a0, a1, a2, a3, a4, a5);
    /* d009d */ r13d |= 0x10;
    /* d00a1 */ /* test r15d, 0x100 */
    /* d00a8 */ rdx = *(u64*)(rsp + 0x8);
    /* d00ad */ if (/* ne */ flags) r13d = r15d;
    /* d00b1 */ /* test r13d, 0x8 */
    /* d00b8 */ if (((r13d & 0x8) != 0)) goto L_d00ca;
    /* d00ba */ esi = r13d;
    /* d00bd */ rdi = rbx;
    /* d00c0 */ fn_d1c30_previewing_picker(a0, a1, a2, a3, a4, a5);
    /* d00c5 */ rdx = *(u64*)(rsp + 0x8);

    L_d00ca:
    /* d00ca */ /* test r13d, 0x6000000 */
    /* d00d1 */ if (((r13d & 0x6000000) != 0)) goto L_d00e9;
    /* d00d3 */ eax = *(u32*)(rbp + 0x2474);
    /* d00d9 */ ecx = 0x2000000;
    /* d00de */ eax &= 0x6000000;
    /* d00e3 */ if (/* e */ flags) eax = ecx;
    /* d00e6 */ r13d |= eax;

    L_d00e9:
    /* d00e9 */ /* test r13d, 0x18000000 */
    /* d00f0 */ if (((r13d & 0x18000000) != 0)) goto L_d0108;
    /* d00f2 */ eax = *(u32*)(rbp + 0x2474);
    /* d00f8 */ ecx = 0x8000000;
    /* d00fd */ eax &= 0x18000000;
    /* d0102 */ if (/* e */ flags) eax = ecx;
    /* d0105 */ r13d |= eax;

    L_d0108:
    /* d0108 */ /* test r13d, 0x8 */
    /* d010f */ if (((r13d & 0x8) != 0)) goto L_d011f;
    /* d0111 */ eax = *(u32*)(rbp + 0x2474);
    /* d0117 */ eax &= 0x10000;
    /* d011c */ r13d |= eax;

    L_d011f:
    /* d011f */ eax = r13d;
    /* d0122 */ eax &= 0x2;
    /* d0125 */ *(u32*)(rsp + 0x4C) = eax;
    /* d0129 */ eax = r13d;
    /* d012c */ r15b = (/* e */ flags ? 1 : 0); /* sete */
    /* d0130 */ eax &= 0x10002;
    /* d0135 */ r15d = (u8)r15b;
    /* d0139 */ *(u32*)(rsp + 0x3C) = eax;
    /* d013d */ rax = *(u64*)(rdx + 0x118);
    /* d0144 */ r15d += 0x3;
    /* d0148 */ *(u64*)(rsp + 0x9C) = rax;
    /* d0150 */ fn_8b920(a0, a1, a2, a3, a4, a5);
    /* d0155 */ *(f32*)(rsp + 0x8) = xmm0;
    /* d015b */ /* cmp *(u32*)(rsp + 0x3C), 0x10000 */
    /* d0163 */ if ((*(u32*)(rsp + 0x3C) != 0x10000)) goto L_d016f;
    /* d0165 */ xmm0 = *(f32*)(g_efb58);
    /* d016d */ goto L_d0177;

    L_d016f:
    /* d016f */ xmm0 = *(f32*)(g_efb48);

    L_d0177:
    /* d0177 */ xmm1 = *(f32*)(rbp + 0xC68);
    /* d017f */ xmm2 = *(f32*)(rsp + 0x8);
    /* d0185 */ xmm5 = *(f32*)(rsp + 0x8);
    /* d018b */ /* asm: xmm2, xmm1 */
    /* d018f */ /* asm: xmm2, xmm0 */
    /* d0193 */ xmm0 = *(f32*)(rsp + 0x10);
    /* d0199 */ /* asm: xmm0, xmm2 */
    /* d019d */ /* asm: xmm5, xmm0 */
    /* d01a0 */ *(f32*)(rsp + 0x10) = xmm0;
    /* d01a6 */ if (/* b */ flags) goto L_d01ae;
    /* d01a8 */ *(f32*)(rsp + 0x10) = xmm5;

    L_d01ae:
    /* d01ae */ xmm0 = *(f32*)(rsp + 0x10);
    /* d01b4 */ xmm5 = *(f32*)(rsp + 0x8);
    /* d01ba */ rdi = (u64)(rsp + 0xE4);
    /* d01c2 */ rsi = rbx;
    /* d01c5 */ /* asm: xmm0, dword ptr [rsp + 0x9c] */
    /* d01ce */ /* asm: xmm0, xmm1 */
    /* d01d2 */ /* asm: xmm5, xmm0 */
    /* d01d6 */ *(f32*)(rsp + 0x24) = xmm0;
    /* d01dc */ xmm0 = *(f32*)(rsp + 0x8);
    /* d01e2 */ /* asm: xmm0, dword ptr [rip + 0x1fa06] */
    /* d01ea */ /* asm: xmm1, xmm5 */
    /* d01ee */ *(f32*)(rsp + 0x58) = xmm5;
    /* d01f4 */ /* asm: eax, xmm0 */
    /* d01f8 */ *(f32*)(rsp + 0x28) = xmm1;
    /* d01fe */ /* asm: xmm6, eax */
    /* d0202 */ /* asm: rax, r15, 4 */
    /* d0206 */ *(u64*)(rsp + 0x50) = rax;
    /* d020b */ /* asm: rdx, rax */
    /* d020d */ *(f32*)(rsp + 0x40) = xmm6;
    /* d0213 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* d0218 */ xmm0 = *(f32*)(rsp + 0x8);
    /* d021e */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* d0224 */ *(u32*)(rsp + 0xB0) = 0x0;
    /* d022f */ xmm1 = *(f32*)(g_efb54);
    /* d0237 */ xmm7 = *(f32*)(rsp + 0x10);
    /* d023d */ xmm2 = *(f32*)(rsp + 0xA0);
    /* d0246 */ xmm6 = *(f32*)(rsp + 0x10);
    /* d024c */ /* asm: xmm0, xmm1 */
    /* d0250 */ /* asm: xmm0, dword ptr [rsp + 0x9c] */
    /* d0259 */ /* asm: xmm7, xmm1 */
    /* d025d */ /* asm: xmm6, dword ptr [rip + 0x1fa47] */
    /* d0265 */ *(f32*)(rsp + 0xA4) = xmm0;
    /* d026e */ xmm0 = *(f32*)(rsp + 0x10);
    /* d0274 */ /* asm: xmm0, dword ptr [rip + 0x1fa34] */
    /* d027c */ xmm5 = xmm7;
    /* d027f */ /* asm: xmm2, xmm7 */
    /* d0283 */ *(f32*)(rsp + 0x38) = xmm7;
    /* d0289 */ /* asm: xmm5, xmm6 */
    /* d028d */ *(f32*)(rsp + 0x2C) = xmm6;
    /* d0293 */ *(f32*)(rsp + 0xA8) = xmm2;
    /* d029c */ /* asm: eax, xmm0 */
    /* d02a0 */ xmm2 = *(f32*)(rbx + 0x8);
    /* d02a5 */ xmm0 = xmm5;
    /* d02a8 */ *(f32*)(rsp + 0x20) = xmm5;
    /* d02ae */ *(f32*)(rsp + 0x8C) = xmm2;
    /* d02b7 */ /* asm: xmm1, eax */
    /* d02bb */ eax = r13d;
    /* d02be */ eax &= 0x8000000;
    /* d02c3 */ /* asm: xmm0, xmm1 */
    /* d02c7 */ xmm1 = *(f32*)(g_efcb4);
    /* d02cf */ *(f32*)(rsp + 0xAC) = xmm0;
    /* d02d8 */ /* asm: xmm1, xmm0 */
    /* d02dc */ /* asm: xmm0, dword ptr [rip + 0x1f8e8] */
    /* d02e4 */ *(f32*)(rsp + 0xB8) = xmm1;
}
