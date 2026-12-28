// fn_9e10_d_plugins_match_s_s
// address 0x9e10  size 0x2d2  instructions 154
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_15aa0, fn_15ab0, fn_15ac0, fn_15b80, fn_15ba0, fn_15bb0, fn_15bd0, fn_6200
// str 0x185f0 "AbilityTargetingFeedbackGameplay\nAccoladeCollectionScreen\nAccolades\nAccoladesUI\nActorWeakpointsCore\nAdHocSquads\..."
// str 0x32ea1 "%d plugins match '%s'%s"
// global g_3c220 (width 8)
// global g_3c7bb (width 8)
// global g_3dd87 (width 8)
// global g_40455 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9e10_d_plugins_match_s_s(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 09e10 */ push(rbp);
    /* 09e11 */ rbp = rsp;
    /* 09e14 */ rsp -= 0x260;
    /* 09e1b */ *(u64*)(rbp - 0x8) = rdi;
    /* 09e1f */ *(u64*)(rbp - 0x10) = rsi;
    /* 09e23 */ rdi = (u64)(rbp - 0x50);
    /* 09e27 */ rcx = *(u64*)(rbp - 0x10);
    /* 09e2b */ esi = 0x40;
    /* 09e30 */ rdx = (u64)&g_3c220;
    /* 09e37 */ al = 0x0;
    /* 09e39 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 09e3e */ rax = (u64)(rbp - 0x50);
    /* 09e42 */ *(u64*)(rbp - 0x58) = rax;

    L_9e46:
    /* 09e46 */ rax = *(u64*)(rbp - 0x58);
    /* 09e4a */ /* cmp *(u8*)(rax), 0x0 */
    /* 09e4d */ if ((*(u8*)(rax) == 0x0)) goto L_9e71;
    /* 09e4f */ rax = *(u64*)(rbp - 0x58);
    /* 09e53 */ edi = (u8)*(u8*)(rax);
    /* 09e56 */ fn_15bd0(a0, a1, a2, a3, a4, a5);
    /* 09e5b */ cl = al;
    /* 09e5d */ rax = *(u64*)(rbp - 0x58);
    /* 09e61 */ *(u8*)(rax) = cl;
    /* 09e63 */ rax = *(u64*)(rbp - 0x58);
    /* 09e67 */ rax += 0x1;
    /* 09e6b */ *(u64*)(rbp - 0x58) = rax;
    /* 09e6f */ goto L_9e46;

    L_9e71:
    /* 09e71 */ rax = (u64)&str_185f0; /* "AbilityTargetingFeedbackGameplay\nAccola" */
    /* 09e78 */ *(u64*)(rbp - 0x60) = rax;
    /* 09e7c */ *(u32*)(rbp - 0x64) = 0x0;
    /* 09e83 */ *(u32*)(rbp - 0x68) = 0x0;

    L_9e8a:
    /* 09e8a */ rax = *(u64*)(rbp - 0x60);
    /* 09e8e */ /* cmp *(u8*)(rax), 0x0 */
    /* 09e91 */ if ((*(u8*)(rax) == 0x0)) goto L_a0a4;
    /* 09e97 */ rdi = *(u64*)(rbp - 0x60);
    /* 09e9b */ esi = 0xA;
    /* 09ea0 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 09ea5 */ *(u64*)(rbp - 0x70) = rax;
    /* 09ea9 */ /* cmp *(u64*)(rbp - 0x70), 0x0 */
    /* 09eae */ if ((*(u64*)(rbp - 0x70) != 0x0)) goto L_9ed5;
    /* 09eb0 */ rax = *(u64*)(rbp - 0x60);
    /* 09eb4 */ *(u64*)(rbp - 0x238) = rax;
    /* 09ebb */ rdi = *(u64*)(rbp - 0x60);
    /* 09ebf */ fn_15ba0(a0, a1, a2, a3, a4, a5);
    /* 09ec4 */ rcx = rax;
    /* 09ec7 */ rax = *(u64*)(rbp - 0x238);
    /* 09ece */ rax += rcx;
    /* 09ed1 */ *(u64*)(rbp - 0x70) = rax;

    L_9ed5:
    /* 09ed5 */ rax = *(u64*)(rbp - 0x70);
    /* 09ed9 */ rcx = *(u64*)(rbp - 0x60);
    /* 09edd */ rax -= rcx;
    /* 09ee0 */ *(u32*)(rbp - 0x214) = eax;
    /* 09ee6 */ /* cmp *(u32*)(rbp - 0x214), 0xC7 */
    /* 09ef0 */ if (((s32)*(u32*)(rbp - 0x214) <= (s32)0xC7)) goto L_9efc;
    /* 09ef2 */ *(u32*)(rbp - 0x214) = 0xC7;

    L_9efc:
    /* 09efc */ rdi = (u64)(rbp - 0x140);
    /* 09f03 */ rsi = *(u64*)(rbp - 0x60);
    /* 09f07 */ rdx = (s32)*(u32*)(rbp - 0x214);
    /* 09f0e */ fn_15bb0(a0, a1, a2, a3, a4, a5);
    /* 09f13 */ rax = (s32)*(u32*)(rbp - 0x214);
    /* 09f1a */ *(u8*)(rbp rax - 0x140) = 0x0;
    /* 09f22 */ rax = *(u64*)(rbp - 0x70);
    /* 09f26 */ eax = (s8)*(u8*)(rax);
    /* 09f29 */ /* cmp eax, 0x0 */
    /* 09f2c */ if ((eax == 0x0)) goto L_9f3f;
    /* 09f2e */ rax = *(u64*)(rbp - 0x70);
    /* 09f32 */ rax += 0x1;
    /* 09f36 */ *(u64*)(rbp - 0x240) = rax;
    /* 09f3d */ goto L_9f4a;

    L_9f3f:
    /* 09f3f */ rax = *(u64*)(rbp - 0x70);
    /* 09f43 */ *(u64*)(rbp - 0x240) = rax;

    L_9f4a:
    /* 09f4a */ rax = *(u64*)(rbp - 0x240);
    /* 09f51 */ *(u64*)(rbp - 0x60) = rax;
    /* 09f55 */ eax = (s8)*(u8*)(rbp - 0x140);
    /* 09f5c */ /* cmp eax, 0x40 */
    /* 09f5f */ if ((eax != 0x40)) goto L_9f75;
    /* 09f61 */ rax = (u64)(rbp - 0x140);
    /* 09f68 */ rax += 0x1;
    /* 09f6c */ *(u64*)(rbp - 0x248) = rax;
    /* 09f73 */ goto L_9f83;

    L_9f75:
    /* 09f75 */ rax = (u64)(rbp - 0x140);
    /* 09f7c */ *(u64*)(rbp - 0x248) = rax;

    L_9f83:
    /* 09f83 */ rax = *(u64*)(rbp - 0x248);
    /* 09f8a */ *(u64*)(rbp - 0x220) = rax;
    /* 09f91 */ rdi = (u64)(rbp - 0x210);
    /* 09f98 */ rcx = *(u64*)(rbp - 0x220);
    /* 09f9f */ esi = 0xC8;
    /* 09fa4 */ rdx = (u64)&g_3c220;
    /* 09fab */ al = 0x0;
    /* 09fad */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 09fb2 */ rax = (u64)(rbp - 0x210);
    /* 09fb9 */ *(u64*)(rbp - 0x228) = rax;

    L_9fc0:
    /* 09fc0 */ rax = *(u64*)(rbp - 0x228);
    /* 09fc7 */ /* cmp *(u8*)(rax), 0x0 */
    /* 09fca */ if ((*(u8*)(rax) == 0x0)) goto L_9ffa;
    /* 09fcc */ rax = *(u64*)(rbp - 0x228);
    /* 09fd3 */ edi = (u8)*(u8*)(rax);
    /* 09fd6 */ fn_15bd0(a0, a1, a2, a3, a4, a5);
    /* 09fdb */ cl = al;
    /* 09fdd */ rax = *(u64*)(rbp - 0x228);
    /* 09fe4 */ *(u8*)(rax) = cl;
    /* 09fe6 */ rax = *(u64*)(rbp - 0x228);
    /* 09fed */ rax += 0x1;
    /* 09ff1 */ *(u64*)(rbp - 0x228) = rax;
    /* 09ff8 */ goto L_9fc0;

    L_9ffa:
    /* 09ffa */ rdi = (u64)(rbp - 0x210);
    /* 0a001 */ rsi = (u64)(rbp - 0x50);
    /* 0a005 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 0a00a */ /* cmp rax, 0x0 */
    /* 0a00e */ if ((rax != 0x0)) goto L_a015;
    /* 0a010 */ goto L_9e8a;

    L_a015:
    /* 0a015 */ eax = *(u32*)(rbp - 0x68);
    /* 0a018 */ eax += 0x1;
    /* 0a01b */ *(u32*)(rbp - 0x68) = eax;
    /* 0a01e */ /* cmp *(u32*)(rbp - 0x64), 0x19 */
    /* 0a022 */ if (((s32)*(u32*)(rbp - 0x64) >= (s32)0x19)) goto L_a09f;
    /* 0a024 */ rdi = *(u64*)(rbp - 0x220);
    /* 0a02b */ esi = 0x2F;
    /* 0a030 */ fn_15aa0(a0, a1, a2, a3, a4, a5);
    /* 0a035 */ *(u64*)(rbp - 0x230) = rax;
    /* 0a03c */ rax = *(u64*)(rbp - 0x8);
    /* 0a040 */ *(u64*)(rbp - 0x250) = rax;
    /* 0a047 */ /* cmp *(u64*)(rbp - 0x230), 0x0 */
    /* 0a04f */ if ((*(u64*)(rbp - 0x230) == 0x0)) goto L_a065;
    /* 0a051 */ rax = *(u64*)(rbp - 0x230);
    /* 0a058 */ rax += 0x1;
    /* 0a05c */ *(u64*)(rbp - 0x258) = rax;
    /* 0a063 */ goto L_a073;

    L_a065:
    /* 0a065 */ rax = *(u64*)(rbp - 0x220);
    /* 0a06c */ *(u64*)(rbp - 0x258) = rax;

    L_a073:
    /* 0a073 */ rdi = *(u64*)(rbp - 0x250);
    /* 0a07a */ rdx = *(u64*)(rbp - 0x258);
    /* 0a081 */ rcx = *(u64*)(rbp - 0x220);
    /* 0a088 */ rsi = (u64)&g_40455;
    /* 0a08f */ al = 0x0;
    /* 0a091 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0a096 */ eax = *(u32*)(rbp - 0x64);
    /* 0a099 */ eax += 0x1;
    /* 0a09c */ *(u32*)(rbp - 0x64) = eax;

    L_a09f:
    /* 0a09f */ goto L_9e8a;

    L_a0a4:
    /* 0a0a4 */ rdi = *(u64*)(rbp - 0x8);
    /* 0a0a8 */ edx = *(u32*)(rbp - 0x68);
    /* 0a0ab */ rcx = *(u64*)(rbp - 0x10);
    /* 0a0af */ esi = *(u32*)(rbp - 0x68);
    /* 0a0b2 */ r9d = *(u32*)(rbp - 0x64);
    /* 0a0b6 */ r8 = (u64)&g_3dd87;
    /* 0a0bd */ rax = (u64)&g_3c7bb;
    /* 0a0c4 */ /* cmp esi, r9d */
    /* 0a0c7 */ if (((s32)esi > (s32)r9d)) r8 = rax;
    /* 0a0cb */ rsi = (u64)&str_32ea1; /* "%d plugins match '%s'%s" */
    /* 0a0d2 */ al = 0x0;
    /* 0a0d4 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0a0d9 */ rsp += 0x260;
    /* 0a0e0 */ pop(rbp);
    /* 0a0e1 */ return rax;
}
