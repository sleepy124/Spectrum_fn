// fn_dcd50_enabled_2fx_close_menu_last
// address 0xdcd50  size 0x131  instructions 235
// callers: fn_e3438_waiting_stable_playable_character
// calls:   fn_6dee6, fn_6efe6, fn_6f23e, fn_6f341, fn_d8870, fn_d92c0, fn_d9450, fn_d94e0, fn_d9610, fn_da570, fn_daad0, fn_daba0_infinity_landing_rejected_next_source, fn_dbdf0, imp_1c9b0, imp_1cbb0
// str 0x1067e8 "Native binding check failed"
// str 0x106804 "Enabled %.2fx; close menu | last %.0f -> %.0f"
// str 0x106832 "Enabled %.2fx; close menu to apply"
// str 0x106855 "Character"
// str 0x10685f "Waiting for a playable character"
// str 0x106880 "CharacterMovementComponent"
// str 0x10689b "Waiting for local movement component"
// str 0x1068c0 "Movement vtable check failed"
// str 0x1068dd "Speed function check failed"
// str 0x1068f9 "Speed page protection failed"
// str 0x106916 "Active %.2fx | %.0f -> %.0f cm/s"
// str 0x106937 "Enabled; waiting for movement speed queries"
// global g_d8300 (width 8)
// global g_10621e (width 8)
// global g_107f08 (width 8)
// global g_1082b0 (width 8)
// global g_108450 (width 8)
// global g_1087f8 (width 8)
// global g_141970 (width 8)
// global g_141990 (width 8)
// global g_d6ee20 (width 8)
// global g_d6fac0 (width 4)
// global g_d6fad0 (width 4)
// global g_d6faf0 (width 8)
// global g_d6faf8 (width 8)
// global g_d6fb18 (width 4)
// global g_d6fb1c (width 8)
// global g_d6fb20 (width 4)
// global g_d6fb24 (width 4)
// global g_d6fb28 (width 4)
// global g_dfce70 (width 8)
// global g_e1e0b8 (width 4)
// global g_e1e0bc (width 4)
// global g_e1e0c4 (width 4)
// global g_e1e0c8 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dcd50_enabled_2fx_close_menu_last(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dcd50 */ push(r15);
    /* dcd52 */ push(r14);
    /* dcd54 */ push(r13);
    /* dcd56 */ push(r12);
    /* dcd58 */ push(rbp);
    /* dcd59 */ push(rbx);
    /* dcd5a */ push(rdx);
    /* dcd5b */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* dcd60 */ /* test eax, eax */
    /* dcd62 */ if (((eax & eax) != 0)) goto L_ext_dd113; /* outside */
    /* dcd68 */ eax = *(u32*)(g_d6fad0);
    /* dcd6e */ /* test eax, eax */
    /* dcd70 */ if (((eax & eax) != 0)) goto L_ext_dd113; /* outside */
    /* dcd76 */ /* asm: dword ptr [rip + 0xc92d43] */
    /* dcd7d */ eax = *(u32*)(g_d6fad0);
    /* dcd83 */ /* test eax, eax */
    /* dcd85 */ if (((eax & eax) != 0)) goto L_dce44;
    /* dcd8b */ eax = *(u32*)(g_e1e0b8);
    /* dcd91 */ eax |= *(u32*)(g_e1e0c8);
    /* dcd97 */ eax |= *(u32*)(g_e1e0c4);
    /* dcd9d */ if (/* ne */ flags) goto L_dcdbc;
    /* dcd9f */ fn_da570(a0, a1, a2, a3, a4, a5);
    /* dcda4 */ /* cmp *(u64*)(g_d6ee20), 0x0 */
    /* dcdac */ if ((*(u64*)(g_d6ee20) == 0x0)) goto L_dcdb3;
    /* dcdae */ fn_d94e0(a0, a1, a2, a3, a4, a5);

    L_dcdb3:
    /* dcdb3 */ rdi = (u64)&g_10621e;
    /* dcdba */ goto L_dce22;

    L_dcdbc:
    /* dcdbc */ r14 = *(u64*)(g_141990);
    /* dcdc3 */ /* cmp *(u64*)(r14), 0x0 */
    /* dcdc7 */ if ((*(u64*)(r14) == 0x0)) goto L_dce0c;
    /* dcdc9 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* dcdce */ /* test eax, eax */
    /* dcdd0 */ if (((eax & eax) != 0)) goto L_dce0c;
    /* dcdd2 */ rsi = *(u64*)(r14);
    /* dcdd5 */ rax = (u64)&g_108450;

    L_dcddc:
    /* dcddc */ ecx = *(u32*)(rax + 0x4);
    /* dcddf */ edx ^= edx;

    L_dcde1:
    /* dcde1 */ /* cmp edx, ecx */
    /* dcde3 */ if (((u32)edx >= (u32)ecx)) goto L_dcdfa;
    /* dcde5 */ edi = *(u32*)(rax);
    /* dcde7 */ r8 = (u64)(rsi rdx);
    /* dcdeb */ rdx++;
    /* dcdee */ bl = *(u8*)(rax rdx + 0x7);
    /* dcdf2 */ /* cmp *(u8*)(r8 rdi), bl */
    /* dcdf6 */ if ((*(u8*)(r8 rdi) == bl)) goto L_dcde1;
    /* dcdf8 */ goto L_dce0c;

    L_dcdfa:
    /* dcdfa */ rax += 0x68;
    /* dcdfe */ rdx = (u64)&g_1087f8;
    /* dce05 */ /* cmp rax, rdx */
    /* dce08 */ if ((rax != rdx)) goto L_dcddc;
    /* dce0a */ goto L_dce50;

    L_dce0c:
    /* dce0c */ push(0x64);
    /* dce0e */ edi ^= edi;
    /* dce10 */ pop(rsi);
    /* dce11 */ fn_d9610(a0, a1, a2, a3, a4, a5);
    /* dce16 */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* dce1b */ rdi = (u64)&str_1067e8; /* "Native binding check failed" */

    L_dce22:
    /* dce22 */ fn_dbdf0(a0, a1, a2, a3, a4, a5);
    /* dce27 */ fn_daad0(a0, a1, a2, a3, a4, a5);
    /* dce2c */ goto L_dce44;

    L_dce2e:
    /* dce2e */ push(0x40);
    /* dce30 */ rdx = (u64)&str_106832; /* "Enabled %.2fx; close menu to apply" */
    /* dce37 */ pop(rsi);
    /* dce38 */ al = 0x1;
    /* dce3a */ imp_1c9b0(a0, a1, a2, a3, a4, a5);

    L_dce3f:
    /* dce3f */ fn_daba0_infinity_landing_rejected_next_source(a0, a1, a2, a3, a4, a5);

    L_dce44:
    /* dce44 */ /* asm: dword ptr [rip + 0xc92c75] */
    /* dce4b */ goto L_ext_dd113;

    L_dce50:
    /* dce50 */ /* cmp *(u32*)(g_e1e0b8), 0x0 */
    /* dce57 */ if ((*(u32*)(g_e1e0b8) == 0x0)) goto L_dce70;
    /* dce59 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* dce5e */ /* test eax, eax */
    /* dce60 */ if (((eax & eax) != 0)) goto L_dce70;
    /* dce62 */ rax = *(u64*)(g_141970);
    /* dce69 */ /* cmp *(u8*)(rax), 0x0 */
    /* dce6c */ if ((*(u8*)(rax) == 0x0)) goto L_ext_dceca; /* outside */
    /* dce6e */ goto L_ext_dce81;

    L_dce70:
    /* dce70 */ fn_da570(a0, a1, a2, a3, a4, a5);
    /* dce75 */ rdi = (u64)&g_10621e;
    /* dce7c */ goto L_ext_dd109;
    /* dce81 */ push(0x64);
    /* dce83 */ edi ^= edi;
    /* dce85 */ pop(rsi);
    /* dce86 */ fn_d9610(a0, a1, a2, a3, a4, a5);
    /* dce8b */ /* cmp *(u32*)(g_d6fb20), 0x0 */
    /* dce92 */ /* asm: xmm0, dword ptr [rip + 0xd41222] */
    /* dce9a */ rdi = (u64)&g_dfce70;
    /* dcea1 */ /* asm: xmm0, qword ptr [rip + 0x2b05f] */
    /* dcea9 */ if (/* e */ flags) goto L_dce2e;
    /* dceab */ push(0x40);
    /* dcead */ rdx = (u64)&str_106804; /* "Enabled %.2fx; close menu | last %.0f ->" */
    /* dceb4 */ pop(rsi);
    /* dceb5 */ /* asm: xmm2, dword ptr [rip + 0xc92c6b] */
    /* dcebd */ /* asm: xmm1, dword ptr [rip + 0xc92c5f] */
    /* dcec5 */ goto L_ext_dd0f6;
    /* dceca */ fn_6f341(a0, a1, a2, a3, a4, a5);
    /* dcecf */ ebx ^= ebx;
    /* dced1 */ /* asm: rbp, rax */
    /* dced3 */ rdi = rbp;
    /* dced6 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* dcedb */ /* test eax, eax */
    /* dcedd */ if (((eax & eax) == 0)) goto L_ext_dcee6; /* outside */
    /* dcedf */ rbx = *(u64*)(rbp + 0x310);
    /* dcee6 */ esi ^= esi;
    /* dcee8 */ rdi = (u64)&str_106855; /* "Character" */
    /* dceef */ fn_d92c0(a0, a1, a2, a3, a4, a5);
    /* dcef4 */ rdi = rbx;
    /* dcef7 */ /* asm: rsi, rax */
    /* dcef9 */ fn_d8870(a0, a1, a2, a3, a4, a5);
    /* dcefe */ /* test al, al */
    /* dcf00 */ if (((al & al) != 0)) goto L_ext_dcf13; /* outside */
    /* dcf02 */ fn_da570(a0, a1, a2, a3, a4, a5);
    /* dcf07 */ rdi = (u64)&str_10685f; /* "Waiting for a playable character" */
    /* dcf0e */ goto L_ext_dd109;
    /* dcf13 */ esi ^= esi;
    /* dcf15 */ r12 = *(u64*)(rbx + 0x2F0);
    /* dcf1c */ rdi = (u64)&str_106880; /* "CharacterMovementComponent" */
    /* dcf23 */ fn_d92c0(a0, a1, a2, a3, a4, a5);
    /* dcf28 */ /* asm: rsi, rax */
    /* dcf2a */ rdi = r12;
    /* dcf2d */ fn_d8870(a0, a1, a2, a3, a4, a5);
    /* dcf32 */ /* test al, al */
    /* dcf34 */ if (((al & al) == 0)) goto L_ext_dcf55; /* outside */
    /* dcf36 */ /* cmp rbx, *(u64*)(r12 + 0x190) */
    /* dcf3e */ if ((rbx != *(u64*)(r12 + 0x190))) goto L_ext_dcf55; /* outside */
    /* dcf40 */ rax = *(u64*)(r14);
    /* dcf43 */ rbx = *(u64*)(r12);
    /* dcf47 */ rdx = (u64)(rax + 0xEC00000);
    /* dcf4e */ /* cmp rbx, rdx */
    /* dcf51 */ if (((u64)rbx >= (u64)rdx)) goto L_ext_dcf66; /* outside */
    /* dcf53 */ goto L_ext_dcf78;
    /* dcf55 */ fn_da570(a0, a1, a2, a3, a4, a5);
    /* dcf5a */ rdi = (u64)&str_10689b; /* "Waiting for local movement component" */
    /* dcf61 */ goto L_ext_dd109;
    /* dcf66 */ rdx = (u64)(rbx + 0x540);
    /* dcf6d */ rax += 0x10CB2DA8;
    /* dcf73 */ /* cmp rax, rdx */
    /* dcf76 */ if (((u64)rax >= (u64)rdx)) goto L_ext_dcf89; /* outside */
    /* dcf78 */ fn_da570(a0, a1, a2, a3, a4, a5);
    /* dcf7d */ rdi = (u64)&str_1068c0; /* "Movement vtable check failed" */
    /* dcf84 */ goto L_ext_dd109;
    /* dcf89 */ /* cmp *(u32*)(g_d6fb18), 0x0 */
    /* dcf90 */ r13 = (u64)(rbx + 0x538);
    /* dcf97 */ if (/* e */ flags) goto L_ext_dcfd0; /* outside */
    /* dcf99 */ /* cmp r13, *(u64*)(g_d6faf0) */
    /* dcfa0 */ if ((r13 != *(u64*)(g_d6faf0))) goto L_ext_dcfb6; /* outside */
    /* dcfa2 */ rax = (u64)&g_d8300;
    /* dcfa9 */ /* cmp *(u64*)(rbx + 0x538), rax */
    /* dcfb0 */ if ((*(u64*)(rbx + 0x538) == rax)) goto L_ext_dd0ae; /* outside */
    /* dcfb6 */ fn_da570(a0, a1, a2, a3, a4, a5);
    /* dcfbb */ /* test al, al */
    /* dcfbd */ if (((al & al) == 0)) goto L_dce3f;
    /* dcfc3 */ /* cmp *(u32*)(g_d6fb18), 0x0 */
    /* dcfca */ if ((*(u32*)(g_d6fb18) != 0x0)) goto L_ext_dd0ae; /* outside */
    /* dcfd0 */ fn_da570(a0, a1, a2, a3, a4, a5);
    /* dcfd5 */ ebp = eax;
    /* dcfd7 */ /* test al, al */
    /* dcfd9 */ if (((al & al) == 0)) goto L_dce3f;
    /* dcfdf */ fn_6dee6(a0, a1, a2, a3, a4, a5);
    /* dcfe4 */ /* test eax, eax */
    /* dcfe6 */ if (((eax & eax) == 0)) goto L_dce3f;
    /* dcfec */ rax = (u64)&g_1082b0;
    /* dcff3 */ r15 = *(u64*)(rbx + 0x538);
    /* dcffa */ rsi = *(u64*)(r14);
    /* dcffd */ rcx = (u64)(rax + 0x1A0);
    /* dd004 */ edx = *(u32*)(rax);
    /* dd006 */ rdx += rsi;
    /* dd009 */ /* cmp r15, rdx */
    /* dd00c */ if ((r15 != rdx)) goto L_ext_dd02b; /* outside */
    /* dd00e */ ecx = *(u32*)(rax + 0x4);
    /* dd011 */ edx ^= edx;
    /* dd013 */ /* cmp edx, ecx */
    /* dd015 */ if (((u32)edx >= (u32)ecx)) goto L_ext_dd036; /* outside */
    /* dd017 */ sil = *(u8*)(rax rdx + 0x8);
    /* dd01c */ /* cmp *(u8*)(r15 rdx), sil */
    /* dd020 */ sil = ((*(u8*)(r15 rdx) == sil) ? 1 : 0); /* sete */
    /* dd024 */ rdx++;
    /* dd027 */ ebp &= esi;
    /* dd029 */ goto L_ext_dd013;
    /* dd02b */ rax += 0x68;
    /* dd02f */ /* cmp rax, rcx */
    /* dd032 */ if ((rax != rcx)) goto L_ext_dd004; /* outside */
    /* dd034 */ goto L_ext_dd03b;
    /* dd036 */ /* test bpl, bpl */
    /* dd039 */ if (((bpl & bpl) != 0)) goto L_ext_dd047; /* outside */
    /* dd03b */ rdi = (u64)&str_1068dd; /* "Speed function check failed" */
    /* dd042 */ goto L_ext_dd109;
    /* dd047 */ push(0x3);
    /* dd049 */ rbp = r13;
    /* dd04c */ pop(rdx);
    /* dd04d */ esi = 0x4000;
    /* dd052 */ rbp &= -0x4000;
    /* dd059 */ rdi = rbp;
    /* dd05c */ imp_1cbb0(a0, a1, a2, a3, a4, a5);
    /* dd061 */ rdi = (u64)&str_1068f9; /* "Speed page protection failed" */
    /* dd068 */ /* test eax, eax */
    /* dd06a */ if (((eax & eax) != 0)) goto L_ext_dd109; /* outside */
    /* dd070 */ *(u64*)(g_d6faf8) = r15;
    /* dd077 */ esi = 0x4000;
    /* dd07c */ rdi = rbp;
    /* dd07f */ rax = (u64)&g_d8300;
    /* dd086 */ *(u64*)(g_d6faf0) = r13;
    /* dd08d */ *(u64*)(g_d6fb1c) &= 0x0;
    /* dd095 */ *(u64*)(rbx + 0x538) = rax;
    /* dd09c */ push(0x1);
    /* dd09e */ pop(rdx);
    /* dd09f */ imp_1cbb0(a0, a1, a2, a3, a4, a5);
    /* dd0a4 */ *(u32*)(g_d6fb18) = 0x1;
    /* dd0ae */ esi = *(u32*)(g_e1e0bc);
    /* dd0b4 */ rdi = r12;
    /* dd0b7 */ fn_d9610(a0, a1, a2, a3, a4, a5);
    /* dd0bc */ /* cmp *(u32*)(g_d6fb20), 0x0 */
    /* dd0c3 */ if ((*(u32*)(g_d6fb20) == 0x0)) goto L_ext_dd102; /* outside */
    /* dd0c5 */ push(0x40);
    /* dd0c7 */ rdx = (u64)&str_106916; /* "Active %.2fx | %.0f -> %.0f cm/s" */
    /* dd0ce */ pop(rsi);
    /* dd0cf */ rdi = (u64)&g_dfce70;
    /* dd0d6 */ /* asm: xmm0, dword ptr [rip + 0xd40fde] */
    /* dd0de */ /* asm: xmm0, qword ptr [rip + 0x2ae22] */
    /* dd0e6 */ /* asm: xmm2, dword ptr [rip + 0xc92a3a] */
    /* dd0ee */ /* asm: xmm1, dword ptr [rip + 0xc92a2e] */
    /* dd0f6 */ al = 0x3;
    /* dd0f8 */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* dd0fd */ goto L_dce3f;
    /* dd102 */ rdi = (u64)&str_106937; /* "Enabled; waiting for movement speed quer" */
    /* dd109 */ fn_dbdf0(a0, a1, a2, a3, a4, a5);
    /* dd10e */ goto L_dce3f;
    /* dd113 */ pop(rax);
    /* dd114 */ pop(rbx);
    /* dd115 */ pop(rbp);
    /* dd116 */ pop(r12);
    /* dd118 */ pop(r13);
    /* dd11a */ pop(r14);
    /* dd11c */ pop(r15);
    /* dd11e */ return rax;
}
