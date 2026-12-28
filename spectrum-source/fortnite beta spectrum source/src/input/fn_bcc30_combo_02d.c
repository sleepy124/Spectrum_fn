// fn_bcc30_combo_02d
// address 0xbcc30  size 0x99  instructions 137
// callers: fn_bce50_combopopup
// calls:   fn_89800, fn_89e40, fn_89eb0, fn_8b0e0_calling_popstylevar_too_many_times, fn_8c1f0, fn_8c580, fn_8e040, fn_8e180, fn_90210_calling_pushstylevar_variant_wrong_type, fn_96270, fn_965b0_collapse, fn_b6520, fn_d65d0
// str 0xef6af "##Combo_%02d"
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bcc30_combo_02d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bcc30 */ push(r13);
    /* bcc32 */ r13 = rsi;
    /* bcc35 */ esi ^= esi;
    /* bcc37 */ push(r12);
    /* bcc39 */ push(rbp);
    /* bcc3a */ push(rbx);
    /* bcc3b */ ebx = edx;
    /* bcc3d */ rsp -= 0x48;
    /* bcc41 */ rax = *(u64*)(g_ef650);
    /* bcc48 */ rbp = *(u64*)(rax);
    /* bcc4b */ fn_8c1f0(a0, a1, a2, a3, a4, a5);
    /* bcc50 */ /* test al, al */
    /* bcc52 */ if (((al & al) != 0)) goto L_bcc63;
    /* bcc54 */ r12d = eax;
    /* bcc57 */ *(u32*)(rbp + 0x1DC0) &= 0x0;
    /* bcc5e */ goto L_ext_bce35;

    L_bcc63:
    /* bcc63 */ eax = *(u32*)(rbp + 0x1DC0);
    /* bcc69 */ xmm0 = *(f32*)(r13 + 0x8);
    /* bcc6f */ /* asm: xmm0, dword ptr [r13] */
    /* bcc75 */ /* test al, 0x10 */
    /* bcc77 */ if (((al & 0x10) == 0)) goto L_bcc9f;
    /* bcc79 */ xmm2 = *(f32*)(rbp + 0x1E04);
    /* bcc81 */ xmm1 = xmm0;
    /* bcc84 */ /* asm: xmm1, xmm2 */
    /* bcc89 */ /* asm: xmm2, xmm1 */
    /* bcc8c */ /* asm: xmm1, xmm0 */
    /* bcc8f */ /* asm: xmm1, xmm2 */
    /* bcc92 */ *(f32*)(rbp + 0x1E04) = xmm1;
    /* bcc9a */ goto L_ext_bcd2a;

    L_bcc9f:
    /* bcc9f */ /* test bl, 0x1E */
    /* bcca2 */ if (((bl & 0x1E) != 0)) goto L_bccac;
    /* bcca4 */ push(0x8);
    /* bcca6 */ ebx |= 0x4;
    /* bcca9 */ pop(rdi);
    /* bccaa */ goto L_ext_bccc9;

    L_bccac:
    /* bccac */ push(0x8);
    /* bccae */ pop(rdi);
    /* bccaf */ /* test bl, 0x4 */
    /* bccb2 */ if (((bl & 0x4) != 0)) goto L_ext_bccc9; /* outside */
    /* bccb4 */ push(0x4);
    /* bccb6 */ pop(rdi);
    /* bccb7 */ /* test bl, 0x2 */
    /* bccba */ if (((bl & 0x2) != 0)) goto L_ext_bccc9; /* outside */
    /* bccbc */ edx = ebx;
    /* bccbe */ edx &= 0x8;
    /* bccc1 */ /* cmp edx, 0x1 */
    /* bccc4 */ /* asm: edi, edi */
    /* bccc6 */ edi |= 0x14;
    /* bccc9 */ rcx = 0x7F7FFFFF7F7FFFFF;
    /* bccd3 */ xmm2 = 0;
    /* bccd6 */ *(u64*)(rsp + 0x30) = rcx;
    /* bccdb */ *(f32*)(rsp + 0x24) = xmm2;
    /* bcce1 */ /* test al, 0x2 */
    /* bcce3 */ if (((al & 0x2) == 0)) goto L_ext_bcd06; /* outside */
    /* bcce5 */ xmm1 = *(f32*)(rbp + 0x1DE0);
    /* bcced */ /* asm: xmm1, xmm2 */
    /* bccf2 */ /* asm: xmm0, xmm1 */
    /* bccf5 */ *(f32*)(rsp + 0x20) = xmm0;
    /* bccfb */ /* asm: xmm2, dword ptr [rbp + 0x1de4] */
    /* bcd02 */ if (/* b */ flags) goto L_ext_bcd17; /* outside */
    /* bcd04 */ goto L_ext_bcd0c;
    /* bcd06 */ *(f32*)(rsp + 0x20) = xmm0;
    /* bcd0c */ fn_b6520(a0, a1, a2, a3, a4, a5);
    /* bcd11 */ *(f32*)(rsp + 0x34) = xmm0;
    /* bcd17 */ rdi = (u64)(rsp + 0x20);
    /* bcd1c */ ecx ^= ecx;
    /* bcd1e */ rsi = (u64)(rsp + 0x30);
    /* bcd23 */ edx ^= edx;
    /* bcd25 */ fn_89eb0(a0, a1, a2, a3, a4, a5);
    /* bcd2a */ ecx = *(u32*)(rbp + 0x2470);
    /* bcd30 */ push(0x10);
    /* bcd32 */ rdx = (u64)&str_ef6af; /* "##Combo_%02d" */
    /* bcd39 */ eax ^= eax;
    /* bcd3b */ pop(rsi);
    /* bcd3c */ rdi = (u64)(rsp + 0x30);
    /* bcd41 */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* bcd46 */ rdi = (u64)(rsp + 0x30);
    /* bcd4b */ fn_89800(a0, a1, a2, a3, a4, a5);
    /* bcd50 */ /* asm: r12, rax */
    /* bcd52 */ /* test r12, r12 */
    /* bcd55 */ if (((r12 & r12) == 0)) goto L_ext_bcdf7; /* outside */
    /* bcd5b */ /* cmp *(u8*)(r12 + 0xCD), 0x0 */
    /* bcd64 */ if ((*(u8*)(r12 + 0xCD) == 0x0)) goto L_ext_bcdf7; /* outside */
    /* bcd6a */ rdi = r12;
    /* bcd6d */ ebx &= 0x1;
    /* bcd70 */ fn_8e040(a0, a1, a2, a3, a4, a5);
    /* bcd75 */ /* cmp ebx, 0x1 */
    /* bcd78 */ rdi = r12;
    /* bcd7b */ /* asm: eax, eax */
    /* bcd7d */ *(f64*)(rsp + 0x8) = xmm0;
    /* bcd83 */ eax &= 0x3;
    /* bcd86 */ *(u32*)(r12 + 0xE8) = eax;
    /* bcd8e */ fn_8e180(a0, a1, a2, a3, a4, a5);
    /* bcd93 */ rsi = (u64)(rsp + 0x8);
    /* bcd98 */ rcx = (u64)(rsp + 0x20);
    /* bcd9d */ r8 = r13;
    /* bcda0 */ *(f64*)(rsp + 0x20) = xmm0;
    /* bcda6 */ xmm0 = *(f32*)(r13 + 0xC);
    /* bcdac */ rdx = (u64)(r12 + 0xE8);
    /* bcdb4 */ *(f64*)(rsp + 0x28) = xmm1;
    /* bcdba */ xmm1 = *(f32*)(r13);
    /* bcdc0 */ *(f32*)(rsp + 0x1C) = xmm0;
    /* bcdc6 */ *(f32*)(rsp + 0x18) = xmm1;
    /* bcdcc */ push(0x1);
    /* bcdce */ pop(r9);
    /* bcdd0 */ rdi = (u64)(rsp + 0x18);
    /* bcdd5 */ fn_8c580(a0, a1, a2, a3, a4, a5);
    /* bcdda */ rdi = (u64)(rsp + 0x10);
    /* bcddf */ rdx = (u64)(rsp + 0x18);
    /* bcde4 */ esi ^= esi;
    /* bcde6 */ *(f64*)(rsp + 0x10) = xmm0;
    /* bcdec */ *(u64*)(rsp + 0x18) &= 0x0;
    /* bcdf2 */ fn_89e40(a0, a1, a2, a3, a4, a5);
    /* bcdf7 */ xmm0 = *(f32*)(rbp + 0xC50);
    /* bcdff */ push(0x2);
    /* bce01 */ pop(rdi);
    /* bce02 */ fn_90210_calling_pushstylevar_variant_wrong_type(a0, a1, a2, a3, a4, a5);
    /* bce07 */ rdi = (u64)(rsp + 0x30);
    /* bce0c */ esi ^= esi;
    /* bce0e */ edx = 0x4000147;
    /* bce13 */ fn_965b0_collapse(a0, a1, a2, a3, a4, a5);
    /* bce18 */ push(0x1);
    /* bce1a */ pop(rdi);
    /* bce1b */ r12d = eax;
    /* bce1e */ fn_8b0e0_calling_popstylevar_too_many_times(a0, a1, a2, a3, a4, a5);
    /* bce23 */ /* test r12b, r12b */
    /* bce26 */ if (((r12b & r12b) != 0)) goto L_ext_bce2f; /* outside */
    /* bce28 */ fn_96270(a0, a1, a2, a3, a4, a5);
    /* bce2d */ goto L_ext_bce35;
    /* bce2f */ *(u32*)(rbp + 0x2470)++;
    /* bce35 */ rsp += 0x48;
    /* bce39 */ eax = r12d;
    /* bce3c */ pop(rbx);
    /* bce3d */ pop(rbp);
    /* bce3e */ pop(r12);
    /* bce40 */ pop(r13);
    /* bce42 */ return rax;
}
