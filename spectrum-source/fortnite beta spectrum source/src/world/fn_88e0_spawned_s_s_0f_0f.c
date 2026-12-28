// fn_88e0_spawned_s_s_0f_0f
// address 0x88e0  size 0x119  instructions 240
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_15a80, fn_15a90, fn_15ab0, fn_15ac0, fn_15ad0, fn_15ae0, fn_15b20, fn_15b70, fn_15b80, fn_15ba0, fn_6200, fn_7090, fn_c080, fn_c5e0, fn_f2f0_begindeferredactorspawnfromclass, imp_-14e0, imp_-1590
// str 0x31503 "no pawn"
// str 0x33ccc "spawned %s (%s) at %.0f %.0f %.0f - fn.destroy it when you're done"
// str 0x3ceb6 "[mesh] %s -> slot %d"
// str 0x3e13e "CharacterPart"
// global g_17df0 (width 8)
// global g_3b71b (width 8)
// global g_3bb0e (width 8)
// global g_3c220 (width 8)
// global g_3e152 (width 8)
// global g_3e15b (width 8)
// global g_3e577 (width 8)
// global g_40316 (width 8)
// global g_406a4 (width 8)
// global g_4ba20 (width 8)
// global g_4bb20 (width 8)
// global g_4bb28 (width 4)
// global g_4bb30 (width 8)
// global g_4bb38 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_88e0_spawned_s_s_0f_0f(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 088e0 */ push(rbp);
    /* 088e1 */ rbp = rsp;
    /* 088e4 */ rsp -= 0x2A0;
    /* 088eb */ *(u64*)(rbp - 0x8) = rdi;
    /* 088ef */ *(u64*)(rbp - 0x10) = rsi;
    /* 088f3 */ rdi = (u64)(rbp - 0xE0);
    /* 088fa */ esi ^= esi;
    /* 088fc */ edx = 0xC8;
    /* 08901 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 08906 */ xmm0 = 0;
    /* 08909 */ *(f64*)(rbp - 0xE8) = xmm0;
    /* 08911 */ rdi = *(u64*)(rbp - 0x10);
    /* 08915 */ rdx = (u64)(rbp - 0xE0);
    /* 0891c */ rsi = (u64)&g_3bb0e;
    /* 08923 */ rcx = (u64)(rbp - 0xE8);
    /* 0892a */ al = 0x0;
    /* 0892c */ fn_15b70(a0, a1, a2, a3, a4, a5);
    /* 08931 */ rdi = (u64)(rbp - 0xE0);
    /* 08938 */ rsi = (u64)&str_3e13e; /* "CharacterPart" */
    /* 0893f */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 08944 */ *(u64*)(rbp - 0xF0) = rax;
    /* 0894b */ /* cmp *(u64*)(rbp - 0xF0), 0x0 */
    /* 08953 */ if ((*(u64*)(rbp - 0xF0) == 0x0)) goto L_895f;
    /* 08955 */ rax = *(u64*)(rbp - 0xF0);
    /* 0895c */ *(u8*)(rax) = 0x0;

    L_895f:
    /* 0895f */ rdi = (u64)(rbp - 0xE0);
    /* 08966 */ rsi = (u64)&g_3b71b;
    /* 0896d */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 08972 */ *(u64*)(rbp - 0xF0) = rax;
    /* 08979 */ /* cmp *(u64*)(rbp - 0xF0), 0x0 */
    /* 08981 */ if ((*(u64*)(rbp - 0xF0) == 0x0)) goto L_898d;
    /* 08983 */ rax = *(u64*)(rbp - 0xF0);
    /* 0898a */ *(u8*)(rax) = 0x0;

    L_898d:
    /* 0898d */ imp_-1590(a0, a1, a2, a3, a4, a5);
    /* 08992 */ *(u64*)(rbp - 0xF8) = rax;
    /* 08999 */ /* cmp *(u64*)(rbp - 0xF8), 0x0 */
    /* 089a1 */ if ((*(u64*)(rbp - 0xF8) == 0x0)) goto L_89ee;
    /* 089a3 */ rax = *(u64*)(rbp - 0xF8);
    /* 089aa */ rdi = *(u64*)(rax + 0x310);
    /* 089b1 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 089b6 */ /* test al, 0x1 */
    /* 089b8 */ if (((al & 0x1) != 0)) goto L_89bc;
    /* 089ba */ goto L_89d3;

    L_89bc:
    /* 089bc */ rax = *(u64*)(rbp - 0xF8);
    /* 089c3 */ rax = *(u64*)(rax + 0x310);
    /* 089ca */ *(u64*)(rbp - 0x268) = rax;
    /* 089d1 */ goto L_89de;

    L_89d3:
    /* 089d3 */ eax ^= eax;
    /* 089d5 */ *(u64*)(rbp - 0x268) = rax;
    /* 089dc */ goto L_89de;

    L_89de:
    /* 089de */ rax = *(u64*)(rbp - 0x268);
    /* 089e5 */ *(u64*)(rbp - 0x270) = rax;
    /* 089ec */ goto L_ext_89f9;

    L_89ee:
    /* 089ee */ eax ^= eax;
    /* 089f0 */ *(u64*)(rbp - 0x270) = rax;
    /* 089f7 */ goto L_ext_89f9;
    /* 089f9 */ rax = *(u64*)(rbp - 0x270);
    /* 08a00 */ *(u64*)(rbp - 0x100) = rax;
    /* 08a07 */ /* cmp *(u64*)(rbp - 0x100), 0x0 */
    /* 08a0f */ if ((*(u64*)(rbp - 0x100) != 0x0)) goto L_ext_8a28; /* outside */
    /* 08a11 */ rdi = *(u64*)(rbp - 0x8);
    /* 08a15 */ rsi = (u64)&str_31503; /* "no pawn" */
    /* 08a1c */ al = 0x0;
    /* 08a1e */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 08a23 */ goto L_ext_8dfc;
    /* 08a28 */ rax = *(u64*)(rbp - 0x100);
    /* 08a2f */ rdi = *(u64*)(rax + 0x1B0);
    /* 08a36 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 08a3b */ /* test al, 0x1 */
    /* 08a3d */ if (((al & 0x1) != 0)) goto L_ext_8a41; /* outside */
    /* 08a3f */ goto L_ext_8a58;
    /* 08a41 */ rax = *(u64*)(rbp - 0x100);
    /* 08a48 */ rax = *(u64*)(rax + 0x1B0);
    /* 08a4f */ *(u64*)(rbp - 0x278) = rax;
    /* 08a56 */ goto L_ext_8a63;
    /* 08a58 */ eax ^= eax;
    /* 08a5a */ *(u64*)(rbp - 0x278) = rax;
    /* 08a61 */ goto L_ext_8a63;
    /* 08a63 */ rax = *(u64*)(rbp - 0x278);
    /* 08a6a */ *(u64*)(rbp - 0x108) = rax;
    /* 08a71 */ /* cmp *(u64*)(rbp - 0x108), 0x0 */
    /* 08a79 */ if ((*(u64*)(rbp - 0x108) != 0x0)) goto L_ext_8a80; /* outside */
    /* 08a7b */ goto L_ext_8dfc;
    /* 08a80 */ rdi = *(u64*)(rbp - 0x8);
    /* 08a84 */ rsi = (u64)(rbp - 0xE0);
    /* 08a8b */ fn_c5e0(a0, a1, a2, a3, a4, a5);
    /* 08a90 */ *(u64*)(rbp - 0x110) = rax;
    /* 08a97 */ /* cmp *(u64*)(rbp - 0x110), 0x0 */
    /* 08a9f */ if ((*(u64*)(rbp - 0x110) != 0x0)) goto L_ext_8c23; /* outside */
    /* 08aa5 */ eax = (s8)*(u8*)(rbp - 0xE0);
    /* 08aac */ /* cmp eax, 0x2F */
    /* 08aaf */ if ((eax != 0x2F)) goto L_ext_8c23; /* outside */
    /* 08ab5 */ rdi = (u64)(rbp - 0xE0);
    /* 08abc */ rsi = (u64)&g_406a4;
    /* 08ac3 */ edx = 0x6;
    /* 08ac8 */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 08acd */ /* cmp eax, 0x0 */
    /* 08ad0 */ if ((eax == 0x0)) goto L_ext_8c23; /* outside */
    /* 08ad6 */ rdi = (u64)(rbp - 0xE0);
    /* 08add */ rsi = (u64)&g_3e152;
    /* 08ae4 */ edx = 0x8;
    /* 08ae9 */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 08aee */ /* cmp eax, 0x0 */
    /* 08af1 */ if ((eax == 0x0)) goto L_ext_8c23; /* outside */
    /* 08af7 */ /* cmp *(u8*)(g_4ba20), 0x0 */
    /* 08afe */ if ((*(u8*)(g_4ba20) != 0x0)) goto L_ext_8c23; /* outside */
    /* 08b04 */ rdi = (u64)(rbp - 0xE0);
    /* 08b0b */ rdi += 0x1;
    /* 08b0f */ esi = 0x2F;
    /* 08b14 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 08b19 */ *(u64*)(rbp - 0x178) = rax;
    /* 08b20 */ rax = (u64)(rbp - 0x170);
    /* 08b27 */ *(u64*)(rbp - 0x280) = rax;
    /* 08b2e */ /* cmp *(u64*)(rbp - 0x178), 0x0 */
    /* 08b36 */ if ((*(u64*)(rbp - 0x178) == 0x0)) goto L_ext_8b55; /* outside */
    /* 08b38 */ rax = *(u64*)(rbp - 0x178);
    /* 08b3f */ rcx = (u64)(rbp - 0xE0);
    /* 08b46 */ rax -= rcx;
    /* 08b49 */ rax -= 0x1;
    /* 08b4d */ *(u32*)(rbp - 0x284) = eax;
    /* 08b53 */ goto L_ext_8b6b;
    /* 08b55 */ rdi = (u64)(rbp - 0xE0);
    /* 08b5c */ rdi += 0x1;
    /* 08b60 */ fn_15ba0(a0, a1, a2, a3, a4, a5);
    /* 08b65 */ *(u32*)(rbp - 0x284) = eax;
    /* 08b6b */ rdi = *(u64*)(rbp - 0x280);
    /* 08b72 */ ecx = *(u32*)(rbp - 0x284);
    /* 08b78 */ r8 = (u64)(rbp - 0xE0);
    /* 08b7f */ r8 += 0x1;
    /* 08b83 */ esi = 0x60;
    /* 08b88 */ rdx = (u64)&g_40316;
    /* 08b8f */ al = 0x0;
    /* 08b91 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 08b96 */ rdi = *(u64*)(rbp - 0x8);
    /* 08b9a */ rdx = (u64)(rbp - 0xE0);
    /* 08ba1 */ rcx = (u64)(rbp - 0x170);
    /* 08ba8 */ rsi = (u64)&g_3e577;
    /* 08baf */ al = 0x0;
    /* 08bb1 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 08bb6 */ rdi = *(u64*)(rbp - 0x8);
    /* 08bba */ rsi = (u64)(rbp - 0x170);
    /* 08bc1 */ fn_7090(a0, a1, a2, a3, a4, a5);
    /* 08bc6 */ rcx = (u64)(rbp - 0xE0);
    /* 08bcd */ rdi = (u64)&g_4ba20;
    /* 08bd4 */ esi = 0x100;
    /* 08bd9 */ rdx = (u64)&g_3c220;
    /* 08be0 */ al = 0x0;
    /* 08be2 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 08be7 */ xmm0 = *(f64*)(rbp - 0xE8);
    /* 08bef */ *(f64*)(g_4bb20) = xmm0;
    /* 08bf7 */ *(u32*)(g_4bb28) = 0x1E;
    /* 08c01 */ rax = *(u64*)(rbp - 0x8);
    /* 08c05 */ *(u64*)(g_4bb30) = rax;
    /* 08c0c */ fn_15a80(a0, a1, a2, a3, a4, a5);
    /* 08c11 */ rax += 0xF4240;
    /* 08c17 */ *(u64*)(g_4bb38) = rax;
    /* 08c1e */ goto L_ext_8dfc;
    /* 08c23 */ /* cmp *(u64*)(rbp - 0x110), 0x0 */
    /* 08c2b */ if ((*(u64*)(rbp - 0x110) != 0x0)) goto L_ext_8c4b; /* outside */
    /* 08c2d */ rdi = *(u64*)(rbp - 0x8);
    /* 08c31 */ rdx = (u64)(rbp - 0xE0);
    /* 08c38 */ rsi = (u64)&str_3ceb6; /* "[mesh] %s -> slot %d" */
    /* 08c3f */ al = 0x0;
    /* 08c41 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 08c46 */ goto L_ext_8dfc;
    /* 08c4b */ rax = *(u64*)(rbp - 0x108);
    /* 08c52 */ rcx = *(u64*)(rax + 0x138);
    /* 08c59 */ *(u64*)(rbp - 0x190) = rcx;
    /* 08c60 */ rcx = *(u64*)(rax + 0x140);
    /* 08c67 */ *(u64*)(rbp - 0x188) = rcx;
    /* 08c6e */ rax = *(u64*)(rax + 0x148);
    /* 08c75 */ *(u64*)(rbp - 0x180) = rax;
    /* 08c7c */ rax = *(u64*)(rbp - 0xF8);
    /* 08c83 */ xmm0 = *(f64*)(rax + 0x2E8);
    /* 08c8b */ *(f64*)(rbp - 0x198) = xmm0;
    /* 08c93 */ xmm0 = *(f64*)(g_17df0);
    /* 08c9b */ /* asm: xmm0, qword ptr [rbp - 0x198] */
    /* 08ca3 */ fn_15ad0(a0, a1, a2, a3, a4, a5);
    /* 08ca8 */ xmm2 = *(f64*)(rbp - 0xE8);
    /* 08cb0 */ xmm1 = *(f64*)(rbp - 0x190);
    /* 08cb8 */ /* asm: xmm0, xmm2 */
    /* 08cbc */ /* asm: xmm0, xmm1 */
    /* 08cc0 */ *(f64*)(rbp - 0x190) = xmm0;
    /* 08cc8 */ xmm0 = *(f64*)(g_17df0);
    /* 08cd0 */ /* asm: xmm0, qword ptr [rbp - 0x198] */
    /* 08cd8 */ fn_15ae0(a0, a1, a2, a3, a4, a5);
    /* 08cdd */ xmm2 = *(f64*)(rbp - 0xE8);
    /* 08ce5 */ xmm1 = *(f64*)(rbp - 0x188);
    /* 08ced */ /* asm: xmm0, xmm2 */
    /* 08cf1 */ /* asm: xmm0, xmm1 */
    /* 08cf5 */ *(f64*)(rbp - 0x188) = xmm0;
    /* 08cfd */ rdi = *(u64*)(rbp - 0x100);
    /* 08d04 */ rsi = *(u64*)(rbp - 0x110);
    /* 08d0b */ xmm0 = *(f64*)(rbp - 0x198);
    /* 08d13 */ rax = (u64)(rbp - 0x190);
    /* 08d1a */ rcx = *(u64*)(rax);
    /* 08d1d */ *(u64*)(rsp) = rcx;
    /* 08d21 */ rcx = *(u64*)(rax + 0x8);
    /* 08d25 */ *(u64*)(rsp + 0x8) = rcx;
    /* 08d2a */ rax = *(u64*)(rax + 0x10);
    /* 08d2e */ *(u64*)(rsp + 0x10) = rax;
    /* 08d33 */ fn_f2f0_begindeferredactorspawnfromclass(a0, a1, a2, a3, a4, a5);
    /* 08d38 */ *(u64*)(rbp - 0x1A0) = rax;
    /* 08d3f */ /* cmp *(u64*)(rbp - 0x1A0), 0x0 */
    /* 08d47 */ if ((*(u64*)(rbp - 0x1A0) != 0x0)) goto L_ext_8d60; /* outside */
    /* 08d49 */ rdi = *(u64*)(rbp - 0x8);
    /* 08d4d */ rsi = (u64)&g_3e15b;
    /* 08d54 */ al = 0x0;
    /* 08d56 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 08d5b */ goto L_ext_8dfc;
    /* 08d60 */ rdi = (u64)(rbp - 0x200);
    /* 08d67 */ esi ^= esi;
    /* 08d69 */ edx = 0x60;
    /* 08d6e */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 08d73 */ *(u8*)(rbp - 0x200) = 0x3F;
    /* 08d7a */ rdi = (u64)(rbp - 0x260);
    /* 08d81 */ esi ^= esi;
    /* 08d83 */ edx = 0x60;
    /* 08d88 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 08d8d */ *(u8*)(rbp - 0x260) = 0x3F;
    /* 08d94 */ rdi = *(u64*)(rbp - 0x1A0);
    /* 08d9b */ rsi = (u64)(rbp - 0x200);
    /* 08da2 */ edx = 0x60;
    /* 08da7 */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 08dac */ rdi = *(u64*)(rbp - 0x110);
    /* 08db3 */ rsi = (u64)(rbp - 0x260);
    /* 08dba */ edx = 0x60;
    /* 08dbf */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 08dc4 */ rdi = *(u64*)(rbp - 0x8);
    /* 08dc8 */ rdx = (u64)(rbp - 0x200);
    /* 08dcf */ rcx = (u64)(rbp - 0x260);
    /* 08dd6 */ xmm0 = *(f64*)(rbp - 0x190);
    /* 08dde */ xmm1 = *(f64*)(rbp - 0x188);
    /* 08de6 */ xmm2 = *(f64*)(rbp - 0x180);
    /* 08dee */ rsi = (u64)&str_33ccc; /* "spawned %s (%s) at %.0f %.0f %.0f - fn.d" */
    /* 08df5 */ al = 0x3;
    /* 08df7 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 08dfc */ rsp += 0x2A0;
    /* 08e03 */ pop(rbp);
    /* 08e04 */ return rax;
}
