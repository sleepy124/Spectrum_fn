// fn_ddf90
// address 0xddf90  size 0x2c5  instructions 231
// callers: fn_de790
// calls:   fn_6f366, fn_d8e70, fn_dab00_route_reset, fn_dc870_data_goldhen_spectrum_input_bin, fn_dc8f0_press_controller_keyboard_key, fn_dd180, fn_dde40_data_goldhen_spectrum_config_02d, fn_ddf50_loaded_default_extra_settings
// global g_1418a0 (width 8)
// global g_1418b0 (width 8)
// global g_1418d0 (width 8)
// global g_141910 (width 8)
// global g_141940 (width 8)
// global g_141970 (width 8)
// global g_d70340 (width 4)
// global g_d70350 (width 8)
// global g_d713b0 (width 8)
// global g_dfcef0 (width 4)
// global g_dfcf00 (width 1)
// global g_dfcf10 (width 4)
// global g_dfcf20 (width 4)
// global g_dfcf30 (width 1)
// global g_dfcfb0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ddf90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ddf90 */ push(r14);
    /* ddf92 */ push(r13);
    /* ddf94 */ r13d = esi;
    /* ddf97 */ push(r12);
    /* ddf99 */ r12d = edx;
    /* ddf9c */ push(rbp);
    /* ddf9d */ push(rbx);
    /* ddf9e */ ebx = edi;
    /* ddfa0 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* ddfa5 */ /* asm: r14, rax */
    /* ddfa7 */ rax = *(u64*)(g_141970);
    /* ddfae */ /* cmp *(u8*)(rax), 0x0 */
    /* ddfb1 */ if ((*(u8*)(rax) == 0x0)) goto L_ext_de299; /* outside */
    /* ddfb7 */ rax = *(u64*)(g_141940);
    /* ddfbe */ /* cmp *(u32*)(rax), 0x0 */
    /* ddfc1 */ if ((*(u32*)(rax) /* ns */ 0x0)) goto L_ext_de299; /* outside */
    /* ddfc7 */ /* test r14, r14 */
    /* ddfca */ if (((r14 & r14) == 0)) goto L_ext_de299; /* outside */
    /* ddfd0 */ /* cmp *(u8*)(g_dfcf30), 0x0 */
    /* ddfd7 */ if ((*(u8*)(g_dfcf30) == 0x0)) goto L_de0d1;
    /* ddfdd */ /* test r13d, 0xFFFFFFFD */
    /* ddfe4 */ if (((r13d & 0xFFFFFFFD) != 0)) goto L_de001;
    /* ddfe6 */ fn_d8e70(a0, a1, a2, a3, a4, a5);
    /* ddfeb */ /* test r13d, r13d */
    /* ddfee */ al = (((r13d & r13d) == 0) ? 1 : 0); /* sete */
    /* ddff1 */ /* cmp ebx, 0x3 */
    /* ddff4 */ if ((ebx != 0x3)) goto L_de009;
    /* ddff6 */ /* test al, al */
    /* ddff8 */ if (((al & al) == 0)) goto L_de009;
    /* ddffa */ *(u8*)(g_dfcf30) = 0x0;

    L_de001:
    /* de001 */ push(0x1);
    /* de003 */ pop(rax);
    /* de004 */ goto L_ext_de2b9;

    L_de009:
    /* de009 */ /* cmp ebx, 0x4 */
    /* de00c */ if ((ebx != 0x4)) goto L_de024;
    /* de00e */ ecx = *(u32*)(g_d70340);
    /* de014 */ /* test ecx, ecx */
    /* de016 */ if (((ecx & ecx) == 0)) goto L_de001;
    /* de018 */ eax = *(u32*)(g_dfcf20);
    /* de01e */ eax = (u64)(rax rcx - 0x1);
    /* de022 */ goto L_de03b;

    L_de024:
    /* de024 */ /* cmp ebx, 0x5 */
    /* de027 */ if ((ebx != 0x5)) goto L_de046;
    /* de029 */ ecx = *(u32*)(g_d70340);
    /* de02f */ /* test ecx, ecx */
    /* de031 */ if (((ecx & ecx) == 0)) goto L_de001;
    /* de033 */ eax = *(u32*)(g_dfcf20);
    /* de039 */ eax++;

    L_de03b:
    /* de03b */ /* sign extend for idiv */
    /* de03c */ /* rax = rdx:rax s/ ecx */
    /* de03e */ *(u32*)(g_dfcf20) = edx;
    /* de044 */ goto L_de001;

    L_de046:
    /* de046 */ /* cmp ebx, 0x2 */
    /* de049 */ if ((ebx != 0x2)) goto L_de085;
    /* de04b */ /* test al, al */
    /* de04d */ if (((al & al) == 0)) goto L_de085;
    /* de04f */ /* cmp *(u32*)(g_d70340), 0x0 */
    /* de056 */ if ((*(u32*)(g_d70340) == 0x0)) goto L_de001;
    /* de058 */ rdx = (s32)*(u32*)(g_dfcf20);
    /* de05f */ rax = (u64)&g_d70350;
    /* de066 */ rdi = (s32)*(u32*)(rax rdx * 4);
    /* de06a */ rax = (u64)&g_d713b0;
    /* de071 */ /* asm: rdi, rdi, 0x84 */
    /* de078 */ rdi += rax;
    /* de07b */ fn_dd180(a0, a1, a2, a3, a4, a5);
    /* de080 */ goto L_de001;

    L_de085:
    /* de085 */ edx = (u64)(rbx - 0x6);
    /* de088 */ /* cmp edx, 0x1 */
    /* de08b */ if (((u32)edx > (u32)0x1)) goto L_de001;
    /* de091 */ /* test al, al */
    /* de093 */ if (((al & al) == 0)) goto L_de001;
    /* de099 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* de09e */ push(0x1);
    /* de0a0 */ /* cmp ebx, 0x6 */
    /* de0a3 */ /* asm: rcx, rax */
    /* de0a5 */ pop(rax);
    /* de0a6 */ push(0x7);
    /* de0a8 */ pop(rdx);
    /* de0a9 */ if (/* e */ flags) eax = edx;
    /* de0ac */ eax += *(u32*)(rcx + 0x6370);
    /* de0b2 */ push(0x8);
    /* de0b4 */ /* sign extend for idiv */
    /* de0b5 */ pop(rsi);
    /* de0b6 */ *(u32*)(g_dfcf10) &= 0x0;
    /* de0bd */ /* rax = rdx:rax s/ esi */
    /* de0bf */ *(u32*)(g_dfcf20) &= 0x0;
    /* de0c6 */ *(u32*)(rcx + 0x6370) = edx;
    /* de0cc */ goto L_de001;

    L_de0d1:
    /* de0d1 */ /* cmp *(u8*)(g_dfcf00), 0x0 */
    /* de0d8 */ if ((*(u8*)(g_dfcf00) == 0x0)) goto L_de162;
    /* de0de */ /* test r13d, 0xFFFFFFFD */
    /* de0e5 */ if (((r13d & 0xFFFFFFFD) != 0)) goto L_de001;
    /* de0eb */ /* cmp ebx, 0x3 */
    /* de0ee */ if ((ebx != 0x3)) goto L_de101;
    /* de0f0 */ /* test r13d, r13d */
    /* de0f3 */ if (((r13d & r13d) != 0)) goto L_de101;

    L_de0f5:
    /* de0f5 */ *(u8*)(g_dfcf00) = 0x0;
    /* de0fc */ goto L_de001;

    L_de101:
    /* de101 */ /* cmp ebx, 0x4 */
    /* de104 */ if ((ebx != 0x4)) goto L_de111;
    /* de106 */ eax = *(u32*)(g_dfcef0);
    /* de10c */ eax += 0x6;
    /* de10f */ goto L_de11e;

    L_de111:
    /* de111 */ /* cmp ebx, 0x5 */
    /* de114 */ if ((ebx != 0x5)) goto L_de12f;
    /* de116 */ eax = *(u32*)(g_dfcef0);
    /* de11c */ eax++;

    L_de11e:
    /* de11e */ push(0x7);
    /* de120 */ /* sign extend for idiv */
    /* de121 */ pop(rcx);
    /* de122 */ /* rax = rdx:rax s/ ecx */
    /* de124 */ *(u32*)(g_dfcef0) = edx;
    /* de12a */ goto L_de001;

    L_de12f:
    /* de12f */ eax = (u64)(rbx - 0x6);
    /* de132 */ /* cmp eax, 0x1 */
    /* de135 */ if (((u32)eax <= (u32)0x1)) goto L_de140;
    /* de137 */ /* cmp ebx, 0x2 */
    /* de13a */ if ((ebx != 0x2)) goto L_de001;

    L_de140:
    /* de140 */ edi = *(u32*)(g_dfcef0);
    /* de146 */ /* cmp edi, 0x6 */
    /* de149 */ if ((edi == 0x6)) goto L_de0f5;
    /* de14b */ esi ^= esi;
    /* de14d */ /* cmp ebx, 0x6 */
    /* de150 */ sil = ((ebx != 0x6) ? 1 : 0); /* setne */
    /* de154 */ esi = (u64)(rsi rsi - 0x1);
    /* de158 */ fn_dab00_route_reset(a0, a1, a2, a3, a4, a5);
    /* de15d */ goto L_de001;

    L_de162:
    /* de162 */ /* cmp *(u32*)(r14 + 0xC8), 0x0 */
    /* de16a */ if ((*(u32*)(r14 + 0xC8) == 0x0)) goto L_ext_de299; /* outside */
    /* de170 */ rax = *(u64*)(g_1418b0);
    /* de177 */ eax = *(u32*)(rax);
    /* de179 */ /* cmp eax, 0xA8 */
    /* de17e */ if (((u32)eax > (u32)0xA8)) goto L_de24a;
    /* de184 */ /* asm: rax, rax, 0x18 */
    /* de188 */ rax += *(u64*)(g_1418a0);
    /* de18f */ ebp = *(u32*)(rax + 0x10);
    /* de192 */ /* test r13d, r13d */
    /* de195 */ if (((r13d & r13d) != 0)) goto L_de1ab;

    L_de197:
    /* de197 */ edx = r12d;
    /* de19a */ esi = ebx;
    /* de19c */ edi = ebp;
    /* de19e */ fn_dc8f0_press_controller_keyboard_key(a0, a1, a2, a3, a4, a5);
    /* de1a3 */ /* test eax, eax */
    /* de1a5 */ if (((eax & eax) != 0)) goto L_ext_de2b9; /* outside */

    L_de1ab:
    /* de1ab */ /* cmp ebx, 0x2 */
    /* de1ae */ edx = (u64)(rbp - 0xD2);
    /* de1b4 */ al = (/* e */ flags ? 1 : 0); /* sete */
    /* de1b7 */ /* cmp edx, 0x2B */
    /* de1ba */ if (((u32)edx > (u32)0x2B)) goto L_de1d5;
    /* de1bc */ edx = (u64)(rbx - 0x6);
    /* de1bf */ /* cmp edx, 0x1 */
    /* de1c2 */ if (((u32)edx <= (u32)0x1)) goto L_de001;
    /* de1c8 */ /* test al, al */
    /* de1ca */ if (((al & al) == 0)) goto L_ext_de255; /* outside */
    /* de1d0 */ goto L_de001;

    L_de1d5:
    /* de1d5 */ /* cmp ebp, 0xA1 */
    /* de1db */ if ((ebp != 0xA1)) goto L_de20a;
    /* de1dd */ edx = (u64)(rbx - 0x6);
    /* de1e0 */ /* cmp edx, 0x1 */
    /* de1e3 */ if (((u32)edx <= (u32)0x1)) goto L_de1e9;
    /* de1e5 */ /* test al, al */
    /* de1e7 */ if (((al & al) == 0)) goto L_ext_de255; /* outside */

    L_de1e9:
    /* de1e9 */ /* test r13d, r13d */
    /* de1ec */ if (((r13d & r13d) != 0)) goto L_ext_de255; /* outside */
    /* de1ee */ edx ^= edx;
    /* de1f0 */ /* cmp *(u32*)(r14 + 0x28), 0x0 */
    /* de1f5 */ rax = (u64)&g_dfcfb0;
    /* de1fc */ dl = (/* ne */ flags ? 1 : 0); /* setne */
    /* de1ff */ *(u32*)(rax rdx * 4) &= 0x0;
    /* de203 */ fn_dc870_data_goldhen_spectrum_input_bin(a0, a1, a2, a3, a4, a5);
    /* de208 */ goto L_ext_de255;

    L_de20a:
    /* de20a */ /* cmp ebp, 0xC8 */
    /* de210 */ if ((ebp != 0xC8)) goto L_ext_de255; /* outside */
    /* de212 */ edx = (u64)(rbx - 0x6);
    /* de215 */ /* cmp edx, 0x1 */
    /* de218 */ if (((u32)edx <= (u32)0x1)) goto L_de21e;
    /* de21a */ /* test al, al */
    /* de21c */ if (((al & al) == 0)) goto L_ext_de255; /* outside */

    L_de21e:
    /* de21e */ /* test r13d, r13d */
    /* de221 */ if (((r13d & r13d) != 0)) goto L_de001;
    /* de227 */ rcx = *(u64*)(g_1418d0);
    /* de22e */ edx ^= edx;
    /* de230 */ /* cmp ebx, 0x6 */
    /* de233 */ dl = ((ebx == 0x6) ? 1 : 0); /* sete */
    /* de236 */ eax = *(u32*)(rcx);
    /* de238 */ push(0xA);
    /* de23a */ pop(rsi);
    /* de23b */ eax = (u64)(rax rdx * 8);
    /* de23e */ /* sign extend for idiv */
    /* de23f */ /* rax = rdx:rax s/ esi */
    /* de241 */ edx++;
    /* de243 */ *(u32*)(rcx) = edx;
    /* de245 */ goto L_de001;

    L_de24a:
    /* de24a */ ebp ^= ebp;
    /* de24c */ /* test r13d, r13d */
    /* de24f */ if (((r13d & r13d) == 0)) goto L_de197;
    /* de255 */ /* cmp ebx, 0x2 */
    /* de258 */ al = ((ebx == 0x2) ? 1 : 0); /* sete */
    /* de25b */ /* cmp ebp, 0xC9 */
    /* de261 */ if ((ebp != 0xC9)) goto L_ext_de27a; /* outside */
    /* de263 */ /* test al, al */
    /* de265 */ if (((al & al) == 0)) goto L_ext_de27a; /* outside */
    /* de267 */ /* test r13d, r13d */
    /* de26a */ if (((r13d & r13d) != 0)) goto L_de001;
    /* de270 */ fn_dde40_data_goldhen_spectrum_config_02d(a0, a1, a2, a3, a4, a5);
    /* de275 */ goto L_de001;
    /* de27a */ /* cmp ebp, 0xCA */
    /* de280 */ if ((ebp != 0xCA)) goto L_ext_de299; /* outside */
    /* de282 */ /* test al, al */
    /* de284 */ if (((al & al) == 0)) goto L_ext_de299; /* outside */
    /* de286 */ /* test r13d, r13d */
    /* de289 */ if (((r13d & r13d) != 0)) goto L_de001;
    /* de28f */ fn_ddf50_loaded_default_extra_settings(a0, a1, a2, a3, a4, a5);
    /* de294 */ goto L_de001;
    /* de299 */ /* asm: ebx, ebx, 6 */
    /* de29c */ rax = *(u64*)(g_141910);
    /* de2a3 */ esi = r13d;
    /* de2a6 */ rbx = (s32)ebx;
    /* de2a9 */ edi = *(u32*)(rax rbx * 4);
    /* de2ac */ pop(rbx);
    /* de2ad */ pop(rbp);
    /* de2ae */ pop(r12);
    /* de2b0 */ pop(r13);
    /* de2b2 */ pop(r14);
    /* de2b4 */ return fn_6a9d0(a0, a1, a2, a3, a4, a5); /* tail */
    /* de2b9 */ pop(rbx);
    /* de2ba */ pop(rbp);
    /* de2bb */ pop(r12);
    /* de2bd */ pop(r13);
    /* de2bf */ pop(r14);
    /* de2c1 */ return rax;
}
