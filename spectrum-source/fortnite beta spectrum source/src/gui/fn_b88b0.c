// fn_b88b0
// address 0xb88b0  size 0x98  instructions 54
// callers: fn_c7960_endmultiselect_focusscope_mismatch
// calls:   fn_b8080
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b88b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b88b0 */ /* test *(u8*)(rdi + 0x35), 0x10 */
    /* b88b4 */ if (((*(u8*)(rdi + 0x35) & 0x10) == 0)) goto L_b88f0;
    /* b88b6 */ xmm3 = *(f32*)(rdi + 0x3C);
    /* b88bb */ xmm2 = *(f32*)(rdi + 0x38);
    /* b88c0 */ xmm0 = *(f32*)(rsi + 0x130);
    /* b88c8 */ xmm1 = *(f32*)(rsi + 0x134);
    /* b88d0 */ ecx = xmm3;
    /* b88d4 */ fn_b8080(a0, a1, a2, a3, a4, a5);
    /* b88d9 */ rcx <<= 0x20;
    /* b88dd */ edx = xmm2;
    /* b88e1 */ rdx |= rcx;
    /* b88e4 */ rax = xmm0;
    /* b88e9 */ /* asm: rdx, rax */
    /* b88eb */ goto L_ext_b899f;

    L_b88f0:
    /* b88f0 */ rax = *(u64*)(g_ef650);
    /* b88f7 */ rax = *(u64*)(rax);
    /* b88fa */ rax = *(u64*)(rax + 0x21C8);
    /* b8901 */ /* test rax, rax */
    /* b8904 */ if (((rax & rax) != 0)) goto L_b8928;
    /* b8906 */ xmm1 = *(f32*)(rsi + 0x228);
    /* b890e */ xmm0 = *(f32*)(rsi + 0x22C);
    /* b8916 */ xmm3 = *(f32*)(rsi + 0x230);
    /* b891e */ xmm2 = *(f32*)(rsi + 0x234);
    /* b8926 */ goto L_ext_b8948;

    L_b8928:
    /* b8928 */ xmm1 = *(f32*)(rax + 0x160);
    /* b8930 */ xmm0 = *(f32*)(rax + 0x164);
    /* b8938 */ xmm3 = *(f32*)(rax + 0x168);
    /* b8940 */ xmm2 = *(f32*)(rax + 0x16C);
    /* b8948 */ /* asm: xmm0, dword ptr [rsi + 0x84] */
    /* b8950 */ /* asm: xmm1, dword ptr [rsi + 0x80] */
    /* b8958 */ edx ^= edx;
    /* b895a */ edi = 0xFFFFFFFF;
    /* b895f */ rdi <<= 0x20;
    /* b8963 */ /* asm: xmm1, xmm3 */
    /* b8967 */ /* asm: xmm0, xmm2 */
    /* b896b */ eax = xmm1;
    /* b896f */ rcx = xmm0;
    /* b8974 */ esi = eax;
    /* b8976 */ rcx <<= 0x20;
    /* b897a */ rcx |= rsi;
    /* b897d */ rsi = rdx;
    /* b8980 */ rsi &= rdi;
    /* b8983 */ /* asm: rcx, rax */
    /* b8985 */ ecx = xmm3;
    /* b8989 */ rcx |= rsi;
    /* b898c */ rdx = rcx;
    /* b898f */ ecx = xmm2;
    /* b8993 */ esi = edx;
    /* b8995 */ rcx <<= 0x20;
    /* b8999 */ rcx |= rsi;
    /* b899c */ rdx = rcx;
    /* b899f */ xmm1 = rdx;
    /* b89a4 */ xmm0 = rax;
    /* b89a9 */ return rax;
}
