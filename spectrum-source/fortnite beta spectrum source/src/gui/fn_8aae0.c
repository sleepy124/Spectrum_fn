// fn_8aae0
// address 0x8aae0  size 0x6d  instructions 35
// callers: fn_b96f0_333, fn_ba850, fn_ce840, fn_d32f0, fn_d36c0
// calls:   fn_8a330
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8aae0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8aae0 */ rax = *(u64*)(g_143850);
    /* 8aae7 */ ecx = esi;
    /* 8aae9 */ rsi = (s32)edi;
    /* 8aaec */ /* cmp *(u8*)(rax rsi + 0xF0), 0x0 */
    /* 8aaf4 */ if ((*(u8*)(rax rsi + 0xF0) == 0x0)) goto L_ext_8ab52; /* outside */
    /* 8aaf6 */ xmm1 = *(f32*)(rax rsi * 4 + 0xB74);
    /* 8aaff */ xmm0 = 0;
    /* 8ab02 */ /* asm: xmm0, xmm1 */
    /* 8ab05 */ if (/* a */ flags) goto L_ext_8ab52; /* outside */
    /* 8ab07 */ /* asm: xmm1, xmm0 */
    /* 8ab0a */ esi = edx;
    /* 8ab0c */ if (/* p */ flags) goto L_8ab10;
    /* 8ab0e */ if (/* e */ flags) goto L_8ab47;

    L_8ab10:
    /* 8ab10 */ cl &= 0x1;
    /* 8ab13 */ if (/* e */ flags) goto L_ext_8ab52; /* outside */
    /* 8ab15 */ xmm2 = *(f32*)(rax + 0x7C);
    /* 8ab1a */ /* asm: xmm1, xmm2 */
    /* 8ab1d */ if (/* be */ flags) goto L_ext_8ab52; /* outside */
    /* 8ab1f */ xmm0 = xmm1;
    /* 8ab22 */ push(r8);
    /* 8ab24 */ /* asm: xmm0, dword ptr [rax + 0x18] */
    /* 8ab29 */ xmm3 = *(f32*)(rax + 0x80);
    /* 8ab31 */ fn_8a330(a0, a1, a2, a3, a4, a5);
    /* 8ab36 */ /* test eax, eax */
    /* 8ab38 */ if (((eax & eax) /* le */)) goto L_8ab43;
    /* 8ab3a */ edi += 0x290;
    /* 8ab40 */ pop(rcx);
    /* 8ab41 */ goto L_ext_8ab4d;

    L_8ab43:
    /* 8ab43 */ eax ^= eax;
    /* 8ab45 */ pop(rdx);
    /* 8ab46 */ return rax;

    L_8ab47:
    /* 8ab47 */ edi += 0x290;
    /* 8ab4d */ return fn_8a810(a0, a1, a2, a3, a4, a5); /* tail */
    /* 8ab52 */ eax ^= eax;
    /* 8ab54 */ return rax;
}
