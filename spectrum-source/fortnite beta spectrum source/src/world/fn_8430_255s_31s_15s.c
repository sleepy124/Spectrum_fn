// fn_8430_255s_31s_15s
// address 0x8430  size 0x49b  instructions 134
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_10b50_islevelvisible, fn_10c30_mesh_pawn, fn_15a90, fn_15ab0, fn_15ac0, fn_15b20, fn_15b30, fn_15b70, fn_15b80, fn_15ba0, fn_6200, fn_cef0_p_live, fn_e580, fn_e8b0
// str 0x317b2 "%255s %31s %15s"
// str 0x33e40 "body"
// str 0x3e13e "CharacterPart"
// global g_33e48 (width 8)
// global g_33e50 (width 8)
// global g_33e58 (width 8)
// global g_3b709 (width 8)
// global g_3baf0 (width 8)
// global g_3c322 (width 8)
// global g_3c35a (width 8)
// global g_3cde4 (width 8)
// global g_40316 (width 8)
// global g_406a4 (width 8)
// global g_4b1a0 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8430_255s_31s_15s(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 08430 */ push(rbp);
    /* 08431 */ rbp = rsp;
    /* 08434 */ rsp -= 0x2A0;
    /* 0843b */ *(u64*)(rbp - 0x8) = rdi;
    /* 0843f */ *(u64*)(rbp - 0x10) = rsi;
    /* 08443 */ rdi = (u64)(rbp - 0x110);
    /* 0844a */ esi ^= esi;
    /* 0844c */ edx = 0x100;
    /* 08451 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 08456 */ rax = *(u64*)(str_33e40); /* "body" */
    /* 0845d */ *(u64*)(rbp - 0x130) = rax;
    /* 08464 */ rax = *(u64*)(g_33e48);
    /* 0846b */ *(u64*)(rbp - 0x128) = rax;
    /* 08472 */ rax = *(u64*)(g_33e50);
    /* 08479 */ *(u64*)(rbp - 0x120) = rax;
    /* 08480 */ rax = *(u64*)(g_33e58);
    /* 08487 */ *(u64*)(rbp - 0x118) = rax;
    /* 0848e */ rdi = (u64)(rbp - 0x140);
    /* 08495 */ esi ^= esi;
    /* 08497 */ edx = 0x10;
    /* 0849c */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 084a1 */ rdi = *(u64*)(rbp - 0x10);
    /* 084a5 */ rdx = (u64)(rbp - 0x110);
    /* 084ac */ rcx = (u64)(rbp - 0x130);
    /* 084b3 */ r8 = (u64)(rbp - 0x140);
    /* 084ba */ rsi = (u64)&str_317b2; /* "%255s %31s %15s" */
    /* 084c1 */ al = 0x0;
    /* 084c3 */ fn_15b70(a0, a1, a2, a3, a4, a5);
    /* 084c8 */ rdi = (u64)(rbp - 0x130);
    /* 084cf */ rsi = (u64)&g_3baf0;
    /* 084d6 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 084db */ /* cmp eax, 0x0 */
    /* 084de */ if ((eax != 0x0)) goto L_8514;
    /* 084e0 */ rdi = (u64)(rbp - 0x130);
    /* 084e7 */ esi = 0x20;
    /* 084ec */ rdx = (u64)&g_3cde4;
    /* 084f3 */ al = 0x0;
    /* 084f5 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 084fa */ rdi = (u64)(rbp - 0x140);
    /* 08501 */ esi = 0x10;
    /* 08506 */ rdx = (u64)&g_3baf0;
    /* 0850d */ al = 0x0;
    /* 0850f */ fn_15ab0(a0, a1, a2, a3, a4, a5);

    L_8514:
    /* 08514 */ rdi = (u64)(rbp - 0x110);
    /* 0851b */ rsi = (u64)&str_3e13e; /* "CharacterPart" */
    /* 08522 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 08527 */ *(u64*)(rbp - 0x148) = rax;
    /* 0852e */ /* cmp *(u64*)(rbp - 0x148), 0x0 */
    /* 08536 */ if ((*(u64*)(rbp - 0x148) == 0x0)) goto L_8542;
    /* 08538 */ rax = *(u64*)(rbp - 0x148);
    /* 0853f */ *(u8*)(rax) = 0x0;

    L_8542:
    /* 08542 */ rdi = (u64)(rbp - 0x110);
    /* 08549 */ rsi = (u64)&g_3b709;
    /* 08550 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 08555 */ /* cmp eax, 0x0 */
    /* 08558 */ if ((eax != 0x0)) goto L_85cc;
    /* 0855a */ rdi = (u64)(rbp - 0x130);
    /* 08561 */ fn_10b50_islevelvisible(a0, a1, a2, a3, a4, a5);
    /* 08566 */ *(u32*)(rbp - 0x1F4) = eax;
    /* 0856c */ /* cmp *(u32*)(rbp - 0x1F4), 0x0 */
    /* 08573 */ if (((s32)*(u32*)(rbp - 0x1F4) >= (s32)0x0)) goto L_858c;
    /* 08575 */ rdi = *(u64*)(rbp - 0x8);
    /* 08579 */ rsi = (u64)&g_3c322;
    /* 08580 */ al = 0x0;
    /* 08582 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 08587 */ goto L_ext_88cb;

    L_858c:
    /* 0858c */ rax = *(u64*)(rbp - 0x8);
    /* 08590 */ *(u64*)(rbp - 0x280) = rax;
    /* 08597 */ rdi = *(u64*)(rbp - 0x8);
    /* 0859b */ esi = *(u32*)(rbp - 0x1F4);
    /* 085a1 */ eax ^= eax;
    /* 085a3 */ edx = eax;
    /* 085a5 */ fn_10c30_mesh_pawn(a0, a1, a2, a3, a4, a5);
    /* 085aa */ rdi = *(u64*)(rbp - 0x280);
    /* 085b1 */ edx = eax;
    /* 085b3 */ ecx = *(u32*)(rbp - 0x1F4);
    /* 085b9 */ rsi = (u64)&g_3c35a;
    /* 085c0 */ al = 0x0;
    /* 085c2 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 085c7 */ goto L_ext_88cb;

    L_85cc:
    /* 085cc */ rdi = (u64)(rbp - 0x130);
    /* 085d3 */ fn_10b50_islevelvisible(a0, a1, a2, a3, a4, a5);
    /* 085d8 */ *(u32*)(rbp - 0x1F8) = eax;
    /* 085de */ /* cmp *(u32*)(rbp - 0x1F8), 0x0 */
    /* 085e5 */ if (((s32)*(u32*)(rbp - 0x1F8) >= (s32)0x0)) goto L_85fe;
    /* 085e7 */ rdi = *(u64*)(rbp - 0x8);
    /* 085eb */ rsi = (u64)&g_3c322;
    /* 085f2 */ al = 0x0;
    /* 085f4 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 085f9 */ goto L_ext_88cb;

    L_85fe:
    /* 085fe */ *(u8*)(g_4b1a0) = 0x1;
    /* 08605 */ rdi = *(u64*)(rbp - 0x8);
    /* 08609 */ rsi = (u64)(rbp - 0x110);
    /* 08610 */ fn_e580(a0, a1, a2, a3, a4, a5);
    /* 08615 */ *(u64*)(rbp - 0x200) = rax;
    /* 0861c */ *(u8*)(g_4b1a0) = 0x0;
    /* 08623 */ /* cmp *(u64*)(rbp - 0x200), 0x0 */
    /* 0862b */ if ((*(u64*)(rbp - 0x200) != 0x0)) goto L_8722;
    /* 08631 */ eax = (s8)*(u8*)(rbp - 0x110);
    /* 08638 */ /* cmp eax, 0x2F */
    /* 0863b */ if ((eax != 0x2F)) goto L_8722;
    /* 08641 */ rdi = (u64)(rbp - 0x110);
    /* 08648 */ rsi = (u64)&g_406a4;
    /* 0864f */ edx = 0x6;
    /* 08654 */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 08659 */ /* cmp eax, 0x0 */
    /* 0865c */ if ((eax == 0x0)) goto L_8722;
    /* 08662 */ rdi = (u64)(rbp - 0x110);
    /* 08669 */ rdi += 0x1;
    /* 0866d */ esi = 0x2F;
    /* 08672 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 08677 */ *(u64*)(rbp - 0x268) = rax;
    /* 0867e */ rax = (u64)(rbp - 0x260);
    /* 08685 */ *(u64*)(rbp - 0x288) = rax;
    /* 0868c */ /* cmp *(u64*)(rbp - 0x268), 0x0 */
    /* 08694 */ if ((*(u64*)(rbp - 0x268) == 0x0)) goto L_86b3;
    /* 08696 */ rax = *(u64*)(rbp - 0x268);
    /* 0869d */ rcx = (u64)(rbp - 0x110);
    /* 086a4 */ rax -= rcx;
    /* 086a7 */ rax -= 0x1;
    /* 086ab */ *(u32*)(rbp - 0x28C) = eax;
    /* 086b1 */ goto L_86c9;

    L_86b3:
    /* 086b3 */ rdi = (u64)(rbp - 0x110);
    /* 086ba */ rdi += 0x1;
    /* 086be */ fn_15ba0(a0, a1, a2, a3, a4, a5);
    /* 086c3 */ *(u32*)(rbp - 0x28C) = eax;

    L_86c9:
    /* 086c9 */ rdi = *(u64*)(rbp - 0x288);
    /* 086d0 */ ecx = *(u32*)(rbp - 0x28C);
    /* 086d6 */ r8 = (u64)(rbp - 0x110);
    /* 086dd */ r8 += 0x1;
    /* 086e1 */ esi = 0x60;
    /* 086e6 */ rdx = (u64)&g_40316;
    /* 086ed */ al = 0x0;
    /* 086ef */ fn_15ab0(a0, a1, a2, a3, a4, a5);
}
