// fn_6dd2d
// address 0x6dd2d  size 0x9a  instructions 56
// callers: (none)
// calls:   fn_6f366
// global g_73fd0 (width 8)
// global g_73fd8 (width 8)
// global g_73fe0 (width 8)
// global g_73fe8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6dd2d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6dd2d */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6dd32 */ xmm4 = xmm0;
    /* 6dd35 */ /* asm: xmm0, esi */
    /* 6dd39 */ /* asm: rcx, rax */
    /* 6dd3b */ eax = (u64)(rdi - 0x30);
    /* 6dd3e */ /* asm: xmm2, dword ptr [rcx + 0x62b8] */
    /* 6dd46 */ xmm3 = xmm0;
    /* 6dd49 */ /* asm: xmm3, qword ptr [rip + 0x6287] */
    /* 6dd51 */ /* asm: xmm2, xmm3 */
    /* 6dd55 */ /* asm: xmm3, eax */
    /* 6dd59 */ eax = (u64)(rsi - 0x30);
    /* 6dd5c */ /* asm: xmm2, qword ptr [rip + 0x627c] */
    /* 6dd64 */ /* asm: xmm3, xmm4 */
    /* 6dd68 */ xmm5 = xmm3;
    /* 6dd6b */ /* asm: xmm5, xmm2 */
    /* 6dd6f */ /* asm: xmm2, eax */
    /* 6dd73 */ eax = *(u32*)(rcx + 0x62C0);
    /* 6dd79 */ /* sign extend for idiv */
    /* 6dd7a */ /* asm: xmm2, xmm1 */
    /* 6dd7e */ xmm3 = xmm2;
    /* 6dd81 */ /* asm: xmm3, xmm5 */
    /* 6dd85 */ *(f64*)(rcx + 0x6300) = xmm3;
    /* 6dd8d */ push(0x3);
    /* 6dd8f */ pop(r8);
    /* 6dd91 */ /* rax = rdx:rax s/ r8d */
    /* 6dd94 */ /* test eax, eax */
    /* 6dd96 */ if (((eax & eax) == 0)) goto L_6ddbf;
    /* 6dd98 */ /* asm: xmm4, xmm3 */
    /* 6dd9c */ eax--;
    /* 6dd9e */ if (/* ne */ flags) goto L_6ddb2;
    /* 6dda0 */ /* asm: xmm2, edi */
    /* 6dda4 */ /* asm: xmm2, xmm4 */
    /* 6dda8 */ /* asm: xmm2, qword ptr [rip + 0x6238] */
    /* 6ddb0 */ goto L_ext_6ddc7;

    L_6ddb2:
    /* 6ddb2 */ edi -= 0x18;
    /* 6ddb5 */ /* asm: xmm2, edi */
    /* 6ddb9 */ /* asm: xmm2, xmm4 */
    /* 6ddbd */ goto L_ext_6ddc7;

    L_6ddbf:
    /* 6ddbf */ xmm2 = *(f64*)(g_73fd0);
    /* 6ddc7 */ *(f64*)(rcx + 0x6308) = xmm2;
    /* 6ddcf */ /* test edx, edx */
    /* 6ddd1 */ if (((edx & edx) == 0)) goto L_ext_6ddf6; /* outside */
    /* 6ddd3 */ /* asm: xmm3, xmm1 */
    /* 6ddd7 */ edx--;
    /* 6ddd9 */ if (/* ne */ flags) goto L_ext_6dde9; /* outside */
    /* 6dddb */ /* asm: xmm0, xmm3 */
    /* 6dddf */ /* asm: xmm0, qword ptr [rip + 0x6201] */
    /* 6dde7 */ goto L_ext_6ddfe;
    /* 6dde9 */ esi -= 0x18;
    /* 6ddec */ /* asm: xmm0, esi */
    /* 6ddf0 */ /* asm: xmm0, xmm3 */
    /* 6ddf4 */ goto L_ext_6ddfe;
    /* 6ddf6 */ xmm0 = *(f64*)(g_73fd0);
    /* 6ddfe */ *(u32*)(rcx + 0x62F8) = 0x1;
    /* 6de08 */ *(f64*)(rcx + 0x6310) = xmm0;
    /* 6de10 */ return rax;
}
