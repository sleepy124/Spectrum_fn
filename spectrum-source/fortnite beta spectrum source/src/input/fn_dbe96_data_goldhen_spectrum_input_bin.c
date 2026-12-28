// fn_dbe96_data_goldhen_spectrum_input_bin
// address 0xdbe96  size 0x1d7  instructions 115
// callers: (none)
// str 0x1065a0 "Insert"
// str 0x1065a7 "/data/GoldHEN/Spectrum/input.bin"
// global g_108850 (width 8)
// global g_141900 (width 8)
// global g_141910 (width 8)
// global g_d48f50 (width 8)
// global g_d935f0 (width 8)
// global g_d93b2c (width 4)
// global g_d93b30 (width 8)
// global g_dfcf90 (width 1)
// global g_dfcfb0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dbe96_data_goldhen_spectrum_input_bin(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dbe96 */ rsp -= 0x128;
    /* dbe9d */ *(u8*)(g_dfcf90) = 0x1;
    /* dbea4 */ fn_d8620(a0, a1, a2, a3, a4, a5);
    /* dbea9 */ push(0x33);
    /* dbeab */ eax ^= eax;
    /* dbead */ pop(rcx);
    /* dbeae */ rdi = (u64)&g_dfcfb0;
    /* dbeb5 */ rsi = (u64)&str_1065a0; /* "Insert" */
    /* dbebc */ /* asm: dword ptr [rdi], eax */
    /* dbebe */ rbx = (u64)(rdi - 0xCC);
    /* dbec5 */ rdi -= 0x40;
    /* dbec9 */ *(u32*)(rbx + 0x8) = 0x1;
    /* dbed0 */ fn_dbe70(a0, a1, a2, a3, a4, a5);
    /* dbed5 */ rdi = (u64)(rsp + 0x44);
    /* dbeda */ push(0x37);
    /* dbedc */ eax ^= eax;
    /* dbede */ pop(rcx);
    /* dbedf */ edx = 0xDC;
    /* dbee4 */ /* asm: dword ptr [rdi], eax */
    /* dbee6 */ rdi = (u64)&str_1065a7; /* "/data/GoldHEN/Spectrum/input.bin" */
    /* dbeed */ rsi = (u64)(rsp + 0x44);
    /* dbef2 */ fn_d8f70(a0, a1, a2, a3, a4, a5);
    /* dbef7 */ /* test al, al */
    /* dbef9 */ if (((al & al) == 0)) goto L_dbfcf;
    /* dbeff */ /* cmp *(u32*)(rsp + 0x44), 0x49435053 */
    /* dbf07 */ if ((*(u32*)(rsp + 0x44) != 0x49435053)) goto L_dbfcf;
    /* dbf0d */ /* cmp *(u32*)(rsp + 0x48), 0x1 */
    /* dbf12 */ if ((*(u32*)(rsp + 0x48) != 0x1)) goto L_dbfcf;
    /* dbf18 */ /* cmp *(u32*)(rsp + 0x4C), 0xDC */
    /* dbf20 */ if ((*(u32*)(rsp + 0x4C) != 0xDC)) goto L_dbfcf;
    /* dbf26 */ esi = 0xCC;
    /* dbf2b */ rdi = (u64)(rsp + 0x54);
    /* dbf30 */ fn_d85d0(a0, a1, a2, a3, a4, a5);
    /* dbf35 */ /* cmp *(u32*)(rsp + 0x50), eax */
    /* dbf39 */ if ((*(u32*)(rsp + 0x50) != eax)) goto L_dbfcf;
    /* dbf3f */ edx = *(u32*)(rsp + 0x54);
    /* dbf43 */ /* cmp edx, 0x1 */
    /* dbf46 */ if (((u32)edx > (u32)0x1)) goto L_dbfcf;
    /* dbf4c */ r10d = *(u32*)(rsp + 0x58);
    /* dbf51 */ eax = *(u32*)(rsp + 0x5C);
    /* dbf55 */ eax |= r10d;
    /* dbf58 */ /* cmp eax, 0x1 */
    /* dbf5b */ if (((u32)eax > (u32)0x1)) goto L_dbfcf;
    /* dbf5d */ al = *(u8*)(rsp + 0x9F);
    /* dbf64 */ al |= *(u8*)(rsp + 0xDF);
    /* dbf6b */ al |= *(u8*)(rsp + 0x11F);
    /* dbf72 */ if (/* ne */ flags) goto L_dbfcf;
    /* dbf74 */ /* test edx, edx */
    /* dbf76 */ if (((edx & edx) == 0)) goto L_dbf86;
    /* dbf78 */ rdi = (u64)(rsp + 0x60);
    /* dbf7d */ fn_d8690(a0, a1, a2, a3, a4, a5);
    /* dbf82 */ eax++;
    /* dbf84 */ if (/* e */ flags) goto L_dbfcf;

    L_dbf86:
    /* dbf86 */ /* test r10d, r10d */
    /* dbf89 */ if (((r10d & r10d) == 0)) goto L_dbf9c;
    /* dbf8b */ rdi = (u64)(rsp + 0xA0);
    /* dbf93 */ fn_d8690(a0, a1, a2, a3, a4, a5);
    /* dbf98 */ eax++;
    /* dbf9a */ if (/* e */ flags) goto L_dbfcf;

    L_dbf9c:
    /* dbf9c */ rdi = (u64)(rsp + 0xE0);
    /* dbfa4 */ fn_d8690(a0, a1, a2, a3, a4, a5);
    /* dbfa9 */ /* cmp eax, -0x1 */
    /* dbfac */ if ((eax == -0x1)) goto L_dbfcf;
    /* dbfae */ eax = eax;
    /* dbfb0 */ rdx = (u64)&g_108850;
    /* dbfb7 */ /* asm: rax, rax, 0x18 */
    /* dbfbb */ /* cmp *(u32*)(rdx rax + 0x10), 0x1 */
    /* dbfc0 */ if ((*(u32*)(rdx rax + 0x10) != 0x1)) goto L_dbfcf;
    /* dbfc2 */ push(0x33);
    /* dbfc4 */ pop(rcx);
    /* dbfc5 */ rdi = rbx;
    /* dbfc8 */ rsi = (u64)(rsp + 0x54);
    /* dbfcd */ /* asm: dword ptr [rdi], dword ptr [rsi] */

    L_dbfcf:
    /* dbfcf */ rbx = (u64)&g_108850;
    /* dbfd6 */ r12 = (u64)&g_d935f0;
    /* dbfdd */ *(u32*)(g_d93b2c) |= 0xFFFFFFFF;
    /* dbfe4 */ *(u64*)(g_d93b30) |= -0x1;
    /* dbfec */ r13 = (u64)(rbx + 0x8A0);
    /* dbff3 */ rbp = r12;

    L_dbff6:
    /* dbff6 */ rdi = *(u64*)(rbx);
    /* dbff9 */ rbx += 0x18;
    /* dbffd */ r12 += 0x4;
    /* dc001 */ fn_7790(a0, a1, a2, a3, a4, a5);
    /* dc006 */ *(u32*)(r12 - 0x4) = eax;
    /* dc00b */ /* cmp rbx, r13 */
    /* dc00e */ if ((rbx != r13)) goto L_dbff6;
    /* dc010 */ rdi = rsp;
    /* dc013 */ rsi = (u64)&g_d48f50;
    /* dc01a */ push(0x10);
    /* dc01c */ pop(rcx);
    /* dc01d */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* dc01f */ r11 = *(u64*)(g_141910);
    /* dc026 */ r10d ^= r10d;

    L_dc029:
    /* dc029 */ rdi = *(u64*)(rsp r10 * 8);
    /* dc02d */ fn_d8690(a0, a1, a2, a3, a4, a5);
    /* dc032 */ /* cmp eax, -0x1 */
    /* dc035 */ if ((eax == -0x1)) goto L_dc040;
    /* dc037 */ edx = *(u32*)(r11);
    /* dc03a */ eax = eax;
    /* dc03c */ *(u32*)(rbp rax * 4) = edx;

    L_dc040:
    /* dc040 */ r10++;
    /* dc043 */ r11 += 0x18;
    /* dc047 */ /* cmp r10, 0x8 */
    /* dc04b */ if ((r10 != 0x8)) goto L_dc029;
    /* dc04d */ rax = *(u64*)(g_141900);
    /* dc054 */ edi = *(u32*)(rax);
    /* dc056 */ /* test edi, edi */
    /* dc058 */ if (((edi & edi) == 0)) goto L_dc05f;
    /* dc05a */ fn_da8a0_data_goldhen_spectrum_config_02d(a0, a1, a2, a3, a4, a5);

    L_dc05f:
    /* dc05f */ rsp += 0x128;
    /* dc066 */ pop(rbx);
    /* dc067 */ pop(rbp);
    /* dc068 */ pop(r12);
    /* dc06a */ pop(r13);
    /* dc06c */ return rax;
}
