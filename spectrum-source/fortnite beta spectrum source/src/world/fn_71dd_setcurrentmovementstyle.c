// fn_71dd_setcurrentmovementstyle
// address 0x71dd  size 0x14a  instructions 115
// callers: (none)
// calls:   fn_6200, fn_cc00
// str 0x2d886 "SetCurrentMovementStyle"
// str 0x31503 "no pawn"
// str 0x32a9a "FortPawn"
// str 0x33bf9 "worked"
// global g_3ba65 (width 8)
// global g_3cd3b (width 8)
// global g_3d1af (width 8)
// global g_3e49e (width 8)
// global g_40a20 (width 8)
// global g_41830 (width 8)
// global g_4b638 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_71dd_setcurrentmovementstyle(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 071dd */ goto L_71f0;
    /* 071df */ rax = *(u64*)(rbp - 0x20);
    /* 071e3 */ rax = *(u64*)(rax + 0x310);
    /* 071ea */ *(u64*)(rbp - 0x50) = rax;
    /* 071ee */ goto L_71f8;

    L_71f0:
    /* 071f0 */ eax ^= eax;
    /* 071f2 */ *(u64*)(rbp - 0x50) = rax;
    /* 071f6 */ goto L_71f8;

    L_71f8:
    /* 071f8 */ rax = *(u64*)(rbp - 0x50);
    /* 071fc */ *(u64*)(rbp - 0x58) = rax;
    /* 07200 */ goto L_720a;
    /* 07202 */ eax ^= eax;
    /* 07204 */ *(u64*)(rbp - 0x58) = rax;
    /* 07208 */ goto L_720a;

    L_720a:
    /* 0720a */ rax = *(u64*)(rbp - 0x58);
    /* 0720e */ *(u64*)(rbp - 0x28) = rax;
    /* 07212 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 07217 */ if ((*(u64*)(rbp - 0x28) != 0x0)) goto L_723a;
    /* 07219 */ /* test *(u8*)(rbp - 0x15), 0x1 */
    /* 0721d */ if (((*(u8*)(rbp - 0x15) & 0x1) != 0)) goto L_7231;
    /* 0721f */ rdi = *(u64*)(rbp - 0x10);
    /* 07223 */ rsi = (u64)&str_31503; /* "no pawn" */
    /* 0722a */ al = 0x0;
    /* 0722c */ fn_6200(a0, a1, a2, a3, a4, a5);

    L_7231:
    /* 07231 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 07235 */ goto L_ext_73ab;

    L_723a:
    /* 0723a */ /* cmp *(u64*)(g_4b638), 0x0 */
    /* 07242 */ if ((*(u64*)(g_4b638) != 0x0)) goto L_725e;
    /* 07244 */ rdi = (u64)&str_32a9a; /* "FortPawn" */
    /* 0724b */ rsi = (u64)&str_2d886; /* "SetCurrentMovementStyle" */
    /* 07252 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 07257 */ *(u64*)(g_4b638) = rax;

    L_725e:
    /* 0725e */ rax = *(u64*)(rbp - 0x28);
    /* 07262 */ al = *(u8*)(rax + 0x86C);
    /* 07268 */ *(u8*)(rbp - 0x29) = al;
    /* 0726b */ /* cmp *(u64*)(g_4b638), 0x0 */
    /* 07273 */ if ((*(u64*)(g_4b638) == 0x0)) goto L_72c3;
    /* 07275 */ eax = *(u32*)(rbp - 0x14);
    /* 07278 */ *(u8*)(rbp - 0x40) = al;
    /* 0727b */ rax = (u64)(rbp - 0x40);
    /* 0727f */ rax += 0x1;
    /* 07283 */ rcx = (u64)(rbp - 0x40);
    /* 07287 */ rcx += 0x10;
    /* 0728b */ *(u64*)(rbp - 0x68) = rcx;
    /* 0728f */ *(u64*)(rbp - 0x60) = rax;

    L_7293:
    /* 07293 */ rax = *(u64*)(rbp - 0x60);
    /* 07297 */ rcx = *(u64*)(rbp - 0x68);
    /* 0729b */ *(u8*)(rax) = 0x0;
    /* 0729e */ rax += 0x1;
    /* 072a2 */ /* cmp rax, rcx */
    /* 072a5 */ *(u64*)(rbp - 0x60) = rax;
    /* 072a9 */ if (/* ne */ flags) goto L_7293;
    /* 072ab */ rax = *(u64*)(g_41830);
    /* 072b2 */ rdi = *(u64*)(rbp - 0x28);
    /* 072b6 */ rsi = *(u64*)(g_4b638);
    /* 072bd */ rdx = (u64)(rbp - 0x40);
    /* 072c1 */ call rax;

    L_72c3:
    /* 072c3 */ rax = *(u64*)(rbp - 0x28);
    /* 072c7 */ al = *(u8*)(rax + 0x86C);
    /* 072cd */ *(u8*)(rbp - 0x41) = al;
    /* 072d0 */ eax = (u8)*(u8*)(rbp - 0x41);
    /* 072d4 */ /* cmp eax, *(u32*)(rbp - 0x14) */
    /* 072d7 */ if ((eax == *(u32*)(rbp - 0x14))) goto L_72e8;
    /* 072d9 */ eax = *(u32*)(rbp - 0x14);
    /* 072dc */ cl = al;
    /* 072de */ rax = *(u64*)(rbp - 0x28);
    /* 072e2 */ *(u8*)(rax + 0x86C) = cl;

    L_72e8:
    /* 072e8 */ /* test *(u8*)(rbp - 0x15), 0x1 */
    /* 072ec */ if (((*(u8*)(rbp - 0x15) & 0x1) != 0)) goto L_ext_73a7; /* outside */
    /* 072f2 */ rax = *(u64*)(rbp - 0x10);
    /* 072f6 */ *(u64*)(rbp - 0x70) = rax;
    /* 072fa */ eax = (u8)*(u8*)(rbp - 0x29);
    /* 072fe */ /* cmp eax, 0x7 */
    /* 07301 */ if (((s32)eax >= (s32)0x7)) goto L_731a;
    /* 07303 */ eax = (u8)*(u8*)(rbp - 0x29);
    /* 07307 */ ecx = eax;
    /* 07309 */ rax = (u64)&g_40a20;
    /* 07310 */ rax = *(u64*)(rax rcx * 8);
    /* 07314 */ *(u64*)(rbp - 0x78) = rax;
    /* 07318 */ goto L_ext_7327;

    L_731a:
    /* 0731a */ rax = (u64)&g_3cd3b;
    /* 07321 */ *(u64*)(rbp - 0x78) = rax;
    /* 07325 */ goto L_ext_7327;
    /* 07327 */ rax = *(u64*)(rbp - 0x78);
    /* 0732b */ *(u64*)(rbp - 0x88) = rax;
    /* 07332 */ rcx = (s32)*(u32*)(rbp - 0x14);
    /* 07336 */ rax = (u64)&g_40a20;
    /* 0733d */ rax = *(u64*)(rax rcx * 8);
    /* 07341 */ *(u64*)(rbp - 0x80) = rax;
    /* 07345 */ /* cmp *(u64*)(g_4b638), 0x0 */
    /* 0734d */ if ((*(u64*)(g_4b638) == 0x0)) goto L_ext_7373; /* outside */
    /* 0734f */ edx = (u8)*(u8*)(rbp - 0x41);
    /* 07353 */ esi = *(u32*)(rbp - 0x14);
    /* 07356 */ rax = (u64)&g_3e49e;
    /* 0735d */ rcx = (u64)&str_33bf9; /* "worked" */
    /* 07364 */ /* cmp edx, esi */
    /* 07366 */ if ((edx == esi)) rax = rcx;
    /* 0736a */ *(u64*)(rbp - 0x90) = rax;
    /* 07371 */ goto L_ext_7383;
    /* 07373 */ rax = (u64)&g_3ba65;
    /* 0737a */ *(u64*)(rbp - 0x90) = rax;
    /* 07381 */ goto L_ext_7383;
    /* 07383 */ rcx = *(u64*)(rbp - 0x80);
    /* 07387 */ rdx = *(u64*)(rbp - 0x88);
    /* 0738e */ rdi = *(u64*)(rbp - 0x70);
    /* 07392 */ r8 = *(u64*)(rbp - 0x90);
    /* 07399 */ rsi = (u64)&g_3d1af;
    /* 073a0 */ al = 0x0;
    /* 073a2 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 073a7 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 073ab */ al = *(u8*)(rbp - 0x1);
    /* 073ae */ al &= 0x1;
    /* 073b0 */ rsp += 0x90;
    /* 073b7 */ pop(rbp);
    /* 073b8 */ return rax;
}
