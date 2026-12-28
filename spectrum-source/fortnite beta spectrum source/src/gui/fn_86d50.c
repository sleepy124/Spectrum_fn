// fn_86d50
// address 0x86d50  size 0x103  instructions 54
// callers: fn_86e60, fn_923e0
// calls:   fn_b1990
// global g_e8668 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86d50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86d50 */ push(rbp);
    /* 86d51 */ /* asm: xmm1, esi */
    /* 86d55 */ push(rbx);
    /* 86d56 */ rsp -= 0x18;
    /* 86d5a */ xmm2 = *(f32*)(rdi + 0x14);
    /* 86d5f */ /* asm: xmm0, dword ptr [rdi + 0x18] */
    /* 86d64 */ /* asm: xmm0, qword ptr [rdi + 0x20] */
    /* 86d69 */ rax = *(u64*)(g_143850);
    /* 86d70 */ /* asm: xmm3, xmm2 */
    /* 86d74 */ /* asm: xmm1, xmm3 */
    /* 86d78 */ rbx = *(u64*)(rax + 0x1390);
    /* 86d7f */ xmm4 = *(f32*)(rbx + 0x11C);
    /* 86d87 */ xmm3 = *(f32*)(rbx + 0x134);
    /* 86d8f */ /* asm: xmm0, xmm1 */
    /* 86d93 */ /* asm: xmm0, xmm0 */
    /* 86d97 */ *(f32*)(rbx + 0x11C) = xmm0;
    /* 86d9f */ xmm1 = xmm0;
    /* 86da2 */ /* asm: xmm1, dword ptr [rax + 0xc64] */
    /* 86daa */ /* asm: xmm3, xmm1 */
    /* 86dad */ if (/* b */ flags) goto L_86db2;
    /* 86daf */ xmm1 = xmm3;

    L_86db2:
    /* 86db2 */ *(f32*)(rbx + 0x134) = xmm1;
    /* 86dba */ xmm1 = xmm0;
    /* 86dbd */ rdx = *(u64*)(rbx + 0x1C0);
    /* 86dc4 */ /* asm: xmm1, xmm2 */
    /* 86dc8 */ *(f32*)(rbx + 0x124) = xmm1;
    /* 86dd0 */ xmm1 = xmm2;
    /* 86dd3 */ /* asm: xmm1, dword ptr [rax + 0xc64] */
    /* 86ddb */ *(f32*)(rbx + 0x14C) = xmm1;
    /* 86de3 */ /* test rdx, rdx */
    /* 86de6 */ if (((rdx & rdx) == 0)) goto L_86ded;
    /* 86de8 */ *(f32*)(rdx + 0x1C) = xmm0;

    L_86ded:
    /* 86ded */ rbp = *(u64*)(rax + 0x21C8);
    /* 86df4 */ /* test rbp, rbp */
    /* 86df7 */ if (((rbp & rbp) == 0)) goto L_86e4c;
    /* 86df9 */ /* asm: xmm0, xmm4 */
    /* 86dfd */ /* cmp *(u8*)(rbp + 0x238), 0x0 */
    /* 86e04 */ if ((*(u8*)(rbp + 0x238) == 0x0)) goto L_86e26;
    /* 86e06 */ rdi = rbp;
    /* 86e09 */ *(f32*)(rsp + 0xC) = xmm0;
    /* 86e0f */ *(f32*)(rsp + 0x8) = xmm2;
    /* 86e15 */ fn_b1990(a0, a1, a2, a3, a4, a5);
    /* 86e1a */ xmm0 = *(f32*)(rsp + 0xC);
    /* 86e20 */ xmm2 = *(f32*)(rsp + 0x8);

    L_86e26:
    /* 86e26 */ /* asm: xmm0, xmm2 */
    /* 86e2a */ xmm1 = *(f32*)(rbx + 0x11C);
    /* 86e32 */ *(f32*)(rbp + 0x80) = xmm1;
    /* 86e3a */ /* asm: xmm0, dword ptr [rip + 0x61826] */
    /* 86e42 */ /* asm: eax, xmm0 */
    /* 86e46 */ *(u32*)(rbp + 0x98) += eax;

    L_86e4c:
    /* 86e4c */ rsp += 0x18;
    /* 86e50 */ pop(rbx);
    /* 86e51 */ pop(rbp);
    /* 86e52 */ return rax;
}
