// fn_cd8c6
// address 0xcd8c6  size 0xe6  instructions 103
// callers: (none)
// calls:   fn_8a8b0, fn_b64a0, fn_b7140, fn_be170
// global g_efb48 (width 4)
// global g_efbd0 (width 4)
// global g_efbf4 (width 4)
// global g_efc34 (width 4)
// global g_efc7c (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cd8c6(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cd8c8 */ push(rdi);
    /* cd8c9 */ eax += 0x222B2;
    /* cd8ce */ xmm1 = 0;
    /* cd8d1 */ /* asm: xmm0, xmm1 */
    /* cd8d4 */ if (/* p */ flags) goto L_cd8dc;
    /* cd8d6 */ if (/* e */ flags) goto L_ext_cd9d3; /* outside */

    L_cd8dc:
    /* cd8dc */ eax = 0x282;
    /* cd8e1 */ /* cmp *(u32*)(r15 + 0x1F28), 0x3 */
    /* cd8e9 */ edi = 0x1000;
    /* cd8ee */ *(f32*)(rsp + 0x40) = xmm0;
    /* cd8f4 */ if (/* e */ flags) edi = eax;
    /* cd8f7 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* cd8fc */ /* cmp *(u32*)(r15 + 0x1F28), 0x3 */
    /* cd904 */ edi = 0x2000;
    /* cd909 */ ebp = eax;
    /* cd90b */ eax = 0x283;
    /* cd910 */ if (/* e */ flags) edi = eax;
    /* cd913 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* cd918 */ /* cmp r13d, 0x1 */
    /* cd91c */ xmm0 = *(f32*)(rsp + 0x40);
    /* cd922 */ r9d = eax;
    /* cd925 */ if (/* a */ flags) goto L_cd94f;
    /* cd927 */ push(0x3);
    /* cd929 */ pop(rsi);
    /* cd92a */ rdi = *(u64*)(rsp + 0x38);
    /* cd92f */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* cd934 */ /* test eax, eax */
    /* cd936 */ if (((eax & eax) /* le */)) goto L_cd94f;
    /* cd938 */ /* asm: xmm0, dword ptr [rip + 0x222b4] */
    /* cd940 */ /* test bpl, bpl */
    /* cd943 */ if (((bpl & bpl) == 0)) goto L_ext_cd9ac; /* outside */
    /* cd945 */ /* asm: xmm0, dword ptr [rip + 0x222e7] */
    /* cd94d */ goto L_ext_cd9ac;

    L_cd94f:
    /* cd94f */ xmm7 = ebx;
    /* cd953 */ /* asm: xmm7, dword ptr [rip + 0x22322] */
    /* cd95a */ if (/* b */ flags) goto L_cd97b;
    /* cd95c */ xmm1 = 0;
    /* cd95f */ cl = 0x1;
    /* cd961 */ /* asm: xmm7, xmm1 */
    /* cd964 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* cd967 */ if (/* ne */ flags) eax = ecx;
    /* cd96a */ /* test al, al */
    /* cd96c */ if (((al & al) == 0)) goto L_cd97b;
    /* cd96e */ xmm1 = *(f32*)(g_efbf4);
    /* cd976 */ /* asm: xmm1, xmm7 */
    /* cd979 */ if (/* ae */ flags) goto L_cd980;

    L_cd97b:
    /* cd97b */ /* test bpl, bpl */
    /* cd97e */ if (((bpl & bpl) == 0)) goto L_cd9a4;

    L_cd980:
    /* cd980 */ xmm1 = 0;
    /* cd983 */ /* asm: xmm1, xmm0 */
    /* cd986 */ if (/* be */ flags) goto L_cd992;
    /* cd988 */ xmm0 = *(f32*)(g_efbd0);
    /* cd990 */ goto L_cd99a;

    L_cd992:
    /* cd992 */ xmm0 = *(f32*)(g_efb48);

    L_cd99a:
    /* cd99a */ xmm7 = ebx;
    /* cd99e */ /* asm: xmm0, xmm7 */
    /* cd9a2 */ goto L_ext_cd9ac;

    L_cd9a4:
    /* cd9a4 */ /* asm: xmm0, dword ptr [rip + 0x22248] */
    /* cd9ac */ /* test r9b, r9b */
    /* cd9af */ if (((r9b & r9b) == 0)) goto L_ext_cd9b9; /* outside */
    /* cd9b1 */ /* asm: xmm0, dword ptr [rip + 0x2227b] */
    /* cd9b9 */ /* asm: xmm0, dword ptr [r15 + 0x24e8] */
    /* cd9c2 */ *(u8*)(r15 + 0x24EC) = 0x1;
    /* cd9ca */ *(f32*)(r15 + 0x24E8) = xmm0;
    /* cd9d3 */ eax = *(u32*)(rsp + 0x4C);
    /* cd9d7 */ /* cmp *(u32*)(r15 + 0x1F00), eax */
    /* cd9de */ if ((*(u32*)(r15 + 0x1F00) != eax)) goto L_ext_cd9ee; /* outside */
    /* cd9e0 */ /* cmp *(u8*)(r15 + 0x1410), 0x0 */
    /* cd9e8 */ if ((*(u8*)(r15 + 0x1410) == 0x0)) goto L_ext_cd758; /* outside */
    /* cd9ee */ bl = *(u8*)(r15 + 0x24EC);
    /* cd9f5 */ /* test bl, bl */
    /* cd9f7 */ if (((bl & bl) == 0)) goto L_ext_cdbaf; /* outside */
    /* cd9fd */ rax = *(u64*)(rsp + 0x28);
    /* cda02 */ edi = *(u32*)(rsp + 0x20);
    /* cda06 */ xmm4 = *(f32*)(rsp + 0x18);
    /* cda0c */ xmm3 = *(f32*)(rsp + 0x14);
    /* cda12 */ xmm2 = *(f32*)(rsp + 0x10);
    /* cda18 */ xmm1 = *(f32*)(rsp + 0xC);
    /* cda1e */ edi &= 0x1;
    /* cda21 */ xmm0 = *(f32*)(rax);
    /* cda25 */ ebp = *(u32*)(r15 + 0x24E8);
    /* cda2c */ fn_b7140(a0, a1, a2, a3, a4, a5);
    /* cda31 */ xmm5 = xmm0;
    /* cda34 */ /* asm: xmm5, dword ptr [rip + 0x2210d] */
    /* cda3b */ *(f32*)(rsp + 0x40) = xmm0;
    /* cda41 */ xmm0 = 0;
    /* cda44 */ if (/* b */ flags) goto L_ext_cda4f; /* outside */
    /* cda46 */ xmm6 = ebp;
    /* cda4a */ /* asm: xmm6, xmm0 */
    /* cda4d */ goto L_ext_cda5d;
    /* cda4f */ /* asm: xmm0, dword ptr [rsp + 0x40] */
    /* cda54 */ if (/* b */ flags) goto L_ext_cda77; /* outside */
    /* cda56 */ xmm5 = ebp;
    /* cda5a */ /* asm: xmm0, xmm5 */
    /* cda5d */ if (/* be */ flags) goto L_ext_cda77; /* outside */
    /* cda5f */ *(u32*)(r15 + 0x24E8) = 0x0;
    /* cda6a */ *(u8*)(r15 + 0x24EC) = 0x0;
    /* cda72 */ goto L_ext_cd889;
    /* cda77 */ xmm0 = ebp;
    /* cda7b */ /* asm: xmm0, dword ptr [rsp + 0x40] */
    /* cda81 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* cda86 */ esi = *(u32*)(rsp + 0x20);
    /* cda8a */ edi = *(u32*)(rsp + 0x44);
}
