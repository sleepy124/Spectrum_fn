// fn_6d857
// address 0x6d857  size 0xc9  instructions 71
// callers: fn_63810
// calls:   fn_6f366, imp_1c980
// global g_74040 (width 4)
// global g_74044 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6d857(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6d857 */ push(rbx);
    /* 6d858 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6d85d */ /* test rax, rax */
    /* 6d860 */ if (((rax & rax) == 0)) goto L_ext_6d956; /* outside */
    /* 6d866 */ /* asm: rbx, rax */
    /* 6d868 */ /* cmp *(u32*)(rbx + 0x1B4), 0x0 */
    /* 6d86f */ if ((*(u32*)(rbx + 0x1B4) != 0x0)) goto L_6d89d;
    /* 6d871 */ /* cmp *(u32*)(rbx + 0x1B0), 0x0 */
    /* 6d878 */ if ((*(u32*)(rbx + 0x1B0) == 0x0)) goto L_6d883;
    /* 6d87a */ /* cmp *(u32*)(rbx + 0x1B8), 0x0 */
    /* 6d881 */ if ((*(u32*)(rbx + 0x1B8) != 0x0)) goto L_6d89d;

    L_6d883:
    /* 6d883 */ /* cmp *(u32*)(rbx + 0x1C0), 0x0 */
    /* 6d88a */ if ((*(u32*)(rbx + 0x1C0) == 0x0)) goto L_ext_6d956; /* outside */
    /* 6d890 */ /* cmp *(u32*)(rbx + 0x1D4), 0x7 */
    /* 6d897 */ if ((*(u32*)(rbx + 0x1D4) != 0x7)) goto L_ext_6d956; /* outside */

    L_6d89d:
    /* 6d89d */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* 6d8a2 */ ecx = 0x2710;
    /* 6d8a7 */ edx ^= edx;
    /* 6d8a9 */ push(0x64);
    /* 6d8ab */ edi = 0x258;
    /* 6d8b0 */ pop(rsi);
    /* 6d8b1 */ xmm1 = *(f32*)(g_74040);
    /* 6d8b9 */ /* rax = rdx:rax / rcx */
    /* 6d8bc */ edx ^= edx;
    /* 6d8be */ /* rax = rdx:rax / rdi */
    /* 6d8c1 */ eax = edx;
    /* 6d8c3 */ rcx = rdx;
    /* 6d8c6 */ /* sign extend for idiv */
    /* 6d8c7 */ /* rax = rdx:rax s/ esi */
    /* 6d8c9 */ /* cmp eax, 0x2 */
    /* 6d8cc */ /* asm: xmm0, edx */
    /* 6d8d0 */ /* asm: xmm0, dword ptr [rip + 0x676c] */
    /* 6d8d8 */ if (/* e */ flags) goto L_6d91a;
    /* 6d8da */ /* cmp ecx, 0x12B */
    /* 6d8e0 */ if (((s32)ecx > (s32)0x12B)) goto L_6d8f8;
    /* 6d8e2 */ /* test eax, eax */
    /* 6d8e4 */ if (((eax & eax) == 0)) goto L_ext_6d925; /* outside */
    /* 6d8e6 */ xmm4 = xmm1;
    /* 6d8e9 */ xmm2 = 0;
    /* 6d8ec */ xmm3 = xmm1;
    /* 6d8ef */ /* asm: xmm4, xmm0 */
    /* 6d8f3 */ xmm0 = xmm4;
    /* 6d8f6 */ goto L_ext_6d936;

    L_6d8f8:
    /* 6d8f8 */ /* cmp eax, 0x3 */
    /* 6d8fb */ if ((eax == 0x3)) goto L_6d90e;
    /* 6d8fd */ /* cmp eax, 0x4 */
    /* 6d900 */ if ((eax == 0x4)) goto L_ext_6d930; /* outside */
    /* 6d902 */ xmm2 = xmm1;
    /* 6d905 */ xmm3 = 0;
    /* 6d908 */ /* asm: xmm2, xmm0 */
    /* 6d90c */ goto L_ext_6d92b;

    L_6d90e:
    /* 6d90e */ xmm3 = xmm1;
    /* 6d911 */ xmm2 = xmm1;
    /* 6d914 */ /* asm: xmm3, xmm0 */
    /* 6d918 */ goto L_ext_6d920;

    L_6d91a:
    /* 6d91a */ xmm2 = xmm0;
    /* 6d91d */ xmm3 = xmm1;
    /* 6d920 */ xmm0 = 0;
    /* 6d923 */ goto L_ext_6d936;
    /* 6d925 */ xmm3 = xmm0;
    /* 6d928 */ xmm2 = 0;
    /* 6d92b */ xmm0 = xmm1;
    /* 6d92e */ goto L_ext_6d936;
    /* 6d930 */ xmm2 = xmm1;
    /* 6d933 */ xmm3 = 0;
    /* 6d936 */ *(f32*)(rbx + 0x1D8) = xmm0;
    /* 6d93e */ *(f32*)(rbx + 0x1DC) = xmm3;
    /* 6d946 */ *(f32*)(rbx + 0x1E0) = xmm2;
    /* 6d94e */ *(f32*)(rbx + 0x1E4) = xmm1;
    /* 6d956 */ pop(rbx);
    /* 6d957 */ return rax;
}
