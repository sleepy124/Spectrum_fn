// fn_bb815_0f
// address 0xbb815  size 0x14a  instructions 185
// callers: (none)
// str 0xef67f "%.0f%%"
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb80 (width 16)
// global g_efbd0 (width 4)
// global g_efbec (width 4)
// global g_efbf0 (width 4)
// global g_efbf4 (width 4)
// global g_efbf8 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bb815_0f(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bb815 */ rsp -= 0x68;
    /* bb819 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* bb81e */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* bb825 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_bbb40; /* outside */
    /* bb82b */ /* asm: r13, rax */
    /* bb82d */ rax = *(u64*)(g_ef650);
    /* bb834 */ xmm3 = *(f32*)(r13 + 0x118);
    /* bb83d */ r15d = *(u32*)(r13 + 0x11C);
    /* bb844 */ rbp = *(u64*)(rax);
    /* bb847 */ *(f32*)(rsp + 0x4) = xmm3;
    /* bb84d */ xmm2 = *(f32*)(rbp + 0xC54);
    /* bb855 */ /* asm: xmm2, xmm2 */
    /* bb859 */ /* asm: xmm2, dword ptr [rbp + 0x10a8] */
    /* bb861 */ *(f32*)(rsp) = xmm2;
    /* bb866 */ fn_8b9d0(a0, a1, a2, a3, a4, a5);
    /* bb86b */ xmm2 = *(f32*)(rsp);
    /* bb870 */ xmm1 = xmm0;
    /* bb873 */ xmm0 = *(f64*)(r14);
    /* bb878 */ r14 = (u64)(rsp + 0x30);
    /* bb87d */ fn_8ba30(a0, a1, a2, a3, a4, a5);
    /* bb882 */ xmm3 = *(f32*)(rsp + 0x4);
    /* bb888 */ rdi = (u64)(rsp + 0x10);
    /* bb88d */ *(u32*)(rsp + 0x34) = r15d;
    /* bb892 */ *(f64*)(rsp + 0x10) = xmm0;
    /* bb898 */ xmm0 = r15d;
    /* bb89d */ xmm1 = *(f32*)(rsp + 0x10);
    /* bb8a3 */ /* asm: xmm0, dword ptr [rsp + 0x14] */
    /* bb8a9 */ *(f32*)(rsp + 0x30) = xmm3;
    /* bb8af */ /* asm: xmm1, xmm3 */
    /* bb8b3 */ *(f32*)(rsp + 0x3C) = xmm0;
    /* bb8b9 */ xmm0 = *(f32*)(rbp + 0xC54);
    /* bb8c1 */ *(f32*)(rsp + 0x38) = xmm1;
    /* bb8c7 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* bb8cc */ ecx ^= ecx;
    /* bb8ce */ edx ^= edx;
    /* bb8d0 */ esi ^= esi;
    /* bb8d2 */ rdi = r14;
    /* bb8d5 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* bb8da */ /* test al, al */
    /* bb8dc */ if (((al & al) == 0)) goto L_ext_bbb40; /* outside */
    /* bb8e2 */ xmm0 = 0;
    /* bb8e5 */ xmm5 = r12d;
    /* bb8ea */ /* asm: xmm0, xmm5 */
    /* bb8ed */ xmm0 = r12d;
    /* bb8f2 */ r15b = (/* a */ flags ? 1 : 0); /* seta */
    /* bb8f6 */ if (/* be */ flags) goto L_bb944;
    /* bb8f8 */ xmm1 = *(f32*)(g_efb48);
    /* bb900 */ /* asm: xmm0, xmmword ptr [rip + 0x34279] */
    /* bb907 */ fn_d63e0(a0, a1, a2, a3, a4, a5);
    /* bb90c */ xmm3 = *(f32*)(g_efbec);
    /* bb914 */ /* asm: xmm3, xmm0 */
    /* bb918 */ xmm0 = *(f32*)(g_efbf0);
    /* bb920 */ /* asm: xmm3, xmm0 */
    /* bb924 */ /* asm: xmm0, xmm3 */
    /* bb928 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* bb92d */ *(f32*)(rsp) = xmm0;
    /* bb932 */ xmm0 = xmm3;
    /* bb935 */ xmm3 = r12d;
    /* bb93a */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* bb93f */ xmm4 = xmm0;
    /* bb942 */ goto L_ext_bb962;

    L_bb944:
    /* bb944 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* bb949 */ /* asm: xmm0, xmm0 */
    /* bb94c */ xmm3 = xmm0;
    /* bb94f */ if (/* p */ flags) goto L_bb958;
    /* bb951 */ *(f32*)(rsp) = xmm0;
    /* bb956 */ goto L_ext_bb95f;

    L_bb958:
    /* bb958 */ *(u32*)(rsp) = 0x0;
    /* bb95f */ xmm4 = 0;
    /* bb962 */ xmm2 = *(f32*)(rbp + 0xC58);
    /* bb96a */ *(f32*)(rsp + 0xC) = xmm3;
    /* bb970 */ xmm0 = *(f32*)(g_efb48);
    /* bb978 */ *(f32*)(rsp + 0x8) = xmm4;
    /* bb97e */ *(f32*)(rsp + 0x4) = xmm2;
    /* bb984 */ push(0x7);
    /* bb986 */ pop(rdi);
    /* bb987 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bb98c */ xmm2 = *(f32*)(rsp + 0x4);
    /* bb992 */ push(0x1);
    /* bb994 */ pop(rsi);
    /* bb995 */ xmm1 = *(f64*)(rsp + 0x38);
    /* bb99b */ /* asm: edi, eax */
    /* bb99c */ xmm0 = *(f64*)(rsp + 0x30);
    /* bb9a2 */ fn_87340(a0, a1, a2, a3, a4, a5);
    /* bb9a7 */ xmm0 = *(f32*)(rbp + 0xC5C);
    /* bb9af */ xmm1 = *(f32*)(rsp + 0x30);
    /* bb9b5 */ xmm2 = *(f32*)(rbp + 0xC58);
    /* bb9bd */ /* asm: xmm1, xmm0 */
    /* bb9c1 */ *(f32*)(rsp + 0x4) = xmm2;
    /* bb9c7 */ *(f32*)(rsp + 0x30) = xmm1;
    /* bb9cd */ xmm1 = *(f32*)(rsp + 0x34);
    /* bb9d3 */ /* asm: xmm1, xmm0 */
    /* bb9d7 */ *(f32*)(rsp + 0x34) = xmm1;
    /* bb9dd */ xmm1 = *(f32*)(rsp + 0x38);
    /* bb9e3 */ /* asm: xmm1, xmm0 */
    /* bb9e7 */ *(f32*)(rsp + 0x38) = xmm1;
    /* bb9ed */ xmm1 = *(f32*)(rsp + 0x3C);
    /* bb9f3 */ /* asm: xmm1, xmm0 */
    /* bb9f7 */ xmm0 = *(f32*)(g_efb48);
    /* bb9ff */ *(f32*)(rsp + 0x3C) = xmm1;
    /* bba05 */ push(0x2A);
    /* bba07 */ pop(rdi);
    /* bba08 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bba0d */ rdi = *(u64*)(r13 + 0x2C0);
    /* bba14 */ xmm1 = *(f32*)(rsp);
    /* bba19 */ rsi = r14;
    /* bba1c */ xmm2 = *(f32*)(rsp + 0x4);
    /* bba22 */ xmm0 = *(f32*)(rsp + 0x8);
    /* bba28 */ /* asm: edx, eax */
    /* bba29 */ fn_a8700(a0, a1, a2, a3, a4, a5);
    /* bba2e */ /* test r15b, r15b */
    /* bba31 */ xmm3 = *(f32*)(rsp + 0xC);
    /* bba37 */ if (/* e */ flags) goto L_ext_bba44; /* outside */
    /* bba39 */ /* test rbx, rbx */
    /* bba3c */ if (((rbx & rbx) == 0)) goto L_ext_bbb40; /* outside */
    /* bba42 */ goto L_ext_bba78;
    /* bba44 */ /* test rbx, rbx */
    /* bba47 */ if (((rbx & rbx) != 0)) goto L_ext_bba78; /* outside */
    /* bba49 */ push(0x20);
    /* bba4b */ pop(rsi);
    /* bba4c */ rdx = (u64)&str_ef67f; /* "%.0f%%" */
    /* bba53 */ al = 0x1;
    /* bba55 */ /* asm: xmm3, dword ptr [rip + 0x34197] */
    /* bba5d */ /* asm: xmm3, dword ptr [rip + 0x34193] */
    /* bba65 */ rdi = (u64)(rsp + 0x40);
    /* bba6a */ rbx = (u64)(rsp + 0x40);
    /* bba6f */ /* asm: xmm0, xmm3 */
    /* bba73 */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* bba78 */ xmm0 = *(f32*)(g_efbd0);
    /* bba80 */ edx ^= edx;
    /* bba82 */ esi ^= esi;
    /* bba84 */ rdi = rbx;
    /* bba87 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* bba8c */ *(f64*)(rsp + 0x18) = xmm0;
    /* bba92 */ xmm3 = *(f32*)(rsp + 0x18);
    /* bba98 */ xmm0 = 0;
    /* bba9b */ /* asm: xmm3, xmm0 */
    /* bba9e */ if (/* be */ flags) goto L_ext_bbb40; /* outside */
    /* bbaa4 */ xmm6 = r12d;
    /* bbaa9 */ xmm2 = *(f32*)(rsp + 0x38);
    /* bbaaf */ xmm1 = *(f32*)(rsp + 0x30);
    /* bbab5 */ /* asm: xmm0, xmm6 */
    /* bbab8 */ if (/* be */ flags) goto L_ext_bbacf; /* outside */
    /* bbaba */ xmm0 = xmm1;
    /* bbabd */ /* asm: xmm0, xmm2 */
    /* bbac1 */ /* asm: xmm0, xmm3 */
    /* bbac5 */ /* asm: xmm0, dword ptr [rip + 0x34087] */
    /* bbacd */ goto L_ext_bbae7;
    /* bbacf */ xmm0 = xmm2;
    /* bbad2 */ /* asm: xmm0, xmm1 */
    /* bbad6 */ /* asm: xmm0, dword ptr [rsp] */
    /* bbadb */ /* asm: xmm0, xmm1 */
    /* bbadf */ /* asm: xmm0, dword ptr [rbp + 0xc60] */
    /* bbae7 */ push(0x3F);
    /* bbae9 */ pop(rax);
    /* bbaea */ rax <<= 0x38;
    /* bbaee */ /* asm: xmm1, xmm0 */
    /* bbaf1 */ xmm4 = *(f32*)(rsp + 0x34);
    /* bbaf7 */ *(u64*)(rsp + 0x28) = rax;
    /* bbafc */ if (/* a */ flags) goto L_ext_bbb11; /* outside */
    /* bbafe */ /* asm: xmm2, xmm3 */
    /* bbb02 */ /* asm: xmm2, dword ptr [rbp + 0xc68] */
    /* bbb0a */ /* asm: xmm2, xmm0 */
    /* bbb0e */ xmm1 = xmm2;
    /* bbb11 */ *(f32*)(rsp + 0x20) = xmm1;
    /* bbb17 */ rsi = (u64)(rsp + 0x38);
    /* bbb1c */ ecx ^= ecx;
    /* bbb1e */ rdx = rbx;
    /* bbb21 */ *(f32*)(rsp + 0x24) = xmm4;
    /* bbb27 */ rdi = (u64)(rsp + 0x20);
    /* bbb2c */ push(rax);
    /* bbb2d */ push(r14);
    /* bbb2f */ r9 = (u64)(rsp + 0x38);
    /* bbb34 */ r8 = (u64)(rsp + 0x28);
    /* bbb39 */ fn_8f570(a0, a1, a2, a3, a4, a5);
    /* bbb3e */ pop(rdx);
    /* bbb3f */ pop(rcx);
    /* bbb40 */ rsp += 0x68;
    /* bbb44 */ pop(rbx);
    /* bbb45 */ pop(rbp);
    /* bbb46 */ pop(r12);
    /* bbb48 */ pop(r13);
    /* bbb4a */ pop(r14);
    /* bbb4c */ pop(r15);
    /* bbb4e */ return rax;
}
