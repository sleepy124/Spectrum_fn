// fn_120b0
// address 0x120b0  size 0x160  instructions 84
// callers: fn_da600
// calls:   fn_11e80_file_fortnitegame_plugins_gamefeatures_s, fn_15ab0, fn_15ac0, fn_15b20
// global g_3c220 (width 8)
// global g_3e152 (width 8)
// global g_40316 (width 8)
// global g_406a4 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_120b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 120b2 */ rsi = (u64)&g_406a4;
    /* 120b9 */ edx = 0x6;
    /* 120be */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 120c3 */ /* cmp eax, 0x0 */
    /* 120c6 */ if ((eax == 0x0)) goto L_120e2;
    /* 120c8 */ rdi = *(u64*)(rbp - 0x8);
    /* 120cc */ rsi = (u64)&g_3e152;
    /* 120d3 */ edx = 0x8;
    /* 120d8 */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 120dd */ /* cmp eax, 0x0 */
    /* 120e0 */ if ((eax != 0x0)) goto L_120e7;

    L_120e2:
    /* 120e2 */ goto L_ext_12232;

    L_120e7:
    /* 120e7 */ rax = *(u64*)(rbp - 0x8);
    /* 120eb */ *(u64*)(rbp - 0x1A8) = rax;
    /* 120f2 */ *(u32*)(rbp - 0x1AC) = 0x0;

    L_120fc:
    /* 120fc */ eax ^= eax;
    /* 120fe */ /* cmp *(u32*)(rbp - 0x1AC), 0x4 */
    /* 12105 */ *(u8*)(rbp - 0x2F1) = al;
    /* 1210b */ if (/* ge */ flags) goto L_12135;
    /* 1210d */ eax ^= eax;
    /* 1210f */ /* cmp *(u64*)(rbp - 0x1A8), 0x0 */
    /* 12117 */ *(u8*)(rbp - 0x2F1) = al;
    /* 1211d */ if (/* e */ flags) goto L_12135;
    /* 1211f */ rax = *(u64*)(rbp - 0x1A8);
    /* 12126 */ eax = (s8)*(u8*)(rax);
    /* 12129 */ /* cmp eax, 0x2F */
    /* 1212c */ al = ((eax == 0x2F) ? 1 : 0); /* sete */
    /* 1212f */ *(u8*)(rbp - 0x2F1) = al;

    L_12135:
    /* 12135 */ al = *(u8*)(rbp - 0x2F1);
    /* 1213b */ /* test al, 0x1 */
    /* 1213d */ if (((al & 0x1) != 0)) goto L_12144;
    /* 1213f */ goto L_ext_12232;

    L_12144:
    /* 12144 */ rdi = *(u64*)(rbp - 0x1A8);
    /* 1214b */ rdi += 0x1;
    /* 1214f */ esi = 0x2F;
    /* 12154 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 12159 */ *(u64*)(rbp - 0x1B8) = rax;
    /* 12160 */ /* cmp *(u64*)(rbp - 0x1B8), 0x0 */
    /* 12168 */ if ((*(u64*)(rbp - 0x1B8) != 0x0)) goto L_1216f;
    /* 1216a */ goto L_ext_12232;

    L_1216f:
    /* 1216f */ rdi = (u64)(rbp - 0x70);
    /* 12173 */ rax = *(u64*)(rbp - 0x1B8);
    /* 1217a */ rcx = *(u64*)(rbp - 0x1A8);
    /* 12181 */ rax -= rcx;
    /* 12184 */ rax -= 0x1;
    /* 12188 */ ecx = eax;
    /* 1218a */ r8 = *(u64*)(rbp - 0x1A8);
    /* 12191 */ r8 += 0x1;
    /* 12195 */ esi = 0x60;
    /* 1219a */ rdx = (u64)&g_40316;
    /* 121a1 */ al = 0x0;
    /* 121a3 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 121a8 */ rdi = (u64)(rbp - 0x70);
    /* 121ac */ rsi = (u64)(rbp - 0x1A0);
    /* 121b3 */ edx = 0x12C;
    /* 121b8 */ fn_11e80_file_fortnitegame_plugins_gamefeatures_s(a0, a1, a2, a3, a4, a5);
    /* 121bd */ /* test al, 0x1 */
    /* 121bf */ if (((al & 0x1) != 0)) goto L_121c3;
    /* 121c1 */ goto L_ext_12210;

    L_121c3:
    /* 121c3 */ rax = *(u64*)(rbp - 0x1A8);
    /* 121ca */ /* cmp rax, *(u64*)(rbp - 0x8) */
    /* 121ce */ if ((rax == *(u64*)(rbp - 0x8))) goto L_1220e;
    /* 121d0 */ rdi = (u64)(rbp - 0x2F0);
    /* 121d7 */ rcx = *(u64*)(rbp - 0x1A8);
    /* 121de */ esi = 0x12C;
    /* 121e3 */ rdx = (u64)&g_3c220;
    /* 121ea */ al = 0x0;
    /* 121ec */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 121f1 */ rdi = *(u64*)(rbp - 0x8);
    /* 121f5 */ rsi = (s32)*(u32*)(rbp - 0xC);
    /* 121f9 */ rcx = (u64)(rbp - 0x2F0);
    /* 12200 */ rdx = (u64)&g_3c220;
    /* 12207 */ al = 0x0;
    /* 12209 */ fn_15ab0(a0, a1, a2, a3, a4, a5);

    L_1220e:
    /* 1220e */ goto L_ext_12232;
    /* 12210 */ rax = *(u64*)(rbp - 0x1B8);
    /* 12217 */ *(u64*)(rbp - 0x1A8) = rax;
    /* 1221e */ eax = *(u32*)(rbp - 0x1AC);
    /* 12224 */ eax += 0x1;
    /* 12227 */ *(u32*)(rbp - 0x1AC) = eax;
    /* 1222d */ goto L_120fc;
    /* 12232 */ rsp += 0x300;
    /* 12239 */ pop(rbp);
    /* 1223a */ return rax;
}
