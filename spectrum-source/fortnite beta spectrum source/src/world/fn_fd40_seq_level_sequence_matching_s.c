// fn_fd40_seq_level_sequence_matching_s
// address 0xfd40  size 0xbb  instructions 238
// callers: fn_10230_seq_couldn_t_load_s, fn_8010_fn_seq_stop_pause_rate
// calls:   fn_10920, fn_15ab0, fn_15b30, fn_15b80, fn_6200, fn_cd10, fn_ce60, fn_d030, fn_d070, fn_d180
// str 0x2d8b6 "/Script/LevelSequence"
// str 0x2d8cc "[seq] %d of %d level sequences match '%s'%s"
// str 0x31fc4 "LevelSequence"
// str 0x33973 "[seq] no level sequence matching '%s' (of %d) - fn.seq list <part of name> to search"
// global g_3b6cb (width 8)
// global g_3bac5 (width 8)
// global g_3c220 (width 8)
// global g_3d1f7 (width 8)
// global g_3d208 (width 8)
// global g_3dd87 (width 8)
// global g_3de2b (width 8)
// global g_40095 (width 8)
// global g_4071a (width 8)
// global g_41820 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_fd40_seq_level_sequence_matching_s(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0fd40 */ push(rbp);
    /* 0fd41 */ rbp = rsp;
    /* 0fd44 */ rsp -= 0x400;
    /* 0fd4b */ al = dl;
    /* 0fd4d */ *(u64*)(rbp - 0x10) = rdi;
    /* 0fd51 */ *(u64*)(rbp - 0x18) = rsi;
    /* 0fd55 */ al &= 0x1;
    /* 0fd57 */ *(u8*)(rbp - 0x19) = al;
    /* 0fd5a */ fn_d180(a0, a1, a2, a3, a4, a5);
    /* 0fd5f */ /* test al, 0x1 */
    /* 0fd61 */ if (((al & 0x1) != 0)) goto L_fd82;
    /* 0fd63 */ rdi = *(u64*)(rbp - 0x10);
    /* 0fd67 */ rsi = (u64)&g_3bac5;
    /* 0fd6e */ al = 0x0;
    /* 0fd70 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0fd75 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0fd7d */ goto L_ext_101a0;

    L_fd82:
    /* 0fd82 */ rdi = (u64)&str_2d8b6; /* "/Script/LevelSequence" */
    /* 0fd89 */ rsi = (u64)&str_31fc4; /* "LevelSequence" */
    /* 0fd90 */ fn_d070(a0, a1, a2, a3, a4, a5);
    /* 0fd95 */ *(u64*)(rbp - 0x30) = rax;
    /* 0fd99 */ *(u64*)(rbp - 0x28) = rdx;
    /* 0fd9d */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 0fda2 */ if ((*(u64*)(rbp - 0x30) == 0x0)) goto L_fdaa;
    /* 0fda4 */ /* cmp *(u32*)(rbp - 0x28), 0x0 */
    /* 0fda8 */ if (((s32)*(u32*)(rbp - 0x28) > (s32)0x0)) goto L_fdc9;

    L_fdaa:
    /* 0fdaa */ rdi = *(u64*)(rbp - 0x10);
    /* 0fdae */ rsi = (u64)&g_40095;
    /* 0fdb5 */ al = 0x0;
    /* 0fdb7 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0fdbc */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0fdc4 */ goto L_ext_101a0;

    L_fdc9:
    /* 0fdc9 */ rax = (u64)(rbp - 0xB0);
    /* 0fdd0 */ *(u64*)(rbp - 0x3E8) = rax;
    /* 0fdd7 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 0fddc */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_fdeb;
    /* 0fdde */ rax = *(u64*)(rbp - 0x18);
    /* 0fde2 */ *(u64*)(rbp - 0x3F0) = rax;
    /* 0fde9 */ goto L_ext_fdfb;

    L_fdeb:
    /* 0fdeb */ rax = (u64)&g_3dd87;
    /* 0fdf2 */ *(u64*)(rbp - 0x3F0) = rax;
    /* 0fdf9 */ goto L_ext_fdfb;
    /* 0fdfb */ rdi = *(u64*)(rbp - 0x3E8);
    /* 0fe02 */ rcx = *(u64*)(rbp - 0x3F0);
    /* 0fe09 */ esi = 0x78;
    /* 0fe0e */ rdx = (u64)&g_3c220;
    /* 0fe15 */ al = 0x0;
    /* 0fe17 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0fe1c */ rdi = (u64)(rbp - 0xB0);
    /* 0fe23 */ fn_d030(a0, a1, a2, a3, a4, a5);
    /* 0fe28 */ *(u32*)(rbp - 0xB4) = 0xFFFFFFFF;
    /* 0fe32 */ *(u32*)(rbp - 0xB8) = 0xFFFFFFFF;
    /* 0fe3c */ *(u32*)(rbp - 0xBC) = 0x0;
    /* 0fe46 */ *(u32*)(rbp - 0xC0) = 0x0;
    /* 0fe50 */ eax = *(u32*)(rbp - 0xC0);
    /* 0fe56 */ /* cmp eax, *(u32*)(rbp - 0x28) */
    /* 0fe59 */ if (((s32)eax >= (s32)*(u32*)(rbp - 0x28))) goto L_ext_ff20; /* outside */
    /* 0fe5f */ rdi = *(u64*)(rbp - 0x30);
    /* 0fe63 */ /* asm: eax, dword ptr [rbp - 0xc0], 0x38 */
    /* 0fe6a */ rax = (s64)eax;
    /* 0fe6c */ rdi += rax;
    /* 0fe6f */ rsi = (u64)(rbp - 0x140);
    /* 0fe76 */ edx = 0x80;
    /* 0fe7b */ fn_cd10(a0, a1, a2, a3, a4, a5);
    /* 0fe80 */ /* test *(u8*)(rbp - 0x19), 0x1 */
    /* 0fe84 */ if (((*(u8*)(rbp - 0x19) & 0x1) == 0)) goto L_ext_feb8; /* outside */
    /* 0fe86 */ eax = (s8)*(u8*)(rbp - 0xB0);
    /* 0fe8d */ /* cmp eax, 0x0 */
    /* 0fe90 */ if ((eax == 0x0)) goto L_ext_feb8; /* outside */
    /* 0fe92 */ rdi = (u64)(rbp - 0x140);
    /* 0fe99 */ rsi = (u64)(rbp - 0xB0);
    /* 0fea0 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 0fea5 */ /* cmp eax, 0x0 */
    /* 0fea8 */ if ((eax != 0x0)) goto L_ext_feb8; /* outside */
    /* 0feaa */ eax = *(u32*)(rbp - 0xC0);
    /* 0feb0 */ *(u32*)(rbp - 0xB4) = eax;
    /* 0feb6 */ goto L_ext_ff20;
    /* 0feb8 */ rdi = (u64)(rbp - 0x140);
    /* 0febf */ fn_d030(a0, a1, a2, a3, a4, a5);
    /* 0fec4 */ /* cmp *(u8*)(rbp - 0xB0), 0x0 */
    /* 0fecb */ if ((*(u8*)(rbp - 0xB0) == 0x0)) goto L_ext_fee6; /* outside */
    /* 0fecd */ rdi = (u64)(rbp - 0x140);
    /* 0fed4 */ rsi = (u64)(rbp - 0xB0);
    /* 0fedb */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 0fee0 */ /* cmp rax, 0x0 */
    /* 0fee4 */ if ((rax == 0x0)) goto L_ext_ff0a; /* outside */
    /* 0fee6 */ /* cmp *(u32*)(rbp - 0xB8), 0x0 */
    /* 0feed */ if (((s32)*(u32*)(rbp - 0xB8) >= (s32)0x0)) goto L_ext_fefb; /* outside */
    /* 0feef */ eax = *(u32*)(rbp - 0xC0);
    /* 0fef5 */ *(u32*)(rbp - 0xB8) = eax;
    /* 0fefb */ eax = *(u32*)(rbp - 0xBC);
    /* 0ff01 */ eax += 0x1;
    /* 0ff04 */ *(u32*)(rbp - 0xBC) = eax;
    /* 0ff0a */ goto L_ext_ff0c;
    /* 0ff0c */ eax = *(u32*)(rbp - 0xC0);
    /* 0ff12 */ eax += 0x1;
    /* 0ff15 */ *(u32*)(rbp - 0xC0) = eax;
    /* 0ff1b */ goto L_ext_fe50;
    /* 0ff20 */ *(u64*)(rbp - 0x148) = 0x0;
    /* 0ff2b */ /* test *(u8*)(rbp - 0x19), 0x1 */
    /* 0ff2f */ if (((*(u8*)(rbp - 0x19) & 0x1) == 0)) goto L_ext_ffd5; /* outside */
    /* 0ff35 */ /* cmp *(u32*)(rbp - 0xB4), 0x0 */
    /* 0ff3c */ if (((s32)*(u32*)(rbp - 0xB4) >= (s32)0x0)) goto L_ext_ff4b; /* outside */
    /* 0ff3e */ /* cmp *(u32*)(rbp - 0xBC), 0x1 */
    /* 0ff45 */ if ((*(u32*)(rbp - 0xBC) != 0x1)) goto L_ext_ffd5; /* outside */
    /* 0ff4b */ /* cmp *(u32*)(rbp - 0xB4), 0x0 */
    /* 0ff52 */ if (((s32)*(u32*)(rbp - 0xB4) < (s32)0x0)) goto L_ext_ff62; /* outside */
    /* 0ff54 */ eax = *(u32*)(rbp - 0xB4);
    /* 0ff5a */ *(u32*)(rbp - 0x3F4) = eax;
    /* 0ff60 */ goto L_ext_ff6e;
    /* 0ff62 */ eax = *(u32*)(rbp - 0xB8);
    /* 0ff68 */ *(u32*)(rbp - 0x3F4) = eax;
    /* 0ff6e */ eax = *(u32*)(rbp - 0x3F4);
    /* 0ff74 */ *(u32*)(rbp - 0x14C) = eax;
    /* 0ff7a */ rdi = *(u64*)(rbp - 0x30);
    /* 0ff7e */ /* asm: eax, dword ptr [rbp - 0x14c], 0x38 */
    /* 0ff85 */ rax = (s64)eax;
    /* 0ff87 */ rdi += rax;
    /* 0ff8a */ rsi = (u64)(rbp - 0x250);
    /* 0ff91 */ edx = 0x100;
    /* 0ff96 */ fn_10920(a0, a1, a2, a3, a4, a5);
    /* 0ff9b */ rdi = *(u64*)(rbp - 0x10);
    /* 0ff9f */ rdx = (u64)(rbp - 0x250);
    /* 0ffa6 */ rsi = (u64)&g_3d1f7;
    /* 0ffad */ al = 0x0;
    /* 0ffaf */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0ffb4 */ rdi = *(u64*)(rbp - 0x30);
    /* 0ffb8 */ /* asm: eax, dword ptr [rbp - 0x14c], 0x38 */
    /* 0ffbf */ rax = (s64)eax;
    /* 0ffc1 */ rdi += rax;
    /* 0ffc4 */ fn_ce60(a0, a1, a2, a3, a4, a5);
    /* 0ffc9 */ *(u64*)(rbp - 0x148) = rax;
    /* 0ffd0 */ goto L_ext_10182;
    /* 0ffd5 */ /* test *(u8*)(rbp - 0x19), 0x1 */
    /* 0ffd9 */ if (((*(u8*)(rbp - 0x19) & 0x1) == 0)) goto L_ext_10002; /* outside */
    /* 0ffdb */ /* cmp *(u32*)(rbp - 0xBC), 0x1 */
    /* 0ffe2 */ if (((s32)*(u32*)(rbp - 0xBC) <= (s32)0x1)) goto L_ext_10002; /* outside */
    /* 0ffe4 */ rdi = *(u64*)(rbp - 0x10);
    /* 0ffe8 */ edx = *(u32*)(rbp - 0xBC);
    /* 0ffee */ rcx = *(u64*)(rbp - 0x18);
    /* 0fff2 */ rsi = (u64)&g_3de2b;
    /* 0fff9 */ al = 0x0;
    /* 0fffb */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 10000 */ goto L_ext_10062;
    /* 10002 */ /* test *(u8*)(rbp - 0x19), 0x1 */
    /* 10006 */ if (((*(u8*)(rbp - 0x19) & 0x1) != 0)) goto L_ext_10047; /* outside */
    /* 10008 */ rdi = *(u64*)(rbp - 0x10);
    /* 1000c */ edx = *(u32*)(rbp - 0xBC);
    /* 10012 */ ecx = *(u32*)(rbp - 0x28);
    /* 10015 */ r8 = (u64)(rbp - 0xB0);
    /* 1001c */ esi = *(u32*)(rbp - 0xBC);
    /* 10022 */ r9 = (u64)&g_4071a;
    /* 10029 */ rax = (u64)&g_3b6cb;
    /* 10030 */ /* cmp esi, 0x28 */
    /* 10033 */ if (((s32)esi > (s32)0x28)) r9 = rax;
    /* 10037 */ rsi = (u64)&str_2d8cc; /* "[seq] %d of %d level sequences match '%s" */
    /* 1003e */ al = 0x0;
    /* 10040 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 10045 */ goto L_ext_10060;
    /* 10047 */ rdi = *(u64*)(rbp - 0x10);
    /* 1004b */ rdx = *(u64*)(rbp - 0x18);
    /* 1004f */ ecx = *(u32*)(rbp - 0x28);
    /* 10052 */ rsi = (u64)&str_33973; /* "[seq] no level sequence matching '%s' (o" */
    /* 10059 */ al = 0x0;
    /* 1005b */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 10060 */ goto L_ext_10062;
    /* 10062 */ *(u32*)(rbp - 0x254) = 0x0;
    /* 1006c */ *(u32*)(rbp - 0x258) = 0x0;
    /* 10076 */ ecx = *(u32*)(rbp - 0x258);
    /* 1007c */ eax ^= eax;
    /* 1007e */ /* cmp ecx, *(u32*)(rbp - 0x28) */
    /* 10081 */ *(u8*)(rbp - 0x3F5) = al;
    /* 10087 */ if (/* ge */ flags) goto L_ext_100c0; /* outside */
    /* 10089 */ eax ^= eax;
    /* 1008b */ /* cmp *(u32*)(rbp - 0xBC), 0x0 */
    /* 10092 */ *(u8*)(rbp - 0x3F5) = al;
    /* 10098 */ if (/* le */ flags) goto L_ext_100c0; /* outside */
    /* 1009a */ eax = *(u32*)(rbp - 0x254);
    /* 100a0 */ sil = *(u8*)(rbp - 0x19);
    /* 100a4 */ ecx = 0x28;
    /* 100a9 */ edx = 0xF;
    /* 100ae */ /* test sil, 0x1 */
    /* 100b2 */ if (((sil & 0x1) != 0)) ecx = edx;
    /* 100b5 */ /* cmp eax, ecx */
    /* 100b7 */ al = (((s32)eax < (s32)ecx) ? 1 : 0); /* setl */
    /* 100ba */ *(u8*)(rbp - 0x3F5) = al;
    /* 100c0 */ al = *(u8*)(rbp - 0x3F5);
    /* 100c6 */ /* test al, 0x1 */
    /* 100c8 */ if (((al & 0x1) != 0)) goto L_ext_100cf; /* outside */
    /* 100ca */ goto L_ext_10180;
    /* 100cf */ rdi = *(u64*)(rbp - 0x30);
    /* 100d3 */ /* asm: eax, dword ptr [rbp - 0x258], 0x38 */
    /* 100da */ rax = (s64)eax;
    /* 100dc */ rdi += rax;
    /* 100df */ rsi = (u64)(rbp - 0x2E0);
    /* 100e6 */ edx = 0x80;
    /* 100eb */ fn_cd10(a0, a1, a2, a3, a4, a5);
    /* 100f0 */ rdi = (u64)(rbp - 0x2E0);
    /* 100f7 */ fn_d030(a0, a1, a2, a3, a4, a5);
    /* 100fc */ eax = (s8)*(u8*)(rbp - 0xB0);
    /* 10103 */ /* cmp eax, 0x0 */
    /* 10106 */ if ((eax == 0x0)) goto L_ext_10123; /* outside */
    /* 10108 */ rdi = (u64)(rbp - 0x2E0);
    /* 1010f */ rsi = (u64)(rbp - 0xB0);
    /* 10116 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 1011b */ /* cmp rax, 0x0 */
    /* 1011f */ if ((rax != 0x0)) goto L_ext_10123; /* outside */
    /* 10121 */ goto L_ext_1016c;
    /* 10123 */ rdi = *(u64*)(rbp - 0x30);
    /* 10127 */ /* asm: eax, dword ptr [rbp - 0x258], 0x38 */
    /* 1012e */ rax = (s64)eax;
    /* 10130 */ rdi += rax;
    /* 10133 */ rsi = (u64)(rbp - 0x3E0);
    /* 1013a */ edx = 0x100;
    /* 1013f */ fn_10920(a0, a1, a2, a3, a4, a5);
    /* 10144 */ rdi = *(u64*)(rbp - 0x10);
    /* 10148 */ rdx = (u64)(rbp - 0x3E0);
    /* 1014f */ rsi = (u64)&g_3d208;
    /* 10156 */ al = 0x0;
    /* 10158 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 1015d */ eax = *(u32*)(rbp - 0x254);
    /* 10163 */ eax += 0x1;
    /* 10166 */ *(u32*)(rbp - 0x254) = eax;
    /* 1016c */ eax = *(u32*)(rbp - 0x258);
    /* 10172 */ eax += 0x1;
    /* 10175 */ *(u32*)(rbp - 0x258) = eax;
    /* 1017b */ goto L_ext_10076;
    /* 10180 */ goto L_ext_10182;
    /* 10182 */ rax = *(u64*)(g_41820);
    /* 10189 */ rax += 0x7D5160;
    /* 1018f */ rdi = *(u64*)(rbp - 0x30);
    /* 10193 */ call rax;
    /* 10195 */ rax = *(u64*)(rbp - 0x148);
    /* 1019c */ *(u64*)(rbp - 0x8) = rax;
    /* 101a0 */ rax = *(u64*)(rbp - 0x8);
    /* 101a4 */ rsp += 0x400;
    /* 101ab */ pop(rbp);
    /* 101ac */ return rax;
}
