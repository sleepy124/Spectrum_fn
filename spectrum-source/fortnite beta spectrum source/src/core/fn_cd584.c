// fn_cd584
// address 0xcd584  size 0x69  instructions 183
// callers: (none)
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb58 (width 4)
// global g_efc40 (width 8)
// global g_efc48 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cd584(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cd584 */ rsp -= 0x58;
    /* cd588 */ rax = *(u64*)(g_ef650);
    /* cd58f */ *(u32*)(rsp + 0x34) = r9d;
    /* cd594 */ r15 = *(u64*)(rax);
    /* cd597 */ /* asm: r9d, eax */
    /* cd599 */ *(u32*)(rsp + 0x44) = edx;
    /* cd59d */ eax &= 0x20;
    /* cd5a0 */ *(u64*)(rsp + 0x28) = rcx;
    /* cd5a5 */ ecx = *(u32*)(rsp + 0x44);
    /* cd5a9 */ edx = eax;
    /* cd5ab */ *(u32*)(rsp + 0x4C) = esi;
    /* cd5af */ edx >>= 0x5;
    /* cd5b2 */ /* asm: xmm1, xmm0 */
    /* cd5b5 */ r13d = (u64)(rcx - 0x8);
    /* cd5b9 */ *(u64*)(rsp + 0x38) = r8;
    /* cd5be */ *(u32*)(rsp + 0x20) = edx;
    /* cd5c2 */ *(f32*)(rsp + 0xC) = xmm0;
    /* cd5c8 */ *(f32*)(rsp + 0x10) = xmm1;
    /* cd5ce */ if (/* be */ flags) goto L_cd5dd;
    /* cd5d0 */ xmm6 = xmm1;
    /* cd5d3 */ /* asm: xmm6, xmm0 */
    /* cd5d7 */ ebx = xmm6;
    /* cd5db */ goto L_ext_cd5ed;

    L_cd5dd:
    /* cd5dd */ xmm7 = *(f32*)(rsp + 0xC);
    /* cd5e3 */ /* asm: xmm7, dword ptr [rsp + 0x10] */
    /* cd5e9 */ ebx = xmm7;
    /* cd5ed */ ebp = r12d;
    /* cd5f0 */ ebp &= 0x1;
    /* cd5f3 */ xmm1 = *(f32*)(r14 rbp * 4 + 0x8);
    /* cd5fa */ xmm2 = *(f32*)(r14 rbp * 4);
    /* cd600 */ xmm0 = xmm1;
    /* cd603 */ /* asm: xmm0, xmm2 */
    /* cd607 */ /* asm: xmm0, dword ptr [rip + 0x22639] */
    /* cd60f */ *(f32*)(rsp + 0x24) = xmm0;
    /* cd615 */ xmm0 = *(f32*)(r15 + 0xC90);
    /* cd61e */ /* cmp r13d, 0x1 */
    /* cd622 */ if (((u32)r13d <= (u32)0x1)) goto L_ext_cd65a; /* outside */
    /* cd624 */ xmm3 = 0;
    /* cd627 */ xmm6 = ebx;
    /* cd62b */ /* asm: xmm6, xmm3 */
    /* cd62e */ if (/* b */ flags) goto L_ext_cd65a; /* outside */
    /* cd630 */ xmm4 = ebx;
    /* cd634 */ /* asm: xmm4, dword ptr [rip + 0x2250c] */
    /* cd63c */ xmm3 = *(f32*)(rsp + 0x24);
    /* cd642 */ /* asm: xmm3, xmm4 */
    /* cd646 */ xmm4 = xmm0;
    /* cd649 */ /* asm: xmm4, xmm3 */
    /* cd64e */ /* asm: xmm3, xmm4 */
    /* cd651 */ /* asm: xmm4, xmm0 */
    /* cd654 */ /* asm: xmm4, xmm3 */
    /* cd657 */ xmm0 = xmm4;
    /* cd65a */ xmm7 = *(f32*)(rsp + 0x24);
    /* cd660 */ xmm3 = xmm0;
    /* cd663 */ xmm0 = *(f32*)(g_efb58);
    /* cd66b */ /* asm: xmm3, xmm7 */
    /* cd66f */ xmm6 = xmm7;
    /* cd672 */ /* asm: xmm2, xmm0 */
    /* cd676 */ /* asm: xmm1, xmm0 */
    /* cd67a */ /* asm: xmm6, xmm3 */
    /* cd67e */ /* asm: xmm3, dword ptr [rip + 0x224ce] */
    /* cd686 */ *(f32*)(rsp + 0x40) = xmm6;
    /* cd68c */ /* asm: xmm2, xmm3 */
    /* cd690 */ /* asm: xmm1, xmm3 */
    /* cd694 */ *(f32*)(rsp + 0x1C) = xmm3;
    /* cd69a */ *(f32*)(rsp + 0x30) = xmm2;
    /* cd6a0 */ *(f32*)(rsp + 0x48) = xmm1;
    /* cd6a6 */ /* test eax, eax */
    /* cd6a8 */ if (((eax & eax) == 0)) goto L_ext_cd71d; /* outside */
    /* cd6aa */ push(0x1);
    /* cd6ac */ pop(rax);
    /* cd6ad */ /* cmp r13d, 0x1 */
    /* cd6b1 */ if (((u32)r13d > (u32)0x1)) goto L_ext_cd6c0; /* outside */
    /* cd6b3 */ push(0x3);
    /* cd6b5 */ pop(rsi);
    /* cd6b6 */ rdi = *(u64*)(rsp + 0x38);
    /* cd6bb */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* cd6c0 */ /* asm: xmm1, eax */
    /* cd6c4 */ xmm0 = *(f64*)(g_efc40);
    /* cd6cc */ /* asm: xmm1, xmm1 */
    /* cd6d0 */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* cd6d5 */ xmm3 = *(f32*)(rsp + 0x40);
    /* cd6db */ xmm2 = *(f32*)(g_efb48);
    /* cd6e3 */ /* asm: xmm7, xmm0 */
    /* cd6e7 */ xmm1 = *(f32*)(g_efb54);
    /* cd6ef */ *(f32*)(rsp + 0x14) = xmm7;
    /* cd6f5 */ /* asm: xmm1, dword ptr [r15 + 0xc98] */
    /* cd6fe */ xmm0 = xmm2;
    /* cd701 */ /* asm: xmm0, dword ptr [rsp + 0x40] */
    /* cd708 */ /* asm: xmm3, xmm0 */
    /* cd70b */ /* asm: xmm0, xmm2 */
    /* cd70e */ /* asm: xmm0, xmm3 */
    /* cd711 */ /* asm: xmm1, xmm0 */
    /* cd715 */ *(f32*)(rsp + 0x18) = xmm1;
    /* cd71b */ goto L_ext_cd72d;
    /* cd71d */ *(u32*)(rsp + 0x18) = 0x0;
    /* cd725 */ *(u32*)(rsp + 0x14) = 0x0;
    /* cd72d */ eax = *(u32*)(rsp + 0x4C);
    /* cd731 */ /* cmp *(u32*)(r15 + 0x1404), eax */
    /* cd738 */ if ((*(u32*)(r15 + 0x1404) != eax)) goto L_ext_cd889; /* outside */
    /* cd73e */ eax = *(u32*)(r15 + 0x1430);
    /* cd745 */ /* cmp eax, 0x1 */
    /* cd748 */ if ((eax != 0x1)) goto L_ext_cd881; /* outside */
    /* cd74e */ /* cmp *(u8*)(r15 + 0xF0), 0x0 */
    /* cd756 */ if ((*(u8*)(r15 + 0xF0) != 0x0)) goto L_ext_cd762; /* outside */
    /* cd758 */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* cd75d */ goto L_ext_cd889;
    /* cd762 */ xmm5 = *(f32*)(r15 rbp * 4 + 0xE8);
    /* cd76c */ /* cmp *(u8*)(r15 + 0x1410), 0x0 */
    /* cd774 */ if ((*(u8*)(r15 + 0x1410) == 0x0)) goto L_ext_cd82c; /* outside */
    /* cd77a */ rax = *(u64*)(rsp + 0x28);
    /* cd77f */ edi = *(u32*)(rsp + 0x20);
    /* cd783 */ *(f32*)(rsp + 0x4C) = xmm5;
    /* cd789 */ xmm1 = *(f32*)(rsp + 0xC);
    /* cd78f */ xmm4 = *(f32*)(rsp + 0x18);
    /* cd795 */ xmm3 = *(f32*)(rsp + 0x14);
    /* cd79b */ xmm2 = *(f32*)(rsp + 0x10);
    /* cd7a1 */ edi &= 0x1;
    /* cd7a4 */ xmm0 = *(f32*)(rax);
    /* cd7a8 */ fn_b7140(a0, a1, a2, a3, a4, a5);
    /* cd7ad */ /* test r12d, 0x1 */
    /* cd7b4 */ xmm5 = *(f32*)(rsp + 0x4C);
    /* cd7ba */ xmm1 = xmm0;
    /* cd7bd */ if (/* e */ flags) goto L_ext_cd7ce; /* outside */
    /* cd7bf */ xmm0 = *(f32*)(g_efb48);
    /* cd7c7 */ /* asm: xmm0, xmm1 */
    /* cd7cb */ xmm1 = xmm0;
    /* cd7ce */ xmm0 = *(f32*)(rsp + 0x48);
    /* cd7d4 */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* cd7da */ xmm2 = *(f32*)(g_efb48);
    /* cd7e2 */ /* asm: xmm0, xmm1 */
    /* cd7e6 */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* cd7ec */ xmm1 = xmm0;
    /* cd7ef */ /* asm: xmm1, dword ptr [rsp + 0x1c] */
    /* cd7f5 */ /* asm: xmm1, xmm2 */
    /* cd7f9 */ /* asm: xmm5, xmm1 */
    /* cd7fc */ if (/* ae */ flags) goto L_ext_cd803; /* outside */
    /* cd7fe */ xmm1 = 0;
    /* cd801 */ goto L_ext_cd823;
    /* cd803 */ xmm1 = *(f32*)(rsp + 0x1C);
    /* cd809 */ /* asm: xmm1, xmm0 */
    /* cd80d */ /* asm: xmm1, xmm2 */
    /* cd811 */ /* asm: xmm1, xmm5 */
    /* cd814 */ if (/* b */ flags) goto L_ext_cd7fe; /* outside */
    /* cd816 */ /* cmp r13d, 0x1 */
    /* cd81a */ if (((u32)r13d > (u32)0x1)) goto L_ext_cd7fe; /* outside */
    /* cd81c */ xmm1 = xmm5;
    /* cd81f */ /* asm: xmm1, xmm0 */
    /* cd823 */ *(f32*)(r15 + 0x24E4) = xmm1;
    /* cd82c */ xmm7 = *(f32*)(rsp + 0x40);
    /* cd832 */ xmm0 = 0;
    /* cd835 */ ebx ^= ebx;
    /* cd837 */ /* asm: xmm7, xmm0 */
    /* cd83a */ if (/* be */ flags) goto L_ext_cd85b; /* outside */
    /* cd83c */ /* asm: xmm5, dword ptr [r15 + 0x24e4] */
    /* cd845 */ xmm0 = xmm5;
    /* cd848 */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* cd84e */ /* asm: xmm0, xmm7 */
    /* cd852 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* cd857 */ ebx = xmm0;
    /* cd85b */ /* test r12d, 0x1 */
    /* cd862 */ if (((r12d & 0x1) == 0)) goto L_ext_cdb33; /* outside */
    /* cd868 */ xmm0 = *(f32*)(g_efb48);
    /* cd870 */ xmm6 = ebx;
    /* cd874 */ /* asm: xmm0, xmm6 */
    /* cd878 */ ebx = xmm0;
    /* cd87c */ goto L_ext_cdb33;
    /* cd881 */ eax -= 0x2;
    /* cd884 */ /* cmp eax, 0x1 */
    /* cd887 */ if (((u32)eax <= (u32)0x1)) goto L_ext_cd890; /* outside */
    /* cd889 */ ebx ^= ebx;
    /* cd88b */ goto L_ext_cdbaf;
    /* cd890 */ /* cmp *(u8*)(r15 + 0x1410), 0x0 */
    /* cd898 */ if ((*(u8*)(r15 + 0x1410) == 0x0)) goto L_ext_cd8ad; /* outside */
    /* cd89a */ *(u32*)(r15 + 0x24E8) = 0x0;
    /* cd8a5 */ *(u8*)(r15 + 0x24EC) = 0x0;
    /* cd8ad */ /* test r12d, 0x1 */
    /* cd8b4 */ if (((r12d & 0x1) != 0)) goto L_ext_cd8bf; /* outside */
    /* cd8b6 */ edi ^= edi;
    /* cd8b8 */ fn_8d020(a0, a1, a2, a3, a4, a5);
    /* cd8bd */ goto L_ext_cd8ce;
    /* cd8bf */ push(0x1);
    /* cd8c1 */ pop(rdi);
    /* cd8c2 */ fn_8d020(a0, a1, a2, a3, a4, a5);
}
