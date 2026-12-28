// fn_89140
// address 0x89140  size 0x74  instructions 32
// callers: fn_891c0, fn_8f5f0, fn_965b0_collapse, fn_af990, fn_afa40, fn_afb40_call_should_only_done_while, fn_b8a50, fn_b91c0, fn_b9480, fn_b9d40, fn_bb3e0, fn_bbc70, fn_bce50_combopopup, fn_bfc10, fn_bfe90_d_8_4g, fn_c1880, fn_c1940, fn_c3dc0, fn_c8560, fn_c8b70, fn_ca290, fn_ca7e0_333, fn_ce840, fn_cf3e0_02x_02x_02x_02x, fn_d32f0, fn_d36c0
// calls:   fn_87310, fn_a4a10
// global g_e8664 (width 4)
// global g_e86cc (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89140(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89140 */ r8 = rdi;
    /* 89143 */ push(rcx);
    /* 89144 */ xmm2 = xmm0;
    /* 89147 */ rcx = *(u64*)(g_143850);
    /* 8914e */ /* test dl, dl */
    /* 89150 */ if (((dl & dl) == 0)) goto L_89159;
    /* 89152 */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* 89157 */ /* asm: rsi, rax */

    L_89159:
    /* 89159 */ xmm0 = *(f32*)(rcx + 0x10A8);
    /* 89161 */ /* cmp rsi, r8 */
    /* 89164 */ if ((rsi != r8)) goto L_89170;
    /* 89166 */ eax = xmm0;
    /* 8916a */ rax <<= 0x20;
    /* 8916e */ goto L_ext_891b4;

    L_89170:
    /* 89170 */ rdi = *(u64*)(rcx + 0x10A0);
    /* 89177 */ xmm1 = *(f32*)(g_e8664);
    /* 8917f */ rdx = rsi;
    /* 89182 */ ecx ^= ecx;
    /* 89184 */ rsi = r8;
    /* 89187 */ fn_a4a10(a0, a1, a2, a3, a4, a5);
    /* 8918c */ ecx = 0xFFFFFFFF;
    /* 89191 */ rax = xmm0;
    /* 89196 */ /* asm: xmm0, dword ptr [rip + 0x5f52e] */
    /* 8919e */ rcx <<= 0x20;
    /* 891a2 */ rax &= rcx;
    /* 891a5 */ /* asm: edx, xmm0 */
    /* 891a9 */ /* asm: xmm0, edx */
    /* 891ad */ edx = xmm0;
    /* 891b1 */ rax |= rdx;
    /* 891b4 */ xmm0 = rax;
    /* 891b9 */ pop(rax);
    /* 891ba */ return rax;
}
