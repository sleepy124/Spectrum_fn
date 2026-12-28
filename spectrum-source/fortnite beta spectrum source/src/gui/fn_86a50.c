// fn_86a50
// address 0x86a50  size 0xeb  instructions 75
// callers: fn_bbc70, fn_be970_col3f, fn_cf3e0_02x_02x_02x_02x, fn_cffe0
// calls:   fn_d63e0
// global g_e8648 (width 4)
// global g_e86a4 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86a50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86a50 */ xmm3 = 0;
    /* 86a53 */ /* asm: xmm1, xmm3 */
    /* 86a56 */ if (/* p */ flags) goto L_86a67;
    /* 86a58 */ if (/* ne */ flags) goto L_86a67;
    /* 86a5a */ *(f32*)(rdx) = xmm2;
    /* 86a5e */ *(f32*)(rsi) = xmm2;
    /* 86a62 */ *(f32*)(rdi) = xmm2;
    /* 86a66 */ return rax;

    L_86a67:
    /* 86a67 */ push(r12);
    /* 86a69 */ r12 = rdi;
    /* 86a6c */ push(rbp);
    /* 86a6d */ rbp = rsi;
    /* 86a70 */ push(rbx);
    /* 86a71 */ rbx = rdx;
    /* 86a74 */ rsp -= 0x10;
    /* 86a78 */ *(f32*)(rsp + 0x8) = xmm1;
    /* 86a7e */ xmm1 = *(f32*)(g_e8648);
    /* 86a86 */ *(f32*)(rsp + 0xC) = xmm2;
    /* 86a8c */ fn_d63e0(a0, a1, a2, a3, a4, a5);
    /* 86a91 */ /* asm: xmm0, dword ptr [rip + 0x61c0b] */
    /* 86a99 */ /* asm: eax, xmm0 */
    /* 86a9d */ xmm3 = *(f32*)(g_e8648);
    /* 86aa5 */ xmm5 = *(f32*)(rsp + 0x8);
    /* 86aab */ xmm2 = *(f32*)(rsp + 0xC);
    /* 86ab1 */ xmm6 = xmm3;
    /* 86ab4 */ xmm4 = xmm3;
    /* 86ab7 */ /* asm: xmm4, xmm5 */
    /* 86abb */ /* asm: xmm1, eax */
    /* 86abf */ /* asm: xmm4, xmm2 */
    /* 86ac3 */ /* asm: xmm0, xmm1 */
    /* 86ac7 */ xmm1 = xmm3;
    /* 86aca */ /* asm: xmm6, xmm0 */
    /* 86ace */ /* asm: xmm6, xmm5 */
    /* 86ad2 */ /* asm: xmm1, xmm6 */
    /* 86ad6 */ /* asm: xmm1, xmm2 */
    /* 86ada */ /* cmp eax, 0x2 */
    /* 86add */ if ((eax == 0x2)) goto L_86b2a;
    /* 86adf */ /* asm: xmm5, xmm0 */
    /* 86ae3 */ /* asm: xmm3, xmm5 */
    /* 86ae7 */ /* asm: xmm3, xmm2 */
    /* 86aeb */ if (/* g */ flags) goto L_86b02;
    /* 86aed */ /* test eax, eax */
    /* 86aef */ if (((eax & eax) == 0)) goto L_86b19;
    /* 86af1 */ eax--;
    /* 86af3 */ if (/* ne */ flags) goto L_ext_86b4c; /* outside */
    /* 86af5 */ *(f32*)(r12) = xmm3;
    /* 86afb */ *(f32*)(rbp) = xmm2;
    /* 86b00 */ goto L_86b24;

    L_86b02:
    /* 86b02 */ /* cmp eax, 0x3 */
    /* 86b05 */ if ((eax == 0x3)) goto L_ext_86b3b; /* outside */
    /* 86b07 */ /* cmp eax, 0x4 */
    /* 86b0a */ if ((eax != 0x4)) goto L_ext_86b4c; /* outside */
    /* 86b0c */ *(f32*)(r12) = xmm1;
    /* 86b12 */ *(f32*)(rbp) = xmm4;
    /* 86b17 */ goto L_ext_86b46;

    L_86b19:
    /* 86b19 */ *(f32*)(r12) = xmm2;
    /* 86b1f */ *(f32*)(rbp) = xmm1;

    L_86b24:
    /* 86b24 */ *(f32*)(rbx) = xmm4;
    /* 86b28 */ goto L_ext_86b5b;

    L_86b2a:
    /* 86b2a */ *(f32*)(r12) = xmm4;
    /* 86b30 */ *(f32*)(rbp) = xmm2;
    /* 86b35 */ *(f32*)(rbx) = xmm1;
    /* 86b39 */ goto L_ext_86b5b;
    /* 86b3b */ *(f32*)(r12) = xmm4;
    /* 86b41 */ *(f32*)(rbp) = xmm3;
    /* 86b46 */ *(f32*)(rbx) = xmm2;
    /* 86b4a */ goto L_ext_86b5b;
    /* 86b4c */ *(f32*)(r12) = xmm2;
    /* 86b52 */ *(f32*)(rbp) = xmm4;
    /* 86b57 */ *(f32*)(rbx) = xmm3;
    /* 86b5b */ rsp += 0x10;
    /* 86b5f */ pop(rbx);
    /* 86b60 */ pop(rbp);
    /* 86b61 */ pop(r12);
    /* 86b63 */ return rax;
}
