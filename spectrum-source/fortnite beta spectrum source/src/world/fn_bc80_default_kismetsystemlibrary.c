// fn_bc80_default_kismetsystemlibrary
// address 0xbc80  size 0x10b  instructions 157
// callers: fn_10230_seq_couldn_t_load_s, fn_6690_bus_s_use_cosmetic_id, fn_e580
// calls:   fn_15a90, fn_15aa0, fn_15ab0, fn_15ac0, fn_bfe0, fn_cc0, fn_cc00, imp_-14e0
// str 0x31ac0 "%s.%s"
// str 0x32a32 "MakeSoftObjectPath"
// str 0x33bcc "Default__KismetSystemLibrary"
// global g_3b5cb (width 8)
// global g_3c220 (width 8)
// global g_3c6f2 (width 8)
// global g_3c70f (width 8)
// global g_41830 (width 8)
// global g_4aae8 (width 8)
// global g_4aaf0 (width 8)
// global g_4aaf8 (width 8)
// global g_4ab00 (width 8)
// global g_4ab10 (width 8)
// global g_4ad10 (width 8)
// global g_4ad18 (width 8)
// global g_4ad20 (width 8)
// global g_4ad28 (width 8)
// global g_4ad30 (width 8)
// global g_4ad50 (width 8)
// global g_4ad58 (width 8)
// global g_4ad60 (width 8)
// global g_4ad68 (width 8)
// global g_4ad70 (width 8)
// global g_4ad78 (width 8)
// global g_4ad80 (width 8)
// global g_4ad90 (width 8)
// global g_4ad98 (width 8)
// global g_4ada0 (width 8)
// global g_4ada8 (width 8)
// global g_4adb0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bc80_default_kismetsystemlibrary(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0bc80 */ push(rbp);
    /* 0bc81 */ rbp = rsp;
    /* 0bc84 */ rsp -= 0x150;
    /* 0bc8b */ *(u64*)(rbp - 0x10) = rdi;
    /* 0bc8f */ /* cmp *(u64*)(g_4aae8), 0x0 */
    /* 0bc97 */ if ((*(u64*)(g_4aae8) != 0x0)) goto L_bcac;
    /* 0bc99 */ rdi = (u64)&str_33bcc; /* "Default__KismetSystemLibrary" */
    /* 0bca0 */ fn_bfe0(a0, a1, a2, a3, a4, a5);
    /* 0bca5 */ *(u64*)(g_4aae8) = rax;

    L_bcac:
    /* 0bcac */ /* cmp *(u64*)(g_4aaf0), 0x0 */
    /* 0bcb4 */ if ((*(u64*)(g_4aaf0) != 0x0)) goto L_bcd0;
    /* 0bcb6 */ rdi = (u64)&g_3b5cb;
    /* 0bcbd */ rsi = (u64)&str_32a32; /* "MakeSoftObjectPath" */
    /* 0bcc4 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0bcc9 */ *(u64*)(g_4aaf0) = rax;

    L_bcd0:
    /* 0bcd0 */ /* cmp *(u64*)(g_4aaf8), 0x0 */
    /* 0bcd8 */ if ((*(u64*)(g_4aaf8) != 0x0)) goto L_bcf4;
    /* 0bcda */ rdi = (u64)&g_3b5cb;
    /* 0bce1 */ rsi = (u64)&g_3c6f2;
    /* 0bce8 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0bced */ *(u64*)(g_4aaf8) = rax;

    L_bcf4:
    /* 0bcf4 */ /* cmp *(u64*)(g_4ab00), 0x0 */
    /* 0bcfc */ if ((*(u64*)(g_4ab00) != 0x0)) goto L_bd18;
    /* 0bcfe */ rdi = (u64)&g_3b5cb;
    /* 0bd05 */ rsi = (u64)&g_3c70f;
    /* 0bd0c */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0bd11 */ *(u64*)(g_4ab00) = rax;

    L_bd18:
    /* 0bd18 */ /* cmp *(u64*)(g_4aae8), 0x0 */
    /* 0bd20 */ if ((*(u64*)(g_4aae8) == 0x0)) goto L_bd40;
    /* 0bd22 */ /* cmp *(u64*)(g_4aaf0), 0x0 */
    /* 0bd2a */ if ((*(u64*)(g_4aaf0) == 0x0)) goto L_bd40;
    /* 0bd2c */ /* cmp *(u64*)(g_4aaf8), 0x0 */
    /* 0bd34 */ if ((*(u64*)(g_4aaf8) == 0x0)) goto L_bd40;
    /* 0bd36 */ /* cmp *(u64*)(g_4ab00), 0x0 */
    /* 0bd3e */ if ((*(u64*)(g_4ab00) != 0x0)) goto L_bd4d;

    L_bd40:
    /* 0bd40 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0bd48 */ goto L_ext_bfca;

    L_bd4d:
    /* 0bd4d */ rdi = *(u64*)(rbp - 0x10);
    /* 0bd51 */ esi = 0x2F;
    /* 0bd56 */ fn_15aa0(a0, a1, a2, a3, a4, a5);
    /* 0bd5b */ *(u64*)(rbp - 0x118) = rax;
    /* 0bd62 */ /* cmp *(u64*)(rbp - 0x118), 0x0 */
    /* 0bd6a */ if ((*(u64*)(rbp - 0x118) == 0x0)) goto L_bd80;
    /* 0bd6c */ rax = *(u64*)(rbp - 0x118);
    /* 0bd73 */ rax += 0x1;
    /* 0bd77 */ *(u64*)(rbp - 0x140) = rax;
    /* 0bd7e */ goto L_ext_bd8b;

    L_bd80:
    /* 0bd80 */ rax = *(u64*)(rbp - 0x10);
    /* 0bd84 */ *(u64*)(rbp - 0x140) = rax;
    /* 0bd8b */ rax = *(u64*)(rbp - 0x140);
    /* 0bd92 */ *(u64*)(rbp - 0x118) = rax;
    /* 0bd99 */ rdi = *(u64*)(rbp - 0x118);
    /* 0bda0 */ esi = 0x2E;
    /* 0bda5 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 0bdaa */ /* cmp rax, 0x0 */
    /* 0bdae */ if ((rax == 0x0)) goto L_ext_bdd0; /* outside */
    /* 0bdb0 */ rdi = (u64)(rbp - 0x110);
    /* 0bdb7 */ rcx = *(u64*)(rbp - 0x10);
    /* 0bdbb */ esi = 0x100;
    /* 0bdc0 */ rdx = (u64)&g_3c220;
    /* 0bdc7 */ al = 0x0;
    /* 0bdc9 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0bdce */ goto L_ext_bdf5;
    /* 0bdd0 */ rdi = (u64)(rbp - 0x110);
    /* 0bdd7 */ rcx = *(u64*)(rbp - 0x10);
    /* 0bddb */ r8 = *(u64*)(rbp - 0x118);
    /* 0bde2 */ esi = 0x100;
    /* 0bde7 */ rdx = (u64)&str_31ac0; /* "%s.%s" */
    /* 0bdee */ al = 0x0;
    /* 0bdf0 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0bdf5 */ rsi = (u64)(rbp - 0x110);
    /* 0bdfc */ rdi = (u64)&g_4ab10;
    /* 0be03 */ edx = 0x100;
    /* 0be08 */ fn_cc0(a0, a1, a2, a3, a4, a5);
    /* 0be0d */ *(u32*)(rbp - 0x11C) = 0x0;
    /* 0be17 */ rcx = (s32)*(u32*)(rbp - 0x11C);
    /* 0be1e */ rax = (u64)&g_4ab10;
    /* 0be25 */ /* cmp *(u16*)(rax rcx * 2), 0x0 */
    /* 0be2a */ if ((*(u16*)(rax rcx * 2) == 0x0)) goto L_ext_be3d; /* outside */
    /* 0be2c */ eax = *(u32*)(rbp - 0x11C);
    /* 0be32 */ eax += 0x1;
    /* 0be35 */ *(u32*)(rbp - 0x11C) = eax;
    /* 0be3b */ goto L_ext_be17;
    /* 0be3d */ rdi = (u64)&g_4ad10;
    /* 0be44 */ esi ^= esi;
    /* 0be46 */ edx = 0x40;
    /* 0be4b */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0be50 */ rdi = (u64)&g_4ad50;
    /* 0be57 */ esi ^= esi;
    /* 0be59 */ edx = 0x40;
    /* 0be5e */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0be63 */ rdi = (u64)&g_4ad90;
    /* 0be6a */ esi ^= esi;
    /* 0be6c */ edx = 0x40;
    /* 0be71 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0be76 */ rax = (u64)&g_4ab10;
    /* 0be7d */ *(u64*)(rbp - 0x130) = rax;
    /* 0be84 */ eax = *(u32*)(rbp - 0x11C);
    /* 0be8a */ eax += 0x1;
    /* 0be8d */ *(u32*)(rbp - 0x128) = eax;
    /* 0be93 */ eax = *(u32*)(rbp - 0x11C);
    /* 0be99 */ eax += 0x1;
    /* 0be9c */ *(u32*)(rbp - 0x124) = eax;
    /* 0bea2 */ rax = *(u64*)(rbp - 0x130);
    /* 0bea9 */ *(u64*)(g_4ad10) = rax;
    /* 0beb0 */ rax = *(u64*)(rbp - 0x128);
    /* 0beb7 */ *(u64*)(g_4ad18) = rax;
    /* 0bebe */ rax = *(u64*)(g_41830);
    /* 0bec5 */ rdi = *(u64*)(g_4aae8);
    /* 0becc */ rsi = *(u64*)(g_4aaf0);
    /* 0bed3 */ rdx = (u64)&g_4ad10;
    /* 0beda */ call rax;
    /* 0bedc */ rax = *(u64*)(g_4ad20);
    /* 0bee3 */ *(u64*)(g_4ad50) = rax;
    /* 0beea */ rax = *(u64*)(g_4ad28);
    /* 0bef1 */ *(u64*)(g_4ad58) = rax;
    /* 0bef8 */ rax = *(u64*)(g_4ad30);
    /* 0beff */ *(u64*)(g_4ad60) = rax;
    /* 0bf06 */ rax = *(u64*)(g_41830);
    /* 0bf0d */ rdi = *(u64*)(g_4aae8);
    /* 0bf14 */ rsi = *(u64*)(g_4aaf8);
    /* 0bf1b */ rdx = (u64)&g_4ad50;
    /* 0bf22 */ call rax;
    /* 0bf24 */ rax = *(u64*)(g_4ad68);
    /* 0bf2b */ *(u64*)(g_4ad90) = rax;
    /* 0bf32 */ rax = *(u64*)(g_4ad70);
    /* 0bf39 */ *(u64*)(g_4ad98) = rax;
    /* 0bf40 */ rax = *(u64*)(g_4ad78);
    /* 0bf47 */ *(u64*)(g_4ada0) = rax;
    /* 0bf4e */ rax = *(u64*)(g_4ad80);
    /* 0bf55 */ *(u64*)(g_4ada8) = rax;
    /* 0bf5c */ rax = *(u64*)(g_41830);
    /* 0bf63 */ rdi = *(u64*)(g_4aae8);
    /* 0bf6a */ rsi = *(u64*)(g_4ab00);
    /* 0bf71 */ rdx = (u64)&g_4ad90;
    /* 0bf78 */ call rax;
    /* 0bf7a */ rax = *(u64*)(g_4adb0);
    /* 0bf81 */ *(u64*)(rbp - 0x138) = rax;
    /* 0bf88 */ /* cmp *(u64*)(rbp - 0x138), 0x0 */
    /* 0bf90 */ if ((*(u64*)(rbp - 0x138) == 0x0)) goto L_ext_bfb4; /* outside */
    /* 0bf92 */ rdi = *(u64*)(rbp - 0x138);
    /* 0bf99 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0bf9e */ /* test al, 0x1 */
    /* 0bfa0 */ if (((al & 0x1) != 0)) goto L_ext_bfa4; /* outside */
    /* 0bfa2 */ goto L_ext_bfb4;
    /* 0bfa4 */ rax = *(u64*)(rbp - 0x138);
    /* 0bfab */ *(u64*)(rbp - 0x148) = rax;
    /* 0bfb2 */ goto L_ext_bfbf;
    /* 0bfb4 */ eax ^= eax;
    /* 0bfb6 */ *(u64*)(rbp - 0x148) = rax;
    /* 0bfbd */ goto L_ext_bfbf;
    /* 0bfbf */ rax = *(u64*)(rbp - 0x148);
    /* 0bfc6 */ *(u64*)(rbp - 0x8) = rax;
    /* 0bfca */ rax = *(u64*)(rbp - 0x8);
    /* 0bfce */ rsp += 0x150;
    /* 0bfd5 */ pop(rbp);
    /* 0bfd6 */ return rax;
}
