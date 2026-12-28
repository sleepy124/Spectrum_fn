// fn_673ba
// address 0x673ba  size 0xacd  instructions 542
// callers: (none)
// global g_3d810 (width 8)
// global g_73fe8 (width 8)
// global g_74000 (width 16)
// global g_74018 (width 8)
// global g_74040 (width 4)
// global g_74108 (width 8)
// global g_74200 (width 8)
// global g_74218 (width 16)
// global g_74268 (width 8)
// global g_74270 (width 4)
// global g_74278 (width 8)
// global g_74280 (width 8)
// global g_74288 (width 8)
// global g_74290 (width 8)
// global g_74298 (width 8)
// global g_77fa0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_673ba(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 673ba */ rsp -= 0x20;
    /* 673be */ rax = *(u64*)(rsp + 0x128);
    /* 673c6 */ xmm0 = *(v4f32*)(rsp + 0x118);
    /* 673ce */ *(u64*)(rsp + 0x10) = rax;
    /* 673d3 */ *(v4f32*)(rsp) = xmm0;
    /* 673d7 */ fn_6ee23(a0, a1, a2, a3, a4, a5);
    /* 673dc */ rsp += 0x20;
    /* 673e0 */ /* asm: r15d, eax */
    /* 673e2 */ /* test r15d, r15d */
    /* 673e5 */ if (((r15d & r15d) == 0)) goto L_ext_67e87; /* outside */
    /* 673eb */ xmm0 = *(v4f32*)(rbp + 0x2E0);
    /* 673f2 */ rsp -= 0x20;
    /* 673f6 */ *(v4f32*)(rsp) = xmm0;
    /* 673fa */ rax = *(u64*)(rbp + 0x2F0);
    /* 67401 */ *(u64*)(rsp + 0x10) = rax;
    /* 67406 */ fn_6ee23(a0, a1, a2, a3, a4, a5);
    /* 6740b */ rsp += 0x20;
    /* 6740f */ /* asm: r15d, eax */
    /* 67411 */ /* test r15d, r15d */
    /* 67414 */ if (((r15d & r15d) == 0)) goto L_ext_67e87; /* outside */
    /* 6741a */ xmm7 = *(f64*)(rsp + 0xF8);
    /* 67423 */ rdx = (u64)(rsp + 0xE4);
    /* 6742b */ rdi = rbp;
    /* 6742e */ xmm5 = *(f64*)(rsp + 0x108);
    /* 67437 */ rsi = (u64)(rsp + 0xE0);
    /* 6743f */ *(f64*)(rsp + 0x30) = xmm7;
    /* 67445 */ xmm7 = *(f64*)(rsp + 0x100);
    /* 6744e */ *(f64*)(rsp + 0x20) = xmm5;
    /* 67454 */ *(f64*)(rsp + 0x28) = xmm7;
    /* 6745a */ fn_6d2cc(a0, a1, a2, a3, a4, a5);
    /* 6745f */ xmm1 = 0;
    /* 67462 */ xmm5 = xmm0;
    /* 67465 */ /* asm: xmm0, xmm1 */
    /* 67469 */ /* asm: xmm5, xmm0 */
    /* 6746d */ *(f64*)(rsp + 0x88) = xmm5;
    /* 67476 */ if (/* p */ flags) goto L_6747e;
    /* 67478 */ if (/* e */ flags) goto L_67e84;

    L_6747e:
    /* 6747e */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 67483 */ /* asm: rbx, rax */
    /* 67485 */ eax = *(u32*)(rbx + 0x24);
    /* 67488 */ *(u32*)(rsp + 0x90) = eax;
    /* 6748f */ eax = *(u32*)(rbx + 0x28);
    /* 67492 */ *(u32*)(rsp + 0x38) = eax;
    /* 67496 */ /* test eax, eax */
    /* 67498 */ if (((eax & eax) == 0)) goto L_6752f;
    /* 6749e */ rax = (u64)&g_3d810;
    /* 674a5 */ xmm2 = *(f64*)(rax + 0xA0C0);
    /* 674ad */ /* asm: xmm2, xmmword ptr [rip + 0xcd63] */
    /* 674b5 */ if (/* be */ flags) goto L_6752a;
    /* 674b7 */ xmm0 = *(f64*)(rbp + 0x2E0);
    /* 674bf */ fn_6f11c(a0, a1, a2, a3, a4, a5);
    /* 674c4 */ rax = xmm1;
    /* 674c9 */ rcx = xmm0;
    /* 674ce */ xmm0 = *(f64*)(rbp + 0x2E8);
    /* 674d6 */ /* asm: rdx, rax */
    /* 674d8 */ fn_6f11c(a0, a1, a2, a3, a4, a5);
    /* 674dd */ xmm6 = rdx;
    /* 674e2 */ /* asm: rcx, rax */
    /* 674e4 */ /* asm: xmm0, xmm6 */
    /* 674e8 */ *(u64*)(rsp + 0x60) = rax;
    /* 674ed */ /* asm: xmm1, xmm6 */
    /* 674f1 */ *(f64*)(rsp + 0x58) = xmm0;
    /* 674f7 */ xmm0 = *(f64*)(g_74268);
    /* 674ff */ *(f64*)(rsp + 0x50) = xmm1;
    /* 67505 */ /* asm: xmm0, xmm2 */
    /* 67509 */ fn_6f11c(a0, a1, a2, a3, a4, a5);
    /* 6750e */ xmm0 = *(f64*)(g_74018);
    /* 67516 */ *(u32*)(rsp + 0x38) = r15d;
    /* 6751b */ /* asm: xmm0, xmm1 */
    /* 6751f */ *(f64*)(rsp + 0x88) = xmm0;
    /* 67528 */ goto L_6754a;

    L_6752a:
    /* 6752a */ *(u32*)(rsp + 0x38) &= 0x0;

    L_6752f:
    /* 6752f */ *(u64*)(rsp + 0x60) = 0x0;
    /* 67538 */ *(u64*)(rsp + 0x58) = 0x0;
    /* 67541 */ *(u64*)(rsp + 0x50) = 0x0;

    L_6754a:
    /* 6754a */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* 6754f */ *(u64*)(rsp + 0x78) = rax;
    /* 67554 */ /* cmp rbp, *(u64*)(rbx + 0x6320) */
    /* 6755b */ if ((rbp == *(u64*)(rbx + 0x6320))) goto L_67562;

    L_6755d:
    /* 6755d */ r12d ^= r12d;
    /* 67560 */ goto L_67596;

    L_67562:
    /* 67562 */ r12 = (s32)*(u32*)(rbx + 0x62F0);
    /* 67569 */ /* test r12d, r12d */
    /* 6756c */ if (((r12d & r12d) == 0)) goto L_67596;
    /* 6756e */ rax = *(u64*)(rbx + 0x6330);
    /* 67575 */ /* cmp *(u64*)(rsp + 0x78), rax */
    /* 6757a */ if (((u64)*(u64*)(rsp + 0x78) < (u64)rax)) goto L_6755d;
    /* 6757c */ /* asm: r12, r12, 0x3e8 */
    /* 67583 */ rdx = *(u64*)(rsp + 0x78);
    /* 67588 */ rdx -= rax;
    /* 6758b */ /* cmp rdx, r12 */
    /* 6758e */ r12b = (((u64)rdx < (u64)r12) ? 1 : 0); /* setb */
    /* 67592 */ r12d = (u8)r12b;

    L_67596:
    /* 67596 */ rax = *(u64*)(rbp + 0x310);
    /* 6759d */ r15d ^= r15d;
    /* 675a0 */ r14d ^= r14d;
    /* 675a3 */ *(u64*)(rsp + 0x48) = rax;
    /* 675a8 */ fn_6e8f5(a0, a1, a2, a3, a4, a5);
    /* 675ad */ *(u64*)(rsp + 0xC0) = rax;
    /* 675b5 */ *(u64*)(rsp + 0xC8) = rdx;
    /* 675bd */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 675c2 */ xmm5 = *(f64*)(g_74200);
    /* 675ca */ *(u64*)(rsp + 0x10) = 0x0;
    /* 675d3 */ *(u32*)(rax + 0x2C) = 0x1;
    /* 675da */ rax = (u64)(r13 + 0x8D43558);
    /* 675e1 */ *(u64*)(rsp + 0x8) = 0x0;
    /* 675ea */ *(u64*)(rsp) = 0x0;
    /* 675f2 */ *(u64*)(rsp + 0xB0) = 0x0;
    /* 675fe */ *(u64*)(rsp + 0xA8) = 0x0;
    /* 6760a */ *(u64*)(rsp + 0xA0) = 0x0;
    /* 67616 */ *(u64*)(rsp + 0xB8) = rax;
    /* 6761e */ *(u32*)(rsp + 0x94) &= 0x0;
    /* 67626 */ *(u64*)(rsp + 0x98) &= 0x0;
    /* 6762f */ *(f64*)(rsp + 0x70) = xmm5;
    /* 67635 */ *(f64*)(rsp + 0x68) = xmm5;
    /* 6763b */ /* cmp *(u32*)(rsp + 0xC8), r15d */
    /* 67643 */ if (((s32)*(u32*)(rsp + 0xC8) <= (s32)r15d)) goto L_67986;
    /* 67649 */ rax = *(u64*)(rsp + 0xC0);
    /* 67651 */ r13 = *(u64*)(rax r15 * 8);
    /* 67655 */ rdi = r13;
    /* 67658 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6765d */ /* test al, 0x1 */
    /* 6765f */ if (((al & 0x1) == 0)) goto L_6797e;
    /* 67665 */ /* cmp *(u64*)(rsp + 0x40), r13 */
    /* 6766a */ if ((*(u64*)(rsp + 0x40) == r13)) goto L_6797e;
    /* 67670 */ rax = *(u64*)(rsp + 0x40);
    /* 67675 */ al = *(u8*)(rax + 0xF51);
    /* 6767b */ /* cmp *(u8*)(r13 + 0xF51), al */
    /* 67682 */ if ((*(u8*)(r13 + 0xF51) == al)) goto L_6797e;
    /* 67688 */ r13 = *(u64*)(r13 + 0x2E0);
    /* 6768f */ rdi = r13;
    /* 67692 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 67697 */ /* test al, 0x1 */
    /* 67699 */ if (((al & 0x1) == 0)) goto L_6797e;
    /* 6769f */ /* cmp *(u64*)(rsp + 0x48), r13 */
    /* 676a4 */ if ((*(u64*)(rsp + 0x48) == r13)) goto L_6797e;
    /* 676aa */ rdi = r13;
    /* 676ad */ (**(u64*)(rsp + 0xB8))();
    /* 676b4 */ /* test al, al */
    /* 676b6 */ if (((al & al) != 0)) goto L_6797e;
    /* 676bc */ /* cmp *(u32*)(rbx + 0x62F4), 0x0 */
    /* 676c3 */ if ((*(u32*)(rbx + 0x62F4) == 0x0)) goto L_676d3;
    /* 676c5 */ /* cmp *(u8*)(r13 + 0x8A2), 0x0 */
    /* 676cd */ if ((*(u8*)(r13 + 0x8A2) /* s */ 0x0)) goto L_6797e;

    L_676d3:
    /* 676d3 */ rdi = r13;
    /* 676d6 */ fn_6d958_getskinnedmeshcomponentsforparttype(a0, a1, a2, a3, a4, a5);
    /* 676db */ rcx = (u64)&g_77fa0;
    /* 676e2 */ /* asm: rdi, rax */
    /* 676e4 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 676e9 */ /* asm: rdx, rax */
    /* 676eb */ eax = *(u32*)(rdx + 0xCC);
    /* 676f1 */ eax &= 0x3;
    /* 676f4 */ eax = (u8)*(u8*)(rcx rax);
    /* 676f8 */ rsi = *(u64*)(rdx rax * 8 + 0x38);
    /* 676fd */ rdx = (u64)(rsp + 0x110);
    /* 67705 */ fn_6e7f2(a0, a1, a2, a3, a4, a5);
    /* 6770a */ /* test eax, eax */
    /* 6770c */ if (((eax & eax) == 0)) goto L_6797e;
    /* 67712 */ rax = (u64)&g_3d810;
    /* 67719 */ xmm4 = *(f64*)(rax + 0xA0D0);
    /* 67721 */ rsp -= 0x20;
    /* 67725 */ /* asm: xmm4, qword ptr [rsp + 0x140] */
    /* 6772e */ *(f64*)(rsp + 0x140) = xmm4;
    /* 67737 */ rax = *(u64*)(rsp + 0x140);
    /* 6773f */ xmm0 = *(v4f32*)(rsp + 0x130);
    /* 67747 */ *(u64*)(rsp + 0x10) = rax;
    /* 6774c */ *(v4f32*)(rsp) = xmm0;
    /* 67750 */ fn_6ee23(a0, a1, a2, a3, a4, a5);
    /* 67755 */ rsp += 0x20;
    /* 67759 */ *(u32*)(rsp + 0x3C) = eax;
    /* 6775d */ /* test eax, eax */
    /* 6775f */ if (((eax & eax) == 0)) goto L_6797e;
    /* 67765 */ /* cmp *(u32*)(rsp + 0x38), 0x0 */
    /* 6776a */ if ((*(u32*)(rsp + 0x38) == 0x0)) goto L_677f1;
    /* 67770 */ xmm0 = *(f64*)(rsp + 0x110);
    /* 67779 */ /* asm: xmm4, qword ptr [rsp + 0x20] */
    /* 6777f */ xmm3 = *(f64*)(rsp + 0x118);
    /* 67788 */ /* asm: xmm0, qword ptr [rsp + 0x30] */
    /* 6778e */ /* asm: xmm3, qword ptr [rsp + 0x28] */
    /* 67794 */ xmm1 = xmm4;
    /* 67797 */ xmm2 = xmm0;
    /* 6779a */ /* asm: xmm2, xmm0 */
    /* 6779e */ xmm4 = xmm3;
    /* 677a1 */ /* asm: xmm4, xmm3 */
    /* 677a5 */ /* asm: xmm2, xmm4 */
    /* 677a9 */ xmm4 = xmm1;
    /* 677ac */ /* asm: xmm4, xmm1 */
    /* 677b0 */ /* asm: xmm2, xmm4 */
    /* 677b4 */ xmm4 = 0;
    /* 677b7 */ /* asm: xmm2, xmm2 */
    /* 677bb */ /* asm: xmm2, xmm4 */
    /* 677bf */ if (/* be */ flags) goto L_6797e;
    /* 677c5 */ /* asm: xmm0, qword ptr [rsp + 0x50] */
    /* 677cb */ /* asm: xmm3, qword ptr [rsp + 0x58] */
    /* 677d1 */ /* asm: xmm1, qword ptr [rsp + 0x60] */
    /* 677d7 */ /* asm: xmm0, xmm3 */
    /* 677db */ /* asm: xmm0, xmm1 */
    /* 677df */ xmm1 = *(f64*)(g_74018);
    /* 677e7 */ /* asm: xmm0, xmm2 */
    /* 677eb */ /* asm: xmm1, xmm0 */
    /* 677ef */ goto L_67859;

    L_677f1:
    /* 677f1 */ rdx = (u64)(rsp + 0xE8);
    /* 677f9 */ rsi = (u64)(rsp + 0x110);
    /* 67801 */ rdi = rbp;
    /* 67804 */ fn_6eaca(a0, a1, a2, a3, a4, a5);
    /* 67809 */ /* test eax, eax */
    /* 6780b */ if (((eax & eax) == 0)) goto L_6797e;
    /* 67811 */ /* asm: xmm0, dword ptr [rsp + 0xe0] */
    /* 6781a */ xmm3 = *(f64*)(g_73fe8);
    /* 67822 */ /* asm: xmm2, dword ptr [rsp + 0xe4] */
    /* 6782b */ xmm1 = *(f64*)(rsp + 0xE8);
    /* 67834 */ /* asm: xmm0, xmm3 */
    /* 67838 */ /* asm: xmm2, xmm3 */
    /* 6783c */ /* asm: xmm1, xmm0 */
    /* 67840 */ xmm0 = *(f64*)(rsp + 0xF0);
    /* 67849 */ /* asm: xmm0, xmm2 */
    /* 6784d */ /* asm: xmm1, xmm1 */
    /* 67851 */ /* asm: xmm0, xmm0 */
    /* 67855 */ /* asm: xmm1, xmm0 */

    L_67859:
    /* 67859 */ xmm7 = *(f64*)(rsp + 0x88);
    /* 67862 */ *(f64*)(rsp + 0x18) = xmm1;
    /* 67868 */ /* asm: xmm7, xmmword ptr [rsp + 0x18] */
    /* 6786e */ if (/* be */ flags) goto L_6797e;
    /* 67874 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 67879 */ eax = *(u32*)(rax + 0x6210);
    /* 6787f */ /* cmp eax, 0x1 */
    /* 67882 */ if ((eax != 0x1)) goto L_678c7;
    /* 67884 */ xmm0 = *(f64*)(rsp + 0x110);
    /* 6788d */ /* asm: xmm0, qword ptr [rsp + 0x30] */
    /* 67893 */ xmm2 = *(f64*)(rsp + 0x118);
    /* 6789c */ /* asm: xmm2, qword ptr [rsp + 0x28] */
    /* 678a2 */ xmm1 = *(f64*)(rsp + 0x120);
    /* 678ab */ /* asm: xmm1, qword ptr [rsp + 0x20] */
    /* 678b1 */ /* asm: xmm0, xmm0 */
    /* 678b5 */ /* asm: xmm2, xmm2 */
    /* 678b9 */ /* asm: xmm1, xmm1 */
    /* 678bd */ /* asm: xmm0, xmm2 */
    /* 678c1 */ /* asm: xmm0, xmm1 */
    /* 678c5 */ goto L_678ec;

    L_678c7:
    /* 678c7 */ xmm0 = *(f64*)(rsp + 0x18);
    /* 678cd */ /* cmp eax, 0x2 */
    /* 678d0 */ if ((eax != 0x2)) goto L_678ec;
    /* 678d2 */ esi ^= esi;
    /* 678d4 */ rdi = r13;
    /* 678d7 */ fn_6ed7e(a0, a1, a2, a3, a4, a5);
    /* 678dc */ xmm1 = 0;
    /* 678df */ /* asm: xmm0, xmm1 */
    /* 678e2 */ if (/* be */ flags) goto L_6797e;
    /* 678e8 */ /* asm: xmm0, xmm0 */

    L_678ec:
    /* 678ec */ xmm6 = *(f64*)(rsp + 0x68);
    /* 678f2 */ /* asm: xmm6, xmm0 */
    /* 678f6 */ if (/* a */ flags) goto L_67e77;
    /* 678fc */ /* asm: xmm6, xmm0 */
    /* 67900 */ if (/* p */ flags) goto L_6791c;
    /* 67902 */ if (/* ne */ flags) goto L_6791c;
    /* 67904 */ edx ^= edx;
    /* 67906 */ xmm3 = *(f64*)(rsp + 0x70);
    /* 6790c */ /* asm: xmm3, xmmword ptr [rsp + 0x18] */
    /* 67912 */ dl = (/* a */ flags ? 1 : 0); /* seta */
    /* 67915 */ /* test r12d, r12d */
    /* 67918 */ if (((r12d & r12d) == 0)) goto L_67938;
    /* 6791a */ goto L_67923;

    L_6791c:
    /* 6791c */ /* test r12d, r12d */
    /* 6791f */ if (((r12d & r12d) == 0)) goto L_6797e;
    /* 67921 */ edx ^= edx;

    L_67923:
    /* 67923 */ /* cmp r13, *(u64*)(rbx + 0x6318) */
    /* 6792a */ if ((r13 != *(u64*)(rbx + 0x6318))) goto L_67938;
    /* 6792c */ eax = *(u32*)(rbx + 0x6328);
    /* 67932 */ /* cmp *(u32*)(r13 + 0xC), eax */
    /* 67936 */ if ((*(u32*)(r13 + 0xC) == eax)) goto L_67942;

    L_67938:
    /* 67938 */ /* test edx, edx */
    /* 6793a */ if (((edx & edx) != 0)) goto L_67e62;
    /* 67940 */ goto L_6797e;

    L_67942:
    /* 67942 */ /* cmp *(u32*)(rsp + 0x90), 0x0 */
    /* 6794a */ if ((*(u32*)(rsp + 0x90) == 0x0)) goto L_67dcb;
    /* 67950 */ ecx = *(u32*)(rsp + 0x3C);

    L_67954:
    /* 67954 */ rsi = r13;
    /* 67957 */ rdi = rbp;
    /* 6795a */ *(u32*)(rsp + 0xDC) = ecx;
    /* 67961 */ *(u32*)(rsp + 0xD8) = edx;
    /* 67968 */ *(f64*)(rsp + 0xD0) = xmm0;
    /* 67971 */ fn_6ecce(a0, a1, a2, a3, a4, a5);
    /* 6797b */ al += 0x0;
    /* 6797d */ *(u8*)(rcx - 0x1) += cl;

    L_67986:
    /* 67986 */ /* test r14, r14 */
    /* 67989 */ if (((r14 & r14) != 0)) goto L_679cd;
    /* 6798b */ /* cmp *(u32*)(rsp + 0x94), 0x0 */
    /* 67993 */ if ((*(u32*)(rsp + 0x94) == 0x0)) goto L_67d9d;
    /* 67999 */ xmm5 = *(f64*)(rsp + 0xB0);
    /* 679a2 */ r14 = *(u64*)(rsp + 0x98);
    /* 679aa */ xmm6 = *(f64*)(rsp + 0xA8);
    /* 679b3 */ xmm7 = *(f64*)(rsp + 0xA0);
    /* 679bc */ *(f64*)(rsp + 0x10) = xmm5;
    /* 679c2 */ *(f64*)(rsp + 0x8) = xmm6;
    /* 679c8 */ *(f64*)(rsp) = xmm7;

    L_679cd:
    /* 679cd */ rdi = r14;
    /* 679d0 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 679d5 */ /* test eax, eax */
    /* 679d7 */ if (((eax & eax) == 0)) goto L_67d9d;
    /* 679dd */ /* cmp *(u32*)(rbx + 0x18), 0x0 */
    /* 679e1 */ if ((*(u32*)(rbx + 0x18) == 0x0)) goto L_67c6e;
    /* 679e7 */ rdi = *(u64*)(rsp + 0x48);
    /* 679ec */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 679f1 */ /* test eax, eax */
    /* 679f3 */ if (((eax & eax) == 0)) goto L_67c6e;
    /* 679f9 */ rax = *(u64*)(rsp + 0x48);
    /* 679fe */ r12 = *(u64*)(rax + 0x9F0);
    /* 67a05 */ rdi = r12;
    /* 67a08 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 67a0d */ /* test eax, eax */
    /* 67a0f */ if (((eax & eax) == 0)) goto L_67c6e;
    /* 67a15 */ rax = *(u64*)(r12);
    /* 67a19 */ /* test rax, rax */
    /* 67a1c */ if (((rax & rax) == 0)) goto L_67c6e;
    /* 67a22 */ rax = *(u64*)(rax + 0xAB0);
    /* 67a29 */ /* test rax, rax */
    /* 67a2c */ if (((rax & rax) == 0)) goto L_67c6e;
    /* 67a32 */ xmm0 = *(f32*)(g_74040);
    /* 67a3a */ rdi = r12;
    /* 67a3d */ call rax;
    /* 67a3f */ /* asm: xmm0, dword ptr [rip + 0xc5fa] */
    /* 67a46 */ if (/* be */ flags) goto L_67c6e;
    /* 67a4c */ xmm1 = *(f32*)(g_74270);
    /* 67a54 */ /* asm: xmm1, xmm0 */
    /* 67a57 */ if (/* be */ flags) goto L_67c6e;
    /* 67a5d */ rax = *(u64*)(r14);
    /* 67a60 */ /* test rax, rax */
    /* 67a63 */ if (((rax & rax) == 0)) goto L_67c6e;
    /* 67a69 */ rax = *(u64*)(rax + 0x318);
    /* 67a70 */ /* test rax, rax */
    /* 67a73 */ if (((rax & rax) == 0)) goto L_67c6e;
    /* 67a79 */ *(f32*)(rsp + 0x18) = xmm0;
    /* 67a7f */ rdi = (u64)(rsp + 0x110);
    /* 67a87 */ rsi = r14;
    /* 67a8a */ call rax;
    /* 67a8c */ rsp -= 0x20;
    /* 67a90 */ rax = *(u64*)(rsp + 0x140);
    /* 67a98 */ xmm1 = *(v4f32*)(rsp + 0x130);
    /* 67aa0 */ *(u64*)(rsp + 0x10) = rax;
    /* 67aa5 */ *(v4f32*)(rsp) = xmm1;
    /* 67aa9 */ fn_6ee23(a0, a1, a2, a3, a4, a5);
    /* 67aae */ rsp += 0x20;
    /* 67ab2 */ /* test eax, eax */
    /* 67ab4 */ if (((eax & eax) == 0)) goto L_67c6e;
    /* 67aba */ xmm7 = *(f64*)(rsp + 0x110);
    /* 67ac3 */ /* asm: xmm0, dword ptr [rsp + 0x18] */
    /* 67ac9 */ /* asm: xmm0, xmm0 */
    /* 67acd */ xmm6 = *(f64*)(rsp + 0x118);
    /* 67ad6 */ xmm5 = *(f64*)(rsp + 0x120);
    /* 67adf */ xmm4 = *(f64*)(rsp + 0x8);
    /* 67ae5 */ xmm3 = xmm7;
    /* 67ae8 */ xmm1 = xmm6;
    /* 67aeb */ /* asm: xmm4, qword ptr [rsp + 0x28] */
    /* 67af1 */ /* asm: xmm1, xmm6 */
    /* 67af5 */ xmm2 = xmm6;
    /* 67af8 */ xmm8 = xmm5;
    /* 67afc */ /* asm: xmm3, xmm7 */
    /* 67b00 */ /* asm: xmm2, xmm4 */
    /* 67b04 */ /* asm: xmm4, xmm4 */
    /* 67b08 */ /* asm: xmm3, xmm1 */
    /* 67b0c */ xmm1 = xmm5;
    /* 67b0f */ /* asm: xmm1, xmm5 */
    /* 67b13 */ /* asm: xmm3, xmm1 */
    /* 67b17 */ xmm1 = xmm7;
    /* 67b1a */ /* asm: xmm3, xmm0 */
    /* 67b1e */ xmm0 = *(f64*)(rsp);
    /* 67b23 */ /* asm: xmm0, qword ptr [rsp + 0x30] */
    /* 67b29 */ /* asm: xmm1, xmm0 */
    /* 67b2d */ /* asm: xmm0, xmm0 */
    /* 67b31 */ /* asm: xmm1, xmm2 */
    /* 67b35 */ xmm2 = *(f64*)(rsp + 0x10);
    /* 67b3b */ /* asm: xmm2, qword ptr [rsp + 0x20] */
    /* 67b41 */ /* asm: xmm0, xmm4 */
    /* 67b45 */ /* asm: xmm8, xmm2 */
    /* 67b4a */ /* asm: xmm2, xmm2 */
    /* 67b4e */ /* asm: xmm1, xmm8 */
    /* 67b53 */ /* asm: xmm0, xmm2 */
    /* 67b57 */ xmm2 = *(f64*)(g_74278);
    /* 67b5f */ /* asm: xmm3, xmm2 */
    /* 67b63 */ /* asm: xmm1, xmm1 */
    /* 67b67 */ if (/* be */ flags) goto L_67b8e;
    /* 67b69 */ xmm4 = *(f64*)(g_74280);
    /* 67b71 */ /* asm: xmm4, xmm3 */
    /* 67b75 */ if (/* be */ flags) goto L_67b8e;
    /* 67b77 */ /* asm: xmm2, xmm1 */
    /* 67b7b */ if (/* be */ flags) goto L_67c6e;
    /* 67b81 */ /* asm: xmm0, xmmword ptr [rip + 0xc478] */
    /* 67b88 */ /* asm: xmm0, xmm1 */
    /* 67b8c */ goto L_67c03;

    L_67b8e:
    /* 67b8e */ xmm4 = *(f64*)(g_74108);
    /* 67b96 */ xmm2 = xmm1;
    /* 67b99 */ /* asm: xmm2, xmm1 */
    /* 67b9d */ /* asm: xmm4, xmm3 */
    /* 67ba1 */ /* asm: xmm4, xmm0 */
    /* 67ba5 */ /* asm: xmm2, xmm4 */
    /* 67ba9 */ xmm4 = 0;
    /* 67bac */ /* asm: xmm2, xmm4 */
    /* 67bb0 */ if (/* b */ flags) goto L_67c6e;
    /* 67bb6 */ /* asm: xmm2, xmm2 */
    /* 67bba */ /* asm: xmm4, xmm1 */
    /* 67bbe */ if (/* be */ flags) goto L_67bc7;
    /* 67bc0 */ /* asm: xmm2, xmmword ptr [rip + 0xc439] */

    L_67bc7:
    /* 67bc7 */ /* asm: xmm1, xmm2 */
    /* 67bcb */ /* asm: xmm1, qword ptr [rip + 0xc6b5] */
    /* 67bd3 */ xmm2 = 0;
    /* 67bd6 */ /* asm: xmm1, xmm2 */
    /* 67bda */ if (/* p */ flags) goto L_67be2;
    /* 67bdc */ if (/* e */ flags) goto L_67c6e;

    L_67be2:
    /* 67be2 */ /* asm: xmm0, xmm1 */
    /* 67be6 */ xmm2 = xmm1;
    /* 67be9 */ xmm1 = 0;
    /* 67bec */ /* asm: xmm2, xmm3 */
    /* 67bf0 */ /* asm: xmm2, xmm1 */
    /* 67bf4 */ if (/* be */ flags) goto L_67c03;
    /* 67bf6 */ /* asm: xmm1, xmm0 */
    /* 67bfa */ if (/* ae */ flags) goto L_67c0e;
    /* 67bfc */ /* asm: xmm2, xmm0 */
    /* 67c00 */ xmm0 = xmm2;

    L_67c03:
    /* 67c03 */ xmm1 = 0;
    /* 67c06 */ /* asm: xmm0, xmm1 */
    /* 67c0a */ if (/* a */ flags) goto L_67c11;
    /* 67c0c */ goto L_67c6e;

    L_67c0e:
    /* 67c0e */ xmm0 = xmm2;

    L_67c11:
    /* 67c11 */ xmm1 = *(f64*)(g_74290);
    /* 67c19 */ /* asm: xmm1, xmm0 */
    /* 67c1d */ if (/* b */ flags) goto L_67c6e;
    /* 67c1f */ /* asm: xmm7, xmm0 */
    /* 67c23 */ /* asm: xmm6, xmm0 */
    /* 67c27 */ /* asm: xmm7, qword ptr [rsp] */
    /* 67c2c */ /* asm: xmm6, qword ptr [rsp + 8] */
    /* 67c32 */ /* asm: xmm5, xmm0 */
    /* 67c36 */ *(f64*)(rsp) = xmm7;
    /* 67c3b */ *(f64*)(rsp + 0x8) = xmm6;
    /* 67c41 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 67c46 */ xmm1 = *(f64*)(rax + 0xE0);
    /* 67c4e */ /* asm: xmm1, xmm0 */
    /* 67c52 */ /* asm: xmm0, xmm1 */
    /* 67c56 */ /* asm: xmm0, qword ptr [rip + 0xc38a] */
    /* 67c5e */ /* asm: xmm0, xmm5 */
    /* 67c62 */ /* asm: xmm0, qword ptr [rsp + 0x10] */
    /* 67c68 */ *(f64*)(rsp + 0x10) = xmm0;

    L_67c6e:
    /* 67c6e */ rdi = r14;
    /* 67c71 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 67c76 */ /* asm: r15d, eax */
    /* 67c78 */ /* test r15d, r15d */
    /* 67c7b */ if (((r15d & r15d) == 0)) goto L_67d9d;
    /* 67c81 */ xmm5 = *(f64*)(rsp);
    /* 67c86 */ xmm6 = *(f64*)(rsp + 0x8);
    /* 67c8c */ /* asm: xmm5, qword ptr [rsp + 0x30] */
    /* 67c92 */ /* asm: xmm6, qword ptr [rsp + 0x28] */
    /* 67c98 */ xmm0 = *(f64*)(rsp + 0x10);
    /* 67c9e */ eax = *(u32*)(r14 + 0xC);
    /* 67ca2 */ /* asm: xmm0, qword ptr [rsp + 0x20] */
    /* 67ca8 */ r13 = xmm5;
    /* 67cad */ r12 = xmm6;
    /* 67cb2 */ /* cmp r14, *(u64*)(rbx + 0x6318) */
    /* 67cb9 */ if ((r14 != *(u64*)(rbx + 0x6318))) goto L_67ccc;
    /* 67cbb */ /* cmp eax, *(u32*)(rbx + 0x6328) */
    /* 67cc1 */ if ((eax != *(u32*)(rbx + 0x6328))) goto L_67ccc;
    /* 67cc3 */ /* cmp rbp, *(u64*)(rbx + 0x6320) */
    /* 67cca */ if ((rbp == *(u64*)(rbx + 0x6320))) goto L_67cd8;

    L_67ccc:
    /* 67ccc */ rcx = *(u64*)(rsp + 0x78);
    /* 67cd1 */ *(u64*)(rbx + 0x6330) = rcx;

    L_67cd8:
    /* 67cd8 */ xmm6 = *(f64*)(rsp);
    /* 67cdd */ xmm7 = *(f64*)(rsp + 0x8);
    /* 67ce3 */ *(u64*)(rbx + 0x6318) = r14;
    /* 67cea */ xmm3 = *(f64*)(rsp + 0x10);
    /* 67cf0 */ *(u32*)(rbx + 0x6328) = eax;
    /* 67cf6 */ *(u64*)(rbx + 0x6320) = rbp;
    /* 67cfd */ *(f64*)(rbx + 0xAD70) = xmm6;
    /* 67d05 */ *(f64*)(rbx + 0xAD78) = xmm7;
    /* 67d0d */ *(f64*)(rbx + 0xAD80) = xmm3;
    /* 67d15 */ *(f64*)(rsp + 0x18) = xmm0;
    /* 67d1b */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* 67d20 */ xmm1 = r13;
    /* 67d25 */ xmm2 = r12;
    /* 67d2a */ xmm0 = *(f64*)(rsp + 0x18);
    /* 67d30 */ /* asm: xmm2, xmm2 */
    /* 67d34 */ *(u64*)(rbx + 0x93D0) = rax;
    /* 67d3b */ /* asm: xmm1, xmm1 */
    /* 67d3f */ r14 = (u64)&g_3d810;
    /* 67d46 */ r14 -= 0x20E20;
    /* 67d4d */ /* asm: xmm1, xmm2 */
    /* 67d51 */ /* asm: xmm1, xmm1 */
    /* 67d55 */ call r14;
    /* 67d58 */ /* asm: xmm0, qword ptr [rip + 0xc538] */
    /* 67d60 */ rax = *(u64*)(rsp + 0x80);
    /* 67d68 */ xmm1 = r13;
    /* 67d6d */ *(f64*)(rax) = xmm0;
    /* 67d71 */ xmm0 = r12;
    /* 67d76 */ call r14;
    /* 67d79 */ /* asm: xmm0, qword ptr [rip + 0xc517] */
    /* 67d81 */ rax = *(u64*)(rsp + 0x80);
    /* 67d89 */ *(f64*)(rax + 0x8) = xmm0;
    /* 67d8e */ xmm0 = *(f64*)(rbp + 0x2F0);
    /* 67d96 */ *(f64*)(rax + 0x10) = xmm0;
    /* 67d9b */ goto L_67da8;

    L_67d9d:
    /* 67d9d */ *(u64*)(rbx + 0x6318) &= 0x0;
    /* 67da5 */ r15d ^= r15d;

    L_67da8:
    /* 67da8 */ *(u32*)(rbx + 0x2C) &= 0x0;
    /* 67dac */ goto L_ext_67e87;

    L_67dcb:
    /* 67dcb */ xmm6 = *(f64*)(rsp + 0x110);
    /* 67dd4 */ r14 = r13;
    /* 67dd7 */ xmm7 = *(f64*)(rsp + 0x118);
    /* 67de0 */ xmm3 = *(f64*)(rsp + 0x120);
    /* 67de9 */ *(f64*)(rsp) = xmm6;
    /* 67dee */ *(f64*)(rsp + 0x8) = xmm7;
    /* 67df4 */ *(f64*)(rsp + 0x10) = xmm3;
    /* 67dfa */ /* test edx, edx */
    /* 67dfc */ if (((edx & edx) == 0)) goto L_6797e;

    L_67e02:
    /* 67e02 */ eax = *(u32*)(rsp + 0x3C);
    /* 67e06 */ xmm3 = *(f64*)(rsp + 0x18);
    /* 67e0c */ *(f64*)(rsp + 0x68) = xmm0;
    /* 67e12 */ xmm5 = *(f64*)(rsp + 0x110);
    /* 67e1b */ *(u64*)(rsp + 0x98) = r13;
    /* 67e23 */ xmm6 = *(f64*)(rsp + 0x118);
    /* 67e2c */ *(u32*)(rsp + 0x94) = eax;
    /* 67e33 */ xmm7 = *(f64*)(rsp + 0x120);
    /* 67e3c */ *(f64*)(rsp + 0x70) = xmm3;
    /* 67e42 */ *(f64*)(rsp + 0xA0) = xmm5;
    /* 67e4b */ *(f64*)(rsp + 0xA8) = xmm6;
    /* 67e54 */ *(f64*)(rsp + 0xB0) = xmm7;
    /* 67e5d */ goto L_6797e;

    L_67e62:
    /* 67e62 */ /* cmp *(u32*)(rsp + 0x90), 0x0 */
    /* 67e6a */ if ((*(u32*)(rsp + 0x90) == 0x0)) goto L_67e02;
    /* 67e6c */ edx = *(u32*)(rsp + 0x3C);
    /* 67e70 */ ecx ^= ecx;
    /* 67e72 */ goto L_67954;

    L_67e77:
    /* 67e77 */ /* test r12d, r12d */
    /* 67e7a */ if (((r12d & r12d) == 0)) goto L_67e62;
    /* 67e7c */ edx = r12d;
    /* 67e7f */ goto L_67923;

    L_67e84:
    /* 67e84 */ r15d ^= r15d;
    /* 67e87 */ rsp += 0x138;
    /* 67e8e */ /* asm: r15d, eax */
    /* 67e90 */ pop(rbx);
    /* 67e91 */ pop(rbp);
    /* 67e92 */ pop(r12);
    /* 67e94 */ pop(r13);
    /* 67e96 */ pop(r14);
    /* 67e98 */ pop(r15);
    /* 67e9a */ return rax;
}
