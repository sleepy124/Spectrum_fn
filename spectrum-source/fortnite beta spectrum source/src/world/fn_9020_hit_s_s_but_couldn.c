// fn_9020_hit_s_s_but_couldn
// address 0x9020  size 0x127  instructions 218
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_11130_default_kismetsystemlibrary, fn_117d0, fn_15a90, fn_6200, fn_8f90, fn_c080, fn_cc00, imp_-14e0, imp_-1590
// str 0x317cf "LineTraceSingleForObjects"
// str 0x317e9 "nothing with collision in front of you (within %.0fm)"
// str 0x3181f "that's you / your vehicle - skipped"
// str 0x31bc5 "line trace function not found"
// str 0x32425 "hit %s (%s) but couldn't find its actor - not touching it"
// global g_17d70 (width 8)
// global g_3b5cb (width 8)
// global g_3bb18 (width 8)
// global g_3c382 (width 8)
// global g_3d22d (width 8)
// global g_3db9b (width 8)
// global g_3dea9 (width 8)
// global g_3e180 (width 8)
// global g_40e00 (width 4)
// global g_40e08 (width 8)
// global g_4bb40 (width 8)
// global g_4bb48 (width 8)
// global g_4bb50 (width 8)
// global g_4bc18 (width 8)
// global g_4bc20 (width 8)
// global g_4bc28 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9020_hit_s_s_but_couldn(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 09020 */ push(rbp);
    /* 09021 */ rbp = rsp;
    /* 09024 */ rsp -= 0x1A0;
    /* 0902b */ *(u64*)(rbp - 0x8) = rdi;
    /* 0902f */ *(u32*)(rbp - 0xC) = esi;
    /* 09032 */ imp_-1590(a0, a1, a2, a3, a4, a5);
    /* 09037 */ *(u64*)(rbp - 0x18) = rax;
    /* 0903b */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 09040 */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_904f;
    /* 09042 */ rdi = *(u64*)(rbp - 0x18);
    /* 09046 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0904b */ /* test al, 0x1 */
    /* 0904d */ if (((al & 0x1) != 0)) goto L_9066;

    L_904f:
    /* 0904f */ rdi = *(u64*)(rbp - 0x8);
    /* 09053 */ rsi = (u64)&g_3db9b;
    /* 0905a */ al = 0x0;
    /* 0905c */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 09061 */ goto L_ext_940d;

    L_9066:
    /* 09066 */ /* cmp *(u64*)(g_4bb40), 0x0 */
    /* 0906e */ if ((*(u64*)(g_4bb40) != 0x0)) goto L_908a;
    /* 09070 */ rdi = (u64)&g_3b5cb;
    /* 09077 */ rsi = (u64)&str_317cf; /* "LineTraceSingleForObjects" */
    /* 0907e */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 09083 */ *(u64*)(g_4bb40) = rax;

    L_908a:
    /* 0908a */ /* cmp *(u64*)(g_4bb40), 0x0 */
    /* 09092 */ if ((*(u64*)(g_4bb40) != 0x0)) goto L_90ab;
    /* 09094 */ rdi = *(u64*)(rbp - 0x8);
    /* 09098 */ rsi = (u64)&str_31bc5; /* "line trace function not found" */
    /* 0909f */ al = 0x0;
    /* 090a1 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 090a6 */ goto L_ext_940d;

    L_90ab:
    /* 090ab */ *(u64*)(rbp - 0x20) = 0x0;
    /* 090b3 */ rdi = *(u64*)(rbp - 0x18);
    /* 090b7 */ rsi = (u64)(rbp - 0x20);
    /* 090bb */ fn_11130_default_kismetsystemlibrary(a0, a1, a2, a3, a4, a5);
    /* 090c0 */ *(u64*)(rbp - 0x28) = rax;
    /* 090c4 */ /* cmp *(u32*)(g_40e00), 0x0 */
    /* 090cb */ if (((s32)*(u32*)(g_40e00) >= (s32)0x0)) goto L_90eb;
    /* 090cd */ rdi = *(u64*)(rbp - 0x8);
    /* 090d1 */ rdx = *(u64*)(g_4bb48);
    /* 090d8 */ rsi = (u64)&g_3bb18;
    /* 090df */ al = 0x0;
    /* 090e1 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 090e6 */ goto L_ext_940d;

    L_90eb:
    /* 090eb */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 090f0 */ if ((*(u64*)(rbp - 0x28) != 0x0)) goto L_911d;
    /* 090f2 */ rdi = *(u64*)(rbp - 0x8);
    /* 090f6 */ xmm0 = *(f64*)(g_40e08);
    /* 090fe */ xmm1 = *(f64*)(g_17d70);
    /* 09106 */ /* asm: xmm0, xmm1 */
    /* 0910a */ rsi = (u64)&str_317e9; /* "nothing with collision in front of you (" */
    /* 09111 */ al = 0x1;
    /* 09113 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 09118 */ goto L_ext_940d;

    L_911d:
    /* 0911d */ rax = *(u64*)(rbp - 0x18);
    /* 09121 */ rdi = *(u64*)(rax + 0x310);
    /* 09128 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0912d */ /* test al, 0x1 */
    /* 0912f */ if (((al & 0x1) != 0)) goto L_9133;
    /* 09131 */ goto L_ext_9147;

    L_9133:
    /* 09133 */ rax = *(u64*)(rbp - 0x18);
    /* 09137 */ rax = *(u64*)(rax + 0x310);
    /* 0913e */ *(u64*)(rbp - 0x188) = rax;
    /* 09145 */ goto L_ext_9152;
    /* 09147 */ eax ^= eax;
    /* 09149 */ *(u64*)(rbp - 0x188) = rax;
    /* 09150 */ goto L_ext_9152;
    /* 09152 */ rax = *(u64*)(rbp - 0x188);
    /* 09159 */ *(u64*)(rbp - 0x30) = rax;
    /* 0915d */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 09162 */ if ((*(u64*)(rbp - 0x30) == 0x0)) goto L_ext_91a9; /* outside */
    /* 09164 */ rax = *(u64*)(rbp - 0x30);
    /* 09168 */ rdi = *(u64*)(rax + 0x2CB0);
    /* 0916f */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 09174 */ /* test al, 0x1 */
    /* 09176 */ if (((al & 0x1) != 0)) goto L_ext_917a; /* outside */
    /* 09178 */ goto L_ext_918e;
    /* 0917a */ rax = *(u64*)(rbp - 0x30);
    /* 0917e */ rax = *(u64*)(rax + 0x2CB0);
    /* 09185 */ *(u64*)(rbp - 0x190) = rax;
    /* 0918c */ goto L_ext_9199;
    /* 0918e */ eax ^= eax;
    /* 09190 */ *(u64*)(rbp - 0x190) = rax;
    /* 09197 */ goto L_ext_9199;
    /* 09199 */ rax = *(u64*)(rbp - 0x190);
    /* 091a0 */ *(u64*)(rbp - 0x198) = rax;
    /* 091a7 */ goto L_ext_91b4;
    /* 091a9 */ eax ^= eax;
    /* 091ab */ *(u64*)(rbp - 0x198) = rax;
    /* 091b2 */ goto L_ext_91b4;
    /* 091b4 */ rax = *(u64*)(rbp - 0x198);
    /* 091bb */ *(u64*)(rbp - 0x38) = rax;
    /* 091bf */ rax = *(u64*)(rbp - 0x28);
    /* 091c3 */ /* cmp rax, *(u64*)(rbp - 0x30) */
    /* 091c7 */ if ((rax == *(u64*)(rbp - 0x30))) goto L_ext_91dd; /* outside */
    /* 091c9 */ rax = *(u64*)(rbp - 0x28);
    /* 091cd */ /* cmp rax, *(u64*)(rbp - 0x38) */
    /* 091d1 */ if ((rax == *(u64*)(rbp - 0x38))) goto L_ext_91dd; /* outside */
    /* 091d3 */ rax = *(u64*)(rbp - 0x28);
    /* 091d7 */ /* cmp rax, *(u64*)(rbp - 0x18) */
    /* 091db */ if ((rax != *(u64*)(rbp - 0x18))) goto L_ext_91f4; /* outside */
    /* 091dd */ rdi = *(u64*)(rbp - 0x8);
    /* 091e1 */ rsi = (u64)&str_3181f; /* "that's you / your vehicle - skipped" */
    /* 091e8 */ al = 0x0;
    /* 091ea */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 091ef */ goto L_ext_940d;
    /* 091f4 */ rdi = (u64)(rbp - 0xA0);
    /* 091fb */ esi ^= esi;
    /* 091fd */ edx = 0x60;
    /* 09202 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 09207 */ *(u8*)(rbp - 0xA0) = 0x3F;
    /* 0920e */ rdi = (u64)(rbp - 0x100);
    /* 09215 */ esi ^= esi;
    /* 09217 */ edx = 0x60;
    /* 0921c */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 09221 */ *(u8*)(rbp - 0x100) = 0x3F;
    /* 09228 */ rdi = (u64)(rbp - 0x160);
    /* 0922f */ esi ^= esi;
    /* 09231 */ edx = 0x60;
    /* 09236 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0923b */ rdi = *(u64*)(rbp - 0x28);
    /* 0923f */ rsi = (u64)(rbp - 0xA0);
    /* 09246 */ edx = 0x60;
    /* 0924b */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 09250 */ rax = *(u64*)(rbp - 0x28);
    /* 09254 */ rax = *(u64*)(rax + 0x10);
    /* 09258 */ *(u64*)(rbp - 0x168) = rax;
    /* 0925f */ /* cmp *(u64*)(rbp - 0x168), 0x0 */
    /* 09267 */ if ((*(u64*)(rbp - 0x168) == 0x0)) goto L_ext_9293; /* outside */
    /* 09269 */ rdi = *(u64*)(rbp - 0x168);
    /* 09270 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 09275 */ /* test al, 0x1 */
    /* 09277 */ if (((al & 0x1) != 0)) goto L_ext_927b; /* outside */
    /* 09279 */ goto L_ext_9293;
    /* 0927b */ rdi = *(u64*)(rbp - 0x168);
    /* 09282 */ rsi = (u64)(rbp - 0x100);
    /* 09289 */ edx = 0x60;
    /* 0928e */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 09293 */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 09298 */ if ((*(u64*)(rbp - 0x20) == 0x0)) goto L_ext_92af; /* outside */
    /* 0929a */ rdi = *(u64*)(rbp - 0x20);
    /* 0929e */ rsi = (u64)(rbp - 0x160);
    /* 092a5 */ edx = 0x60;
    /* 092aa */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 092af */ /* cmp *(u8*)(g_4bb50), 0x0 */
    /* 092b6 */ if ((*(u8*)(g_4bb50) == 0x0)) goto L_ext_92d1; /* outside */
    /* 092b8 */ rdi = *(u64*)(rbp - 0x8);
    /* 092bc */ rsi = (u64)&g_3d22d;
    /* 092c3 */ rdx = (u64)&g_4bb50;
    /* 092ca */ al = 0x0;
    /* 092cc */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 092d1 */ rdi = *(u64*)(rbp - 0x28);
    /* 092d5 */ fn_117d0(a0, a1, a2, a3, a4, a5);
    /* 092da */ /* test al, 0x1 */
    /* 092dc */ if (((al & 0x1) != 0)) goto L_ext_9303; /* outside */
    /* 092de */ rdi = *(u64*)(rbp - 0x8);
    /* 092e2 */ rdx = (u64)(rbp - 0xA0);
    /* 092e9 */ rcx = (u64)(rbp - 0x100);
    /* 092f0 */ rsi = (u64)&str_32425; /* "hit %s (%s) but couldn't find its actor " */
    /* 092f7 */ al = 0x0;
    /* 092f9 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 092fe */ goto L_ext_940d;
    /* 09303 */ /* cmp *(u32*)(rbp - 0xC), 0x0 */
    /* 09307 */ if ((*(u32*)(rbp - 0xC) != 0x0)) goto L_ext_934d; /* outside */
    /* 09309 */ rdi = *(u64*)(rbp - 0x8);
    /* 0930d */ rdx = (u64)(rbp - 0xA0);
    /* 09314 */ rcx = (u64)(rbp - 0x100);
    /* 0931b */ r8 = (u64)(rbp - 0x160);
    /* 09322 */ xmm0 = *(f64*)(g_4bc18);
    /* 0932a */ xmm1 = *(f64*)(g_4bc20);
    /* 09332 */ xmm2 = *(f64*)(g_4bc28);
    /* 0933a */ rsi = (u64)&g_3e180;
    /* 09341 */ al = 0x3;
    /* 09343 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 09348 */ goto L_ext_940d;
    /* 0934d */ /* cmp *(u32*)(rbp - 0xC), 0x1 */
    /* 09351 */ if ((*(u32*)(rbp - 0xC) != 0x1)) goto L_ext_93cc; /* outside */
    /* 09353 */ rdi = (u64)(rbp - 0x180);
    /* 0935a */ esi ^= esi;
    /* 0935c */ edx = 0x10;
    /* 09361 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 09366 */ *(u8*)(rbp - 0x180) = 0x1;
    /* 0936d */ rdi = *(u64*)(rbp - 0x28);
    /* 09371 */ rdx = (u64)(rbp - 0x180);
    /* 09378 */ esi = 0x1C670E0;
    /* 0937d */ fn_8f90(a0, a1, a2, a3, a4, a5);
    /* 09382 */ rdi = (u64)(rbp - 0x180);
    /* 09389 */ esi ^= esi;
    /* 0938b */ edx = 0x10;
    /* 09390 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 09395 */ rdi = *(u64*)(rbp - 0x28);
    /* 09399 */ rdx = (u64)(rbp - 0x180);
    /* 093a0 */ esi = 0x1C67040;
    /* 093a5 */ fn_8f90(a0, a1, a2, a3, a4, a5);
    /* 093aa */ rdi = *(u64*)(rbp - 0x8);
    /* 093ae */ rdx = (u64)(rbp - 0xA0);
    /* 093b5 */ rcx = (u64)(rbp - 0x100);
    /* 093bc */ rsi = (u64)&g_3c382;
    /* 093c3 */ al = 0x0;
    /* 093c5 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 093ca */ goto L_ext_940b;
    /* 093cc */ rax = *(u64*)(rbp - 0x28);
    /* 093d0 */ *(u8*)(rax + 0x164) = 0x3;
    /* 093d7 */ rax = *(u64*)(rbp - 0x28);
    /* 093db */ rax = *(u64*)(rax);
    /* 093de */ rax = *(u64*)(rax + 0x328);
    /* 093e5 */ rdi = *(u64*)(rbp - 0x28);
    /* 093e9 */ call rax;
    /* 093eb */ rdi = *(u64*)(rbp - 0x8);
    /* 093ef */ rdx = (u64)(rbp - 0xA0);
    /* 093f6 */ rcx = (u64)(rbp - 0x100);
    /* 093fd */ rsi = (u64)&g_3dea9;
    /* 09404 */ al = 0x0;
    /* 09406 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0940b */ goto L_ext_940d;
    /* 0940d */ rsp += 0x1A0;
    /* 09414 */ pop(rbp);
    /* 09415 */ return rax;
}
