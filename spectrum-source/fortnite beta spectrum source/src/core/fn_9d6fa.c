// fn_9d6fa
// address 0x9d6fa  size 0x2  instructions 130
// callers: (none)
// global g_e8093 (width 8)
// global g_e8680 (width 16)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9d6fa(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9d6fb */ if (/* e */ flags) goto L_ext_9d88a; /* outside */
    /* 9d701 */ esi &= 0x80;
    /* 9d707 */ if (/* ne */ flags) goto L_ext_9d88a; /* outside */
    /* 9d70d */ rcx = *(u64*)(g_143850);
    /* 9d714 */ rax = (s32)*(u32*)(rcx + 0x1EF4);
    /* 9d71b */ rdx = *(u64*)(rcx + 0x1EE8);
    /* 9d722 */ r9d = *(u32*)(rcx + 0x1F88);
    /* 9d729 */ r8d = *(u32*)(rcx + 0x1F7C);
    /* 9d730 */ rax <<= 0x4;
    /* 9d734 */ rax = (u64)(rdx rax + 0x3E8);
    /* 9d73c */ xmm0 = *(f32*)(rax + 0x4);
    /* 9d741 */ xmm2 = *(f32*)(rax + 0xC);
    /* 9d746 */ /* test r9d, r9d */
    /* 9d749 */ if (((r9d & r9d) != 0)) goto L_ext_9d785; /* outside */
    /* 9d74b */ /* test r8d, 0x5 */
    /* 9d752 */ if (((r8d & 0x5) == 0)) goto L_ext_9d88a; /* outside */
    /* 9d758 */ xmm1 = *(f32*)(rdx + 0x40);
    /* 9d75d */ /* asm: xmm1, dword ptr [rdx + 0x58] */
    /* 9d762 */ esi = r8d;
    /* 9d765 */ xmm3 = xmm1;
    /* 9d768 */ esi &= 0x4;
    /* 9d76b */ if (/* e */ flags) goto L_ext_9d857; /* outside */
    /* 9d771 */ xmm4 = xmm2;
    /* 9d774 */ /* asm: xmm4, xmm0 */
    /* 9d778 */ /* asm: xmm0, xmm4 */
    /* 9d77c */ /* asm: xmm2, xmm4 */
    /* 9d780 */ goto L_ext_9d84f;
    /* 9d785 */ /* cmp r9d, 0x1 */
    /* 9d789 */ if ((r9d != 0x1)) goto L_ext_9d7cb; /* outside */
    /* 9d78b */ /* test r8d, 0x5 */
    /* 9d792 */ if (((r8d & 0x5) == 0)) goto L_ext_9d88a; /* outside */
    /* 9d798 */ xmm1 = *(f32*)(rdx + 0x58);
    /* 9d79d */ /* asm: xmm1, xmmword ptr [rip + 0x4aedc] */
    /* 9d7a4 */ xmm3 = xmm1;
    /* 9d7a7 */ /* test r8d, 0x4 */
    /* 9d7ae */ if (((r8d & 0x4) == 0)) goto L_ext_9d84a; /* outside */
    /* 9d7b4 */ xmm3 = xmm2;
    /* 9d7b7 */ /* asm: xmm3, xmm0 */
    /* 9d7bb */ /* asm: xmm0, xmm3 */
    /* 9d7bf */ /* asm: xmm2, xmm3 */
    /* 9d7c3 */ xmm3 = xmm1;
    /* 9d7c6 */ goto L_ext_9d854;
    /* 9d7cb */ xmm1 = *(f32*)(rax);
    /* 9d7cf */ xmm3 = *(f32*)(rax + 0x8);
    /* 9d7d4 */ /* cmp r9d, 0x2 */
    /* 9d7d8 */ if ((r9d != 0x2)) goto L_ext_9d811; /* outside */
    /* 9d7da */ /* test r8d, 0xA */
    /* 9d7e1 */ if (((r8d & 0xA) == 0)) goto L_ext_9d88a; /* outside */
    /* 9d7e7 */ xmm0 = *(f32*)(rdx + 0x44);
    /* 9d7ec */ /* asm: xmm0, dword ptr [rdx + 0x5c] */
    /* 9d7f1 */ xmm2 = xmm0;
    /* 9d7f4 */ /* test r8d, 0x8 */
    /* 9d7fb */ if (((r8d & 0x8) == 0)) goto L_ext_9d84f; /* outside */
    /* 9d7fd */ xmm2 = xmm3;
    /* 9d800 */ /* asm: xmm2, xmm1 */
    /* 9d804 */ /* asm: xmm1, xmm2 */
    /* 9d808 */ /* asm: xmm3, xmm2 */
    /* 9d80c */ xmm2 = xmm0;
    /* 9d80f */ goto L_ext_9d857;
    /* 9d811 */ /* cmp r9d, 0x3 */
    /* 9d815 */ if ((r9d != 0x3)) goto L_ext_9d88a; /* outside */
    /* 9d817 */ /* test r8d, 0xA */
    /* 9d81e */ if (((r8d & 0xA) == 0)) goto L_ext_9d88a; /* outside */
    /* 9d820 */ xmm0 = *(f32*)(rdx + 0x5C);
    /* 9d825 */ /* asm: xmm0, xmmword ptr [rip + 0x4ae54] */
    /* 9d82c */ xmm2 = xmm0;
    /* 9d82f */ /* test r8d, 0x8 */
    /* 9d836 */ if (((r8d & 0x8) == 0)) goto L_ext_9d854; /* outside */
    /* 9d838 */ xmm2 = xmm3;
    /* 9d83b */ /* asm: xmm2, xmm1 */
    /* 9d83f */ /* asm: xmm1, xmm2 */
    /* 9d843 */ /* asm: xmm3, xmm2 */
    /* 9d847 */ xmm2 = xmm0;
    /* 9d84a */ push(0x1);
    /* 9d84c */ pop(rsi);
    /* 9d84d */ goto L_ext_9d857;
    /* 9d84f */ push(0x2);
    /* 9d851 */ pop(rsi);
    /* 9d852 */ goto L_ext_9d857;
    /* 9d854 */ push(0x3);
    /* 9d856 */ pop(rsi);
    /* 9d857 */ *(f32*)(rax) = xmm1;
    /* 9d85b */ edi ^= edi;
    /* 9d85d */ *(f32*)(rax + 0x4) = xmm0;
    /* 9d862 */ *(f32*)(rax + 0x8) = xmm3;
    /* 9d867 */ *(f32*)(rax + 0xC) = xmm2;
    /* 9d86c */ fn_8ccd0(a0, a1, a2, a3, a4, a5);
    /* 9d871 */ push(0x1);
    /* 9d873 */ pop(rdi);
    /* 9d874 */ fn_8ccd0(a0, a1, a2, a3, a4, a5);
    /* 9d879 */ ecx = *(u32*)(rcx + 0x1F80);
    /* 9d87f */ edx = r8d;
    /* 9d882 */ edi = r9d;
    /* 9d885 */ fn_8cfa0(a0, a1, a2, a3, a4, a5);
    /* 9d88a */ /* cmp *(u8*)(rbx + 0x20FC), 0x0 */
    /* 9d891 */ if ((*(u8*)(rbx + 0x20FC) == 0x0)) goto L_ext_9d90c; /* outside */
    /* 9d893 */ eax = *(u32*)(rbx + 0x2104);
    /* 9d899 */ eax++;
    /* 9d89b */ /* cmp eax, *(u32*)(rbx + 0x12D8) */
    /* 9d8a1 */ if (((s32)eax >= (s32)*(u32*)(rbx + 0x12D8))) goto L_ext_9d8c0; /* outside */
    /* 9d8a3 */ /* test *(u8*)(rbx + 0x2100), 0x20 */
    /* 9d8aa */ if (((*(u8*)(rbx + 0x2100) & 0x20) != 0)) goto L_ext_9d8c9; /* outside */
    /* 9d8ac */ edi = *(u32*)(rbx + 0x2108);
    /* 9d8b2 */ /* cmp edi, -0x1 */
    /* 9d8b5 */ if ((edi == -0x1)) goto L_ext_9d8c9; /* outside */
    /* 9d8b7 */ fn_8ac00(a0, a1, a2, a3, a4, a5);
    /* 9d8bc */ /* test al, al */
    /* 9d8be */ if (((al & al) == 0)) goto L_ext_9d8c9; /* outside */
    /* 9d8c0 */ /* cmp *(u8*)(rbx + 0x214A), 0x0 */
    /* 9d8c7 */ if ((*(u8*)(rbx + 0x214A) == 0x0)) goto L_ext_9d8d7; /* outside */
    /* 9d8c9 */ fn_8d230(a0, a1, a2, a3, a4, a5);
    /* 9d8ce */ /* cmp *(u8*)(rbx + 0x20FC), 0x0 */
    /* 9d8d5 */ if ((*(u8*)(rbx + 0x20FC) == 0x0)) goto L_ext_9d90c; /* outside */
    /* 9d8d7 */ eax = *(u32*)(rbx + 0x2104);
    /* 9d8dd */ eax++;
    /* 9d8df */ /* cmp eax, *(u32*)(rbx + 0x12D8) */
    /* 9d8e5 */ if (((s32)eax >= (s32)*(u32*)(rbx + 0x12D8))) goto L_ext_9d90c; /* outside */
    /* 9d8e7 */ /* test *(u8*)(rbx + 0x2100), 0x1 */
    /* 9d8ee */ if (((*(u8*)(rbx + 0x2100) & 0x1) != 0)) goto L_ext_9d90c; /* outside */
    /* 9d8f0 */ *(u8*)(rbx + 0x20FD) = 0x1;
    /* 9d8f7 */ rdi = (u64)&g_e8093;
    /* 9d8fe */ eax ^= eax;
    /* 9d900 */ fn_9d1f0(a0, a1, a2, a3, a4, a5);
    /* 9d905 */ *(u8*)(rbx + 0x20FD) = 0x0;
    /* 9d90c */ eax = *(u32*)(rbx + 0x12D8);
    /* 9d912 */ *(u8*)(rbx + 0x12E8) = 0x0;
    /* 9d919 */ *(u32*)(rbx + 0x12DC) = eax;
    /* 9d91f */ fn_94770(a0, a1, a2, a3, a4, a5);
    /* 9d924 */ esi ^= esi;
    /* 9d926 */ rdi = (u64)(rbx + 0x1350);
}
