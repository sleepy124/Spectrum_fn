// fn_8d8b0
// address 0x8d8b0  size 0x9c  instructions 60
// callers: fn_965b0_collapse
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8d8b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8d8b0 */ al = *(u8*)(rdi + 0xF1);
    /* 8d8b6 */ /* test edx, edx */
    /* 8d8b8 */ if (((edx & edx) == 0)) goto L_8d8c5;
    /* 8d8ba */ ecx = (s8)al;
    /* 8d8bd */ /* test ecx, edx */
    /* 8d8bf */ if (((ecx & edx) == 0)) goto L_ext_8d983; /* outside */

    L_8d8c5:
    /* 8d8c5 */ eax &= 0xFFFFFFF1;
    /* 8d8c8 */ *(u8*)(rdi + 0xF1) = al;
    /* 8d8ce */ eax = *(u32*)(rdi + 0x14);
    /* 8d8d1 */ eax &= 0x1000000;
    /* 8d8d6 */ if (/* e */ flags) goto L_8d8e7;
    /* 8d8d8 */ /* cmp *(u8*)(rdi + 0xD3), 0x0 */
    /* 8d8df */ if ((*(u8*)(rdi + 0xD3) != 0x0)) goto L_8d8e7;
    /* 8d8e1 */ /* test *(u8*)(rdi + 0x18), 0x40 */
    /* 8d8e5 */ if (((*(u8*)(rdi + 0x18) & 0x40) == 0)) goto L_8d91d;

    L_8d8e7:
    /* 8d8e7 */ xmm0 = 0;
    /* 8d8ea */ /* asm: xmm0, dword ptr [rsi] */
    /* 8d8ed */ dl = (/* ae */ flags ? 1 : 0); /* setae */
    /* 8d8f0 */ edx += edx;
    /* 8d8f2 */ *(u8*)(rdi + 0xE4) = dl;
    /* 8d8f8 */ /* test eax, eax */
    /* 8d8fa */ if (((eax & eax) == 0)) goto L_8d90b;
    /* 8d8fc */ /* cmp *(u8*)(rdi + 0xD3), 0x0 */
    /* 8d903 */ if ((*(u8*)(rdi + 0xD3) != 0x0)) goto L_8d90b;
    /* 8d905 */ /* test *(u8*)(rdi + 0x18), 0x40 */
    /* 8d909 */ if (((*(u8*)(rdi + 0x18) & 0x40) == 0)) goto L_8d91d;

    L_8d90b:
    /* 8d90b */ xmm0 = 0;
    /* 8d90e */ /* asm: xmm0, dword ptr [rsi + 4] */
    /* 8d912 */ al = (/* ae */ flags ? 1 : 0); /* setae */
    /* 8d915 */ eax += eax;
    /* 8d917 */ *(u8*)(rdi + 0xE5) = al;

    L_8d91d:
    /* 8d91d */ xmm0 = *(f32*)(rsi);
    /* 8d921 */ xmm2 = 0;
    /* 8d924 */ xmm1 = *(f32*)(rdi + 0x38);
    /* 8d929 */ xmm3 = *(f32*)(rdi + 0x3C);
    /* 8d92e */ /* asm: xmm2, xmm0 */
    /* 8d931 */ if (/* b */ flags) goto L_8d93f;
    /* 8d933 */ *(u8*)(rdi + 0xE6) = 0x0;
    /* 8d93a */ xmm0 = xmm1;
    /* 8d93d */ goto L_ext_8d94c;

    L_8d93f:
    /* 8d93f */ /* asm: eax, xmm0 */
    /* 8d943 */ /* asm: xmm0, eax */
    /* 8d947 */ *(f32*)(rdi + 0x38) = xmm0;
    /* 8d94c */ xmm2 = *(f32*)(rsi + 0x4);
    /* 8d951 */ xmm4 = 0;
    /* 8d954 */ /* asm: xmm4, xmm2 */
    /* 8d957 */ if (/* b */ flags) goto L_ext_8d962; /* outside */
    /* 8d959 */ *(u8*)(rdi + 0xE6) = 0x0;
    /* 8d960 */ goto L_ext_8d96f;
    /* 8d962 */ /* asm: eax, xmm2 */
    /* 8d966 */ /* asm: xmm2, eax */
    /* 8d96a */ *(f32*)(rdi + 0x3C) = xmm2;
    /* 8d96f */ /* asm: xmm1, xmm0 */
    /* 8d972 */ if (/* p */ flags) goto L_ext_8d97e; /* outside */
    /* 8d974 */ if (/* ne */ flags) goto L_ext_8d97e; /* outside */
    /* 8d976 */ /* asm: xmm3, dword ptr [rdi + 0x3c] */
    /* 8d97a */ if (/* p */ flags) goto L_ext_8d97e; /* outside */
    /* 8d97c */ if (/* e */ flags) goto L_ext_8d983; /* outside */
    /* 8d97e */ return fn_8d710(a0, a1, a2, a3, a4, a5); /* tail */
    /* 8d983 */ return rax;
}
