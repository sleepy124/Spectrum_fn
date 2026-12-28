// fn_bc790
// address 0xbc790  size 0x27d  instructions 182
// callers: (none)
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb80 (width 16)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bc790(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bc790 */ rsp -= 0x68;
    /* bc794 */ rax = *(u64*)(g_ef650);
    /* bc79b */ *(u32*)(rsp + 0x10) = edx;
    /* bc79f */ edx ^= edx;
    /* bc7a1 */ rbp = *(u64*)(rax);
    /* bc7a4 */ *(u32*)(rsp + 0xC) = esi;
    /* bc7a8 */ *(u64*)(rsp + 0x18) = rcx;
    /* bc7ad */ *(u32*)(rsp + 0x20) = r9d;
    /* bc7b2 */ r15 = *(u64*)(rbp + 0x1390);
    /* bc7b9 */ *(f32*)(rsp + 0x14) = xmm0;
    /* bc7bf */ *(f32*)(rsp + 0x2C) = xmm1;
    /* bc7c5 */ *(f32*)(rsp + 0x28) = xmm2;
    /* bc7cb */ *(f32*)(rsp + 0x24) = xmm3;
    /* bc7d1 */ push(0x2);
    /* bc7d3 */ pop(rcx);
    /* bc7d4 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* bc7d9 */ ebx = eax;
    /* bc7db */ /* test al, al */
    /* bc7dd */ if (((al & al) == 0)) goto L_ext_bca8c; /* outside */
    /* bc7e3 */ xmm0 = *(v4f32*)(r14);
    /* bc7e7 */ /* cmp *(u32*)(rsp + 0x10), 0x1 */
    /* bc7ec */ xmm2 = *(f32*)(rsp + 0x28);
    /* bc7f2 */ xmm1 = *(f32*)(rsp + 0x2C);
    /* bc7f8 */ *(v4f32*)(rsp + 0x40) = xmm0;
    /* bc7fd */ xmm0 = 0;
    /* bc800 */ if (/* ne */ flags) goto L_bc808;
    /* bc802 */ xmm0 = xmm2;
    /* bc805 */ xmm2 = 0;

    L_bc808:
    /* bc808 */ xmm3 = *(f32*)(rsp + 0x40);
    /* bc80e */ esi = *(u32*)(rsp + 0xC);
    /* bc812 */ rcx = (u64)(rsp + 0x37);
    /* bc817 */ rdx = (u64)(rsp + 0x36);
    /* bc81c */ rdi = (u64)(rsp + 0x40);
    /* bc821 */ r8d = 0x800;
    /* bc827 */ *(f32*)(rsp + 0x28) = xmm1;
    /* bc82d */ /* asm: xmm3, xmm2 */
    /* bc831 */ /* asm: xmm2, dword ptr [rsp + 0x48] */
    /* bc837 */ *(f32*)(rsp + 0x40) = xmm3;
    /* bc83d */ xmm3 = *(f32*)(rsp + 0x44);
    /* bc843 */ *(f32*)(rsp + 0x48) = xmm2;
    /* bc849 */ /* asm: xmm3, xmm0 */
    /* bc84d */ /* asm: xmm0, dword ptr [rsp + 0x4c] */
    /* bc853 */ *(f32*)(rsp + 0x44) = xmm3;
    /* bc859 */ *(f32*)(rsp + 0x4C) = xmm0;
    /* bc85f */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* bc864 */ r12b = *(u8*)(rsp + 0x36);
    /* bc869 */ xmm1 = *(f32*)(rsp + 0x28);
    /* bc86f */ /* test r12b, r12b */
    /* bc872 */ if (((r12b & r12b) == 0)) goto L_bc87b;
    /* bc874 */ *(u32*)(rbp + 0x1D78) |= 0x1;

    L_bc87b:
    /* bc87b */ bl = *(u8*)(rsp + 0x37);
    /* bc87f */ /* test bl, bl */
    /* bc881 */ if (((bl & bl) != 0)) goto L_bc8a3;
    /* bc883 */ /* test r12b, r12b */
    /* bc886 */ if (((r12b & r12b) == 0)) goto L_bc8c2;
    /* bc888 */ eax = *(u32*)(rsp + 0xC);
    /* bc88c */ /* cmp *(u32*)(rbp + 0x13F0), eax */
    /* bc892 */ if ((*(u32*)(rbp + 0x13F0) != eax)) goto L_bc8c2;
    /* bc894 */ xmm0 = *(f32*)(rbp + 0x13F8);
    /* bc89c */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* bc8a1 */ if (/* b */ flags) goto L_bc8c2;

    L_bc8a3:
    /* bc8a3 */ edi ^= edi;
    /* bc8a5 */ /* cmp *(u32*)(rsp + 0x10), 0x1 */
    /* bc8aa */ *(f32*)(rsp + 0x28) = xmm1;
    /* bc8b0 */ dil = (/* ne */ flags ? 1 : 0); /* setne */
    /* bc8b4 */ edi += 0x3;
    /* bc8b7 */ fn_8a770(a0, a1, a2, a3, a4, a5);
    /* bc8bc */ xmm1 = *(f32*)(rsp + 0x28);

    L_bc8c2:
    /* bc8c2 */ xmm0 = *(v4f32*)(r14);
    /* bc8c6 */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* bc8cb */ /* test bl, bl */
    /* bc8cd */ if (((bl & bl) == 0)) goto L_bca03;
    /* bc8d3 */ xmm2 = *(f32*)(rbp + 0xE8);
    /* bc8db */ /* asm: xmm2, dword ptr [rbp + 0x141c] */
    /* bc8e3 */ xmm5 = 0;
    /* bc8e6 */ /* asm: xmm2, dword ptr [rsp + 0x40] */
    /* bc8ec */ xmm0 = *(f32*)(rbp + 0xEC);
    /* bc8f4 */ /* asm: xmm0, dword ptr [rbp + 0x1420] */
    /* bc8fc */ /* asm: xmm0, dword ptr [rsp + 0x44] */
    /* bc902 */ rax = (s32)*(u32*)(rsp + 0x10);
    /* bc907 */ *(f32*)(rsp + 0x38) = xmm2;
    /* bc90d */ xmm2 = *(f32*)(r13);
    /* bc913 */ *(f32*)(rsp + 0x3C) = xmm0;
    /* bc919 */ xmm6 = *(f32*)(rsp rax * 4 + 0x38);
    /* bc91f */ rax = *(u64*)(rsp + 0x18);
    /* bc924 */ /* asm: xmm2, xmm1 */
    /* bc928 */ xmm3 = *(f32*)(rax);
    /* bc92c */ xmm0 = xmm2;
    /* bc92f */ xmm4 = xmm3;
    /* bc932 */ /* asm: xmm4, dword ptr [rsp + 0x14] */
    /* bc938 */ /* asm: xmm0, xmm5 */
    /* bc93d */ /* asm: xmm0, xmm2 */
    /* bc940 */ xmm2 = xmm4;
    /* bc943 */ /* asm: xmm2, xmm5 */
    /* bc948 */ /* asm: xmm2, xmm4 */
    /* bc94b */ /* asm: xmm2, xmmword ptr [rip + 0x3322e] */
    /* bc952 */ /* asm: xmm2, xmm6 */
    /* bc956 */ /* asm: xmm0, xmm2 */
    /* bc95a */ /* asm: xmm0, xmm5 */
    /* bc95d */ if (/* p */ flags) goto L_bc965;
    /* bc95f */ if (/* e */ flags) goto L_ext_bca80; /* outside */

    L_bc965:
    /* bc965 */ /* asm: xmm3, xmm0 */
    /* bc969 */ xmm6 = *(f32*)(rsp + 0x14);
    /* bc96f */ rax = *(u64*)(rsp + 0x18);
    /* bc974 */ xmm2 = xmm3;
    /* bc977 */ xmm3 = *(f32*)(rsp + 0x14);
    /* bc97d */ /* asm: xmm3, xmm2 */
    /* bc982 */ /* asm: xmm2, xmm3 */
    /* bc985 */ /* asm: xmm3, xmm6 */
    /* bc988 */ /* asm: xmm3, xmm2 */
    /* bc98b */ xmm2 = xmm1;
    /* bc98e */ *(f32*)(rax) = xmm3;
    /* bc992 */ xmm3 = *(f32*)(r13);
    /* bc998 */ /* asm: xmm3, xmm0 */
    /* bc99c */ /* asm: xmm2, xmm3 */
    /* bc9a1 */ /* asm: xmm3, xmm2 */
    /* bc9a4 */ /* asm: xmm2, xmm1 */
    /* bc9a7 */ xmm1 = 0;
    /* bc9aa */ /* asm: xmm2, xmm3 */
    /* bc9ad */ *(f32*)(r13) = xmm2;
    /* bc9b3 */ /* cmp *(u32*)(rsp + 0x10), 0x0 */
    /* bc9b8 */ if ((*(u32*)(rsp + 0x10) != 0x0)) goto L_bc9c0;
    /* bc9ba */ xmm1 = xmm0;
    /* bc9bd */ xmm0 = 0;

    L_bc9c0:
    /* bc9c0 */ xmm2 = *(f32*)(rsp + 0x50);
    /* bc9c6 */ edi = *(u32*)(rsp + 0xC);
    /* bc9ca */ /* asm: xmm2, xmm1 */
    /* bc9ce */ /* asm: xmm1, dword ptr [rsp + 0x58] */
    /* bc9d4 */ *(f32*)(rsp + 0x50) = xmm2;
    /* bc9da */ xmm2 = *(f32*)(rsp + 0x54);
    /* bc9e0 */ *(f32*)(rsp + 0x58) = xmm1;
    /* bc9e6 */ /* asm: xmm2, xmm0 */
    /* bc9ea */ /* asm: xmm0, dword ptr [rsp + 0x5c] */
    /* bc9f0 */ *(f32*)(rsp + 0x54) = xmm2;
    /* bc9f6 */ *(f32*)(rsp + 0x5C) = xmm0;
    /* bc9fc */ fn_87950(a0, a1, a2, a3, a4, a5);
    /* bca01 */ goto L_ext_bca80;

    L_bca03:
    /* bca03 */ /* cmp *(u32*)(rsp + 0x20), 0xFFFFFF */
    /* bca0b */ if (((u32)*(u32*)(rsp + 0x20) <= (u32)0xFFFFFF)) goto L_ext_bca36; /* outside */
    /* bca0d */ ecx = *(u32*)(rsp + 0x20);
    /* bca11 */ r8d ^= r8d;
    /* bca14 */ rsi = (u64)(rsp + 0x50);
    /* bca19 */ xmm0 = 0;
    /* bca1c */ rdi = *(u64*)(r15 + 0x2C0);
    /* bca23 */ rdx = (u64)(rsp + 0x58);
    /* bca28 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* bca2d */ /* test bl, bl */
    /* bca2f */ if (((bl & bl) == 0)) goto L_ext_bca36; /* outside */
    /* bca31 */ push(0x1D);
    /* bca33 */ pop(rdi);
    /* bca34 */ goto L_ext_bca54;
    /* bca36 */ push(0x1B);
    /* bca38 */ pop(rdi);
    /* bca39 */ /* test r12b, r12b */
    /* bca3c */ if (((r12b & r12b) == 0)) goto L_ext_bca54; /* outside */
    /* bca3e */ edi ^= edi;
    /* bca40 */ xmm0 = *(f32*)(rbp + 0x13F8);
    /* bca48 */ /* asm: xmm0, dword ptr [rsp + 0x24] */
    /* bca4d */ dil = (/* ae */ flags ? 1 : 0); /* setae */
    /* bca51 */ edi += 0x1B;
    /* bca54 */ xmm0 = *(f32*)(g_efb48);
    /* bca5c */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bca61 */ rsi = (u64)(rsp + 0x50);
    /* bca66 */ r8d ^= r8d;
    /* bca69 */ xmm0 = 0;
    /* bca6c */ rdi = *(u64*)(r15 + 0x2C0);
    /* bca73 */ rdx = (u64)(rsp + 0x58);
    /* bca78 */ /* asm: ecx, eax */
    /* bca79 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* bca7e */ goto L_ext_bca8c;
    /* bca80 */ /* cmp *(u32*)(rsp + 0x20), 0xFFFFFF */
    /* bca88 */ if (((u32)*(u32*)(rsp + 0x20) <= (u32)0xFFFFFF)) goto L_ext_bca31; /* outside */
    /* bca8a */ goto L_ext_bca0d;
    /* bca8c */ rsp += 0x68;
    /* bca90 */ eax = ebx;
    /* bca92 */ pop(rbx);
    /* bca93 */ pop(rbp);
    /* bca94 */ pop(r12);
    /* bca96 */ pop(r13);
    /* bca98 */ pop(r14);
    /* bca9a */ pop(r15);
    /* bca9c */ return rax;
}
