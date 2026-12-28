// fn_11e80_file_fortnitegame_plugins_gamefeatures_s
// address 0x11e80  size 0x1fc  instructions 109
// callers: fn_120b0, fn_9420_file_fortnitegame_plugins_gamefeatures_s
// calls:   fn_15aa0, fn_15ab0, fn_15ac0, fn_15b30, fn_15ba0, fn_15bb0
// str 0x185f0 "AbilityTargetingFeedbackGameplay\nAccoladeCollectionScreen\nAccolades\nAccoladesUI\nActorWeakpointsCore\nAdHocSquads\..."
// str 0x33d62 "file:../../../FortniteGame/Plugins/GameFeatures/%s.uplugin"
// global g_3bf25 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_11e80_file_fortnitegame_plugins_gamefeatures_s(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 11e80 */ push(rbp);
    /* 11e81 */ rbp = rsp;
    /* 11e84 */ rsp -= 0x140;
    /* 11e8b */ *(u64*)(rbp - 0x10) = rdi;
    /* 11e8f */ *(u64*)(rbp - 0x18) = rsi;
    /* 11e93 */ *(u32*)(rbp - 0x1C) = edx;
    /* 11e96 */ rax = (u64)&str_185f0; /* "AbilityTargetingFeedbackGameplay\nAccola" */
    /* 11e9d */ *(u64*)(rbp - 0x28) = rax;

    L_11ea1:
    /* 11ea1 */ rax = *(u64*)(rbp - 0x28);
    /* 11ea5 */ /* cmp *(u8*)(rax), 0x0 */
    /* 11ea8 */ if ((*(u8*)(rax) == 0x0)) goto L_12078;
    /* 11eae */ rdi = *(u64*)(rbp - 0x28);
    /* 11eb2 */ esi = 0xA;
    /* 11eb7 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 11ebc */ *(u64*)(rbp - 0x30) = rax;
    /* 11ec0 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 11ec5 */ if ((*(u64*)(rbp - 0x30) != 0x0)) goto L_11eec;
    /* 11ec7 */ rax = *(u64*)(rbp - 0x28);
    /* 11ecb */ *(u64*)(rbp - 0x120) = rax;
    /* 11ed2 */ rdi = *(u64*)(rbp - 0x28);
    /* 11ed6 */ fn_15ba0(a0, a1, a2, a3, a4, a5);
    /* 11edb */ rcx = rax;
    /* 11ede */ rax = *(u64*)(rbp - 0x120);
    /* 11ee5 */ rax += rcx;
    /* 11ee8 */ *(u64*)(rbp - 0x30) = rax;

    L_11eec:
    /* 11eec */ rax = *(u64*)(rbp - 0x30);
    /* 11ef0 */ rcx = *(u64*)(rbp - 0x28);
    /* 11ef4 */ rax -= rcx;
    /* 11ef7 */ *(u32*)(rbp - 0x104) = eax;
    /* 11efd */ /* cmp *(u32*)(rbp - 0x104), 0xC7 */
    /* 11f07 */ if (((s32)*(u32*)(rbp - 0x104) <= (s32)0xC7)) goto L_11f13;
    /* 11f09 */ *(u32*)(rbp - 0x104) = 0xC7;

    L_11f13:
    /* 11f13 */ rdi = (u64)(rbp - 0x100);
    /* 11f1a */ rsi = *(u64*)(rbp - 0x28);
    /* 11f1e */ rdx = (s32)*(u32*)(rbp - 0x104);
    /* 11f25 */ fn_15bb0(a0, a1, a2, a3, a4, a5);
    /* 11f2a */ rax = (s32)*(u32*)(rbp - 0x104);
    /* 11f31 */ *(u8*)(rbp rax - 0x100) = 0x0;
    /* 11f39 */ rax = *(u64*)(rbp - 0x30);
    /* 11f3d */ eax = (s8)*(u8*)(rax);
    /* 11f40 */ /* cmp eax, 0x0 */
    /* 11f43 */ if ((eax == 0x0)) goto L_11f56;
    /* 11f45 */ rax = *(u64*)(rbp - 0x30);
    /* 11f49 */ rax += 0x1;
    /* 11f4d */ *(u64*)(rbp - 0x128) = rax;
    /* 11f54 */ goto L_11f61;

    L_11f56:
    /* 11f56 */ rax = *(u64*)(rbp - 0x30);
    /* 11f5a */ *(u64*)(rbp - 0x128) = rax;

    L_11f61:
    /* 11f61 */ rax = *(u64*)(rbp - 0x128);
    /* 11f68 */ *(u64*)(rbp - 0x28) = rax;
    /* 11f6c */ eax = (s8)*(u8*)(rbp - 0x100);
    /* 11f73 */ /* cmp eax, 0x40 */
    /* 11f76 */ al = ((eax == 0x40) ? 1 : 0); /* sete */
    /* 11f79 */ al &= 0x1;
    /* 11f7b */ *(u8*)(rbp - 0x105) = al;
    /* 11f81 */ /* test *(u8*)(rbp - 0x105), 0x1 */
    /* 11f88 */ if (((*(u8*)(rbp - 0x105) & 0x1) == 0)) goto L_11f9e;
    /* 11f8a */ rax = (u64)(rbp - 0x100);
    /* 11f91 */ rax += 0x1;
    /* 11f95 */ *(u64*)(rbp - 0x130) = rax;
    /* 11f9c */ goto L_11fac;

    L_11f9e:
    /* 11f9e */ rax = (u64)(rbp - 0x100);
    /* 11fa5 */ *(u64*)(rbp - 0x130) = rax;

    L_11fac:
    /* 11fac */ rax = *(u64*)(rbp - 0x130);
    /* 11fb3 */ *(u64*)(rbp - 0x110) = rax;
    /* 11fba */ rdi = *(u64*)(rbp - 0x110);
    /* 11fc1 */ esi = 0x2F;
    /* 11fc6 */ fn_15aa0(a0, a1, a2, a3, a4, a5);
    /* 11fcb */ *(u64*)(rbp - 0x118) = rax;
    /* 11fd2 */ /* cmp *(u64*)(rbp - 0x118), 0x0 */
    /* 11fda */ if ((*(u64*)(rbp - 0x118) == 0x0)) goto L_11ff0;
    /* 11fdc */ rax = *(u64*)(rbp - 0x118);
    /* 11fe3 */ rax += 0x1;
    /* 11fe7 */ *(u64*)(rbp - 0x138) = rax;
    /* 11fee */ goto L_11ffe;

    L_11ff0:
    /* 11ff0 */ rax = *(u64*)(rbp - 0x110);
    /* 11ff7 */ *(u64*)(rbp - 0x138) = rax;

    L_11ffe:
    /* 11ffe */ rax = *(u64*)(rbp - 0x138);
    /* 12005 */ *(u64*)(rbp - 0x118) = rax;
    /* 1200c */ rdi = *(u64*)(rbp - 0x118);
    /* 12013 */ rsi = *(u64*)(rbp - 0x10);
    /* 12017 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 1201c */ /* cmp eax, 0x0 */
    /* 1201f */ if ((eax == 0x0)) goto L_12026;
    /* 12021 */ goto L_11ea1;

    L_12026:
    /* 12026 */ /* test *(u8*)(rbp - 0x105), 0x1 */
    /* 1202d */ if (((*(u8*)(rbp - 0x105) & 0x1) == 0)) goto L_1204e;
    /* 1202f */ rdi = *(u64*)(rbp - 0x18);
    /* 12033 */ rsi = (s32)*(u32*)(rbp - 0x1C);
    /* 12037 */ rcx = *(u64*)(rbp - 0x110);
    /* 1203e */ rdx = (u64)&str_33d62; /* "file:../../../FortniteGame/Plugins/GameF" */
    /* 12045 */ al = 0x0;
    /* 12047 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 1204c */ goto L_12072;

    L_1204e:
    /* 1204e */ rdi = *(u64*)(rbp - 0x18);
    /* 12052 */ rsi = (s32)*(u32*)(rbp - 0x1C);
    /* 12056 */ rcx = *(u64*)(rbp - 0x110);
    /* 1205d */ r8 = *(u64*)(rbp - 0x118);
    /* 12064 */ rdx = (u64)&g_3bf25;
    /* 1206b */ al = 0x0;
    /* 1206d */ fn_15ab0(a0, a1, a2, a3, a4, a5);

    L_12072:
    /* 12072 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 12076 */ goto L_ext_1207c;

    L_12078:
    /* 12078 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 1207c */ al = *(u8*)(rbp - 0x1);
    /* 1207f */ al &= 0x1;
    /* 12081 */ rsp += 0x140;
    /* 12088 */ pop(rbp);
    /* 12089 */ return rax;
}
