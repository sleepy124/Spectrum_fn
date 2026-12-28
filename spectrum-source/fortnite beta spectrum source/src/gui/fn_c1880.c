// fn_c1880
// address 0xc1880  size 0x7b  instructions 42
// callers: fn_d3eb0, fn_d4d80_close
// calls:   fn_89140
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efbd0 (width 4)
// global g_efc2c (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c1880(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c1880 */ push(r12);
    /* c1882 */ xmm0 = *(f32*)(g_efbd0);
    /* c188a */ push(rbp);
    /* c188b */ ebp = esi;
    /* c188d */ esi ^= esi;
    /* c188f */ push(rbx);
    /* c1890 */ rbx = *(u64*)(g_ef650);
    /* c1897 */ r12 = *(u64*)(rbx);
    /* c189a */ push(0x1);
    /* c189c */ pop(rdx);
    /* c189d */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* c18a2 */ xmm1 = *(f32*)(r12 + 0xC54);
    /* c18ac */ xmm4 = xmm0;
    /* c18af */ /* asm: xmm1, xmm1 */
    /* c18b3 */ /* asm: xmm4, xmm4, 0x55 */
    /* c18b7 */ xmm3 = xmm4;
    /* c18ba */ /* asm: xmm3, xmm1 */
    /* c18be */ xmm1 = *(f32*)(r12 + 0xC50);
    /* c18c8 */ /* asm: xmm0, xmm1 */
    /* c18cc */ /* test bpl, bpl */
    /* c18cf */ if (((bpl & bpl) == 0)) goto L_c18ef;
    /* c18d1 */ xmm2 = *(f32*)(r12 + 0xC68);
    /* c18db */ /* asm: xmm2, dword ptr [r12 + 0x10a8] */
    /* c18e5 */ /* asm: xmm2, xmm1 */
    /* c18e9 */ /* asm: xmm0, xmm2 */
    /* c18ed */ goto L_ext_c18fb;

    L_c18ef:
    /* c18ef */ /* asm: xmm1, dword ptr [rip + 0x2e251] */
    /* c18f7 */ /* asm: xmm0, xmm1 */
    /* c18fb */ rdx = *(u64*)(rbx);
    /* c18fe */ xmm1 = xmm0;
    /* c1901 */ eax = xmm3;
    /* c1905 */ pop(rbx);
    /* c1906 */ xmm2 = *(f32*)(g_efc2c);
    /* c190e */ rax <<= 0x20;
    /* c1912 */ pop(rbp);
    /* c1913 */ /* asm: xmm2, dword ptr [rdx + 0x10a8] */
    /* c191b */ pop(r12);
    /* c191d */ /* asm: xmm1, xmm2 */
    /* c1921 */ edx = xmm1;
    /* c1925 */ rdx |= rax;
    /* c1928 */ xmm0 = rdx;
    /* c192d */ return rax;
}
