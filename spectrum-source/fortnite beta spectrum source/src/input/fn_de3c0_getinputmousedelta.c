// fn_de3c0_getinputmousedelta
// address 0xde3c0  size 0x142  instructions 222
// callers: fn_e3438_waiting_stable_playable_character
// calls:   fn_6efac, fn_6efe6, fn_6f23e, fn_6f318, fn_d8600, fn_d9200_playercontroller, fn_da400_setignorelookinput, fn_dbe50_binding_cancelled, fn_dc070, fn_de2d0_rightmousebutton, imp_1c980
// str 0x1060e0 "PlayerController"
// str 0x1069bb "GetMousePosition"
// str 0x1069cc "GetInputMouseDelta"
// global g_107e5c (width 4)
// global g_107f40 (width 4)
// global g_107f44 (width 4)
// global g_108850 (width 8)
// global g_141890 (width 8)
// global g_141970 (width 8)
// global g_d937bc (width 8)
// global g_d93af8 (width 8)
// global g_d93b08 (width 8)
// global g_d93b10 (width 8)
// global g_d93b2c (width 4)
// global g_d93b3b (width 1)
// global g_d93b40 (width 8)
// global g_d93b48 (width 4)
// global g_d93b4c (width 4)
// global g_d93b50 (width 4)
// global g_dfcc60 (width 4)
// global g_dfcc70 (width 4)
// global g_dfcf30 (width 1)
// global g_dfcf90 (width 1)
// global g_dfcfb8 (width 4)
// global g_dfd03c (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_de3c0_getinputmousedelta(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* de3c0 */ push(r15);
    /* de3c2 */ push(r14);
    /* de3c4 */ push(r13);
    /* de3c6 */ push(r12);
    /* de3c8 */ push(rbp);
    /* de3c9 */ push(rbx);
    /* de3ca */ rsp -= 0x38;
    /* de3ce */ fn_dc070(a0, a1, a2, a3, a4, a5);
    /* de3d3 */ /* cmp *(u8*)(g_dfcf90), 0x0 */
    /* de3da */ if ((*(u8*)(g_dfcf90) == 0x0)) goto L_ext_de774; /* outside */
    /* de3e0 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* de3e5 */ /* test eax, eax */
    /* de3e7 */ if (((eax & eax) != 0)) goto L_ext_de774; /* outside */
    /* de3ed */ rax = *(u64*)(g_141890);
    /* de3f4 */ /* cmp *(u32*)(rax), 0x0 */
    /* de3f7 */ if ((*(u32*)(rax) != 0x0)) goto L_de40c;
    /* de3f9 */ rsp += 0x38;
    /* de3fd */ pop(rbx);
    /* de3fe */ pop(rbp);
    /* de3ff */ pop(r12);
    /* de401 */ pop(r13);
    /* de403 */ pop(r14);
    /* de405 */ pop(r15);
    /* de407 */ return fn_da380(a0, a1, a2, a3, a4, a5); /* tail */

    L_de40c:
    /* de40c */ fn_da400_setignorelookinput(a0, a1, a2, a3, a4, a5);
    /* de411 */ rdi = *(u64*)(g_d93af8);
    /* de418 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* de41d */ /* test eax, eax */
    /* de41f */ if (((eax & eax) == 0)) goto L_ext_de774; /* outside */
    /* de425 */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* de42a */ /* cmp *(u32*)(g_d93b2c), 0x0 */
    /* de431 */ /* asm: r12, rax */
    /* de433 */ if (/* s */ flags) goto L_de44f;
    /* de435 */ /* cmp r12, *(u64*)(g_d93b40) */
    /* de43c */ if (((u64)r12 >= (u64)*(u64*)(g_d93b40))) goto L_de44a;
    /* de43e */ rax = *(u64*)(g_141970);
    /* de445 */ /* cmp *(u8*)(rax), 0x0 */
    /* de448 */ if ((*(u8*)(rax) != 0x0)) goto L_de44f;

    L_de44a:
    /* de44a */ fn_dbe50_binding_cancelled(a0, a1, a2, a3, a4, a5);

    L_de44f:
    /* de44f */ r15 = (u64)&g_d937bc;
    /* de456 */ rbp = (u64)&g_108850;
    /* de45d */ ebx ^= ebx;
    /* de45f */ r13 = (u64)(r15 + 0x5C);

    L_de463:
    /* de463 */ /* cmp *(u32*)(g_d93b2c), 0x0 */
    /* de46a */ if ((*(u32*)(g_d93b2c) /* ns */ 0x0)) goto L_de49f;
    /* de46c */ /* cmp *(u32*)(g_dfcfb8), 0x0 */
    /* de473 */ if ((*(u32*)(g_dfcfb8) == 0x0)) goto L_ext_de507; /* outside */
    /* de479 */ rax = *(u64*)(g_141970);
    /* de480 */ /* cmp *(u8*)(rax), 0x0 */
    /* de483 */ if ((*(u8*)(rax) != 0x0)) goto L_de499;
    /* de485 */ rdi = *(u64*)(rbp);
    /* de489 */ rsi = (u64)&g_dfd03c;
    /* de490 */ fn_d8600(a0, a1, a2, a3, a4, a5);
    /* de495 */ /* test al, al */
    /* de497 */ if (((al & al) == 0)) goto L_ext_de507; /* outside */

    L_de499:
    /* de499 */ /* cmp *(u32*)(rbp + 0x10), 0x0 */
    /* de49d */ if (((s32)*(u32*)(rbp + 0x10) <= (s32)0x0)) goto L_ext_de507; /* outside */

    L_de49f:
    /* de49f */ /* cmp *(u8*)(r15 rbx), 0x0 */
    /* de4a4 */ if ((*(u8*)(r15 rbx) != 0x0)) goto L_ext_de507; /* outside */
    /* de4a6 */ rdi = *(u64*)(g_d93af8);
    /* de4ad */ esi = ebx;
    /* de4af */ *(u32*)(rsp + 0xC) = ebx;
    /* de4b3 */ fn_d9200_playercontroller(a0, a1, a2, a3, a4, a5);
    /* de4b8 */ /* cmp al, *(u8*)(rbx r15 - 0x5C) */
    /* de4bd */ edx = *(u32*)(rsp + 0xC);
    /* de4c1 */ if (/* e */ flags) goto L_de4df;
    /* de4c3 */ *(u8*)(rbx r15 - 0x5C) = al;
    /* de4c8 */ eax ^= 0x1;
    /* de4cb */ edi = edx;
    /* de4cd */ esi = (u8)al;
    /* de4d0 */ fn_de2d0_rightmousebutton(a0, a1, a2, a3, a4, a5);
    /* de4d5 */ rax = (u64)(r12 + 0x493E0);
    /* de4dd */ goto L_ext_de502;

    L_de4df:
    /* de4df */ /* test al, al */
    /* de4e1 */ if (((al & al) == 0)) goto L_ext_de507; /* outside */
    /* de4e3 */ /* cmp *(u32*)(rbp + 0x14), 0x3 */
    /* de4e7 */ if (((s32)*(u32*)(rbp + 0x14) <= (s32)0x3)) goto L_ext_de507; /* outside */
    /* de4e9 */ /* cmp r12, *(u64*)(r13 rbx * 8) */
    /* de4ee */ if (((u64)r12 < (u64)*(u64*)(r13 rbx * 8))) goto L_ext_de507; /* outside */
    /* de4f0 */ push(0x2);
    /* de4f2 */ edi = edx;
    /* de4f4 */ pop(rsi);
    /* de4f5 */ fn_de2d0_rightmousebutton(a0, a1, a2, a3, a4, a5);
    /* de4fa */ rax = (u64)(r12 + 0x1D4C0);
    /* de502 */ *(u64*)(r13 rbx * 8) = rax;
    /* de507 */ rbx++;
    /* de50a */ rbp += 0x18;
    /* de50e */ /* cmp rbx, 0x5C */
    /* de512 */ if ((rbx != 0x5C)) goto L_de463;
    /* de518 */ rax = *(u64*)(g_141970);
    /* de51f */ /* cmp *(u8*)(rax), 0x0 */
    /* de522 */ if ((*(u8*)(rax) == 0x0)) goto L_ext_de758; /* outside */
    /* de528 */ /* cmp *(u32*)(g_dfcfb8), 0x0 */
    /* de52f */ if ((*(u32*)(g_dfcfb8) == 0x0)) goto L_ext_de758; /* outside */
    /* de535 */ rdi = *(u64*)(g_d93b08);
    /* de53c */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* de541 */ /* test eax, eax */
    /* de543 */ if (((eax & eax) != 0)) goto L_ext_de55f; /* outside */
    /* de545 */ rsi = (u64)&str_1069bb; /* "GetMousePosition" */
    /* de54c */ rdi = (u64)&str_1060e0; /* "PlayerController" */
    /* de553 */ fn_6f318(a0, a1, a2, a3, a4, a5);
    /* de558 */ *(u64*)(g_d93b08) = rax;
    /* de55f */ rdi = *(u64*)(g_d93b10);
    /* de566 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* de56b */ /* test eax, eax */
    /* de56d */ if (((eax & eax) != 0)) goto L_ext_de589; /* outside */
    /* de56f */ rsi = (u64)&str_1069cc; /* "GetInputMouseDelta" */
    /* de576 */ rdi = (u64)&str_1060e0; /* "PlayerController" */
    /* de57d */ fn_6f318(a0, a1, a2, a3, a4, a5);
    /* de582 */ *(u64*)(g_d93b10) = rax;
    /* de589 */ rdi = *(u64*)(g_d93b08);
    /* de590 */ *(u64*)(rsp + 0x24) &= 0x0;
    /* de596 */ *(u32*)(rsp + 0x2C) &= 0x0;
    /* de59b */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* de5a0 */ /* test eax, eax */
    /* de5a2 */ if (((eax & eax) == 0)) goto L_ext_de5bc; /* outside */
    /* de5a4 */ rsi = *(u64*)(g_d93b08);
    /* de5ab */ rdi = *(u64*)(g_d93af8);
    /* de5b2 */ rdx = (u64)(rsp + 0x24);
    /* de5b7 */ fn_6efac(a0, a1, a2, a3, a4, a5);
    /* de5bc */ /* cmp *(u8*)(rsp + 0x2C), 0x0 */
    /* de5c1 */ if ((*(u8*)(rsp + 0x2C) == 0x0)) goto L_ext_de612; /* outside */
    /* de5c3 */ xmm0 = *(f32*)(rsp + 0x24);
    /* de5c9 */ xmm2 = 0;
    /* de5cc */ /* asm: xmm0, xmm2 */
    /* de5cf */ if (/* b */ flags) goto L_ext_de612; /* outside */
    /* de5d1 */ xmm1 = *(f32*)(rsp + 0x28);
    /* de5d7 */ /* asm: xmm1, xmm2 */
    /* de5da */ if (/* b */ flags) goto L_ext_de612; /* outside */
    /* de5dc */ /* asm: xmm2, dword ptr [rip + 0xd1e68c] */
    /* de5e4 */ /* asm: xmm2, xmm0 */
    /* de5e7 */ if (/* b */ flags) goto L_ext_de612; /* outside */
    /* de5e9 */ /* asm: xmm2, dword ptr [rip + 0xd1e66f] */
    /* de5f1 */ /* asm: xmm2, xmm1 */
    /* de5f4 */ if (/* b */ flags) goto L_ext_de612; /* outside */
    /* de5f6 */ *(u8*)(g_d93b3b) = 0x1;
    /* de5fd */ *(f32*)(g_d93b48) = xmm0;
    /* de605 */ *(f32*)(g_d93b4c) = xmm1;
    /* de60d */ goto L_ext_de713;
    /* de612 */ rdi = *(u64*)(g_d93b10);
    /* de619 */ *(u64*)(rsp + 0x1C) &= 0x0;
    /* de61f */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* de624 */ /* test eax, eax */
    /* de626 */ if (((eax & eax) == 0)) goto L_ext_de640; /* outside */
    /* de628 */ rsi = *(u64*)(g_d93b10);
    /* de62f */ rdi = *(u64*)(g_d93af8);
    /* de636 */ rdx = (u64)(rsp + 0x1C);
    /* de63b */ fn_6efac(a0, a1, a2, a3, a4, a5);
    /* de640 */ /* cmp *(u8*)(g_d93b3b), 0x0 */
    /* de647 */ xmm0 = *(f32*)(rsp + 0x1C);
    /* de64d */ if (/* ne */ flags) goto L_ext_de6a2; /* outside */
    /* de64f */ xmm1 = 0;
    /* de652 */ /* asm: xmm0, xmm1 */
    /* de655 */ if (/* p */ flags) goto L_ext_de66b; /* outside */
    /* de657 */ if (/* ne */ flags) goto L_ext_de66b; /* outside */
    /* de659 */ /* asm: xmm1, dword ptr [rsp + 0x20] */
    /* de65e */ if (/* p */ flags) goto L_ext_de66b; /* outside */
    /* de660 */ if (/* ne */ flags) goto L_ext_de66b; /* outside */
    /* de662 */ /* cmp *(u32*)(g_d93b50), 0x0 */
    /* de669 */ if ((*(u32*)(g_d93b50) == 0x0)) goto L_ext_de6b8; /* outside */
    /* de66b */ /* asm: xmm1, dword ptr [rip + 0xd1e5fd] */
    /* de673 */ xmm2 = *(f32*)(g_107e5c);
    /* de67b */ *(u8*)(g_d93b3b) = 0x1;
    /* de682 */ /* asm: xmm1, xmm2 */
    /* de686 */ *(f32*)(g_d93b48) = xmm1;
    /* de68e */ /* asm: xmm1, dword ptr [rip + 0xd1e5ca] */
    /* de696 */ /* asm: xmm1, xmm2 */
    /* de69a */ *(f32*)(g_d93b4c) = xmm1;
    /* de6a2 */ /* asm: xmm0, dword ptr [rip + 0x29897] */
    /* de6a9 */ if (/* be */ flags) goto L_ext_de6f8; /* outside */
    /* de6ab */ xmm1 = *(f32*)(g_107f44);
    /* de6b3 */ /* asm: xmm1, xmm0 */
    /* de6b6 */ if (/* be */ flags) goto L_ext_de6f8; /* outside */
    /* de6b8 */ xmm1 = *(f32*)(rsp + 0x20);
    /* de6be */ /* asm: xmm1, dword ptr [rip + 0x2987b] */
    /* de6c5 */ if (/* be */ flags) goto L_ext_de6f8; /* outside */
    /* de6c7 */ xmm2 = *(f32*)(g_107f44);
    /* de6cf */ /* asm: xmm2, xmm1 */
    /* de6d2 */ if (/* be */ flags) goto L_ext_de6f8; /* outside */
    /* de6d4 */ /* asm: xmm0, dword ptr [rip + 0xcb546c] */
    /* de6dc */ *(f32*)(g_d93b48) = xmm0;
    /* de6e4 */ xmm0 = *(f32*)(g_d93b4c);
    /* de6ec */ /* asm: xmm0, xmm1 */
    /* de6f0 */ *(f32*)(g_d93b4c) = xmm0;
    /* de6f8 */ xmm0 = *(f32*)(g_d93b48);
    /* de700 */ xmm1 = 0;
    /* de703 */ /* asm: xmm1, xmm0 */
    /* de706 */ if (/* be */ flags) goto L_ext_de713; /* outside */
    /* de708 */ *(f32*)(g_d93b48) = xmm1;
    /* de710 */ xmm0 = xmm1;
    /* de713 */ /* asm: xmm1, dword ptr [rip + 0xd1e555] */
    /* de71b */ /* asm: xmm0, xmm1 */
    /* de71e */ if (/* be */ flags) goto L_ext_de728; /* outside */
    /* de720 */ *(f32*)(g_d93b48) = xmm1;
    /* de728 */ xmm0 = *(f32*)(g_d93b4c);
    /* de730 */ xmm1 = 0;
    /* de733 */ /* asm: xmm1, xmm0 */
    /* de736 */ if (/* be */ flags) goto L_ext_de743; /* outside */
    /* de738 */ *(f32*)(g_d93b4c) = xmm1;
    /* de740 */ xmm0 = xmm1;
    /* de743 */ /* asm: xmm1, dword ptr [rip + 0xd1e515] */
    /* de74b */ /* asm: xmm0, xmm1 */
    /* de74e */ if (/* be */ flags) goto L_ext_de758; /* outside */
    /* de750 */ *(f32*)(g_d93b4c) = xmm1;
    /* de758 */ /* cmp *(u8*)(g_dfcf30), 0x0 */
    /* de75f */ if ((*(u8*)(g_dfcf30) == 0x0)) goto L_ext_de774; /* outside */
    /* de761 */ rsp += 0x38;
    /* de765 */ pop(rbx);
    /* de766 */ pop(rbp);
    /* de767 */ pop(r12);
    /* de769 */ pop(r13);
    /* de76b */ pop(r14);
    /* de76d */ pop(r15);
    /* de76f */ goto L_ext_d9af0;
    /* de774 */ rsp += 0x38;
    /* de778 */ pop(rbx);
    /* de779 */ pop(rbp);
    /* de77a */ pop(r12);
    /* de77c */ pop(r13);
    /* de77e */ pop(r14);
    /* de780 */ pop(r15);
    /* de782 */ return rax;
}
