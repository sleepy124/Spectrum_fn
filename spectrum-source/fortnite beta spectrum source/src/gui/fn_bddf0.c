// fn_bddf0
// address 0xbddf0  size 0x70  instructions 36
// callers: (none)
// calls:   fn_bdc50, fn_bdd00, fn_d60b0, fn_d65d0
// global g_efbc0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bddf0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bddf0 */ rsp -= 0x68;
    /* bddf4 */ r10 = rsi;
    /* bddf7 */ fn_bdc50(a0, a1, a2, a3, a4, a5);
    /* bddfc */ /* cmp *(u8*)(rax), 0x25 */
    /* bddff */ if ((*(u8*)(rax) != 0x25)) goto L_ext_bde60; /* outside */
    /* bde01 */ /* cmp *(u8*)(rax + 0x1), 0x25 */
    /* bde05 */ if ((*(u8*)(rax + 0x1) == 0x25)) goto L_ext_bde60; /* outside */
    /* bde07 */ push(0x20);
    /* bde09 */ pop(rdx);
    /* bde0a */ /* asm: rdi, rax */
    /* bde0c */ rsi = rsp;
    /* bde0f */ fn_bdd00(a0, a1, a2, a3, a4, a5);
    /* bde14 */ rdx = rsp;
    /* bde17 */ push(0x40);
    /* bde19 */ pop(rsi);
    /* bde1a */ rcx = r10;
    /* bde1d */ eax ^= eax;
    /* bde1f */ rdi = (u64)(rsp + 0x20);
    /* bde24 */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* bde29 */ rdi = (u64)(rsp + 0x20);

    L_bde2e:
    /* bde2e */ /* cmp *(u8*)(rdi), 0x20 */
    /* bde31 */ if ((*(u8*)(rdi) != 0x20)) goto L_bde38;
    /* bde33 */ rdi++;
    /* bde36 */ goto L_bde2e;

    L_bde38:
    /* bde38 */ fn_d60b0(a0, a1, a2, a3, a4, a5);
    /* bde3d */ xmm1 = *(f64*)(g_efbc0);
    /* bde45 */ /* asm: xmm0, xmm1 */
    /* bde49 */ if (/* ae */ flags) goto L_bde52;
    /* bde4b */ /* asm: r10, xmm0 */
    /* bde50 */ goto L_ext_bde60;

    L_bde52:
    /* bde52 */ /* asm: xmm0, xmm1 */
    /* bde56 */ /* asm: r10, xmm0 */
    /* bde5b */ /* r10, 0x3f */
    /* bde60 */ /* asm: r10, rax */
    /* bde62 */ rsp += 0x68;
    /* bde66 */ return rax;
}
