// fn_83960
// address 0x83960  size 0x67  instructions 42
// callers: fn_842f0, fn_8de00
// global g_e8648 (width 4)
// global g_e864c (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_83960(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 83960 */ edx = *(u32*)(rdi + 0x14);
    /* 83963 */ rax = *(u64*)(g_143850);
    /* 8396a */ ecx = edx;
    /* 8396c */ ecx &= 0x5000000;
    /* 83972 */ /* cmp ecx, 0x1000000 */
    /* 83978 */ if ((ecx != 0x1000000)) goto L_8399b;
    /* 8397a */ edx = *(u32*)(rdi + 0x18);
    /* 8397d */ /* test dl, 0x4 */
    /* 83980 */ if (((dl & 0x4) == 0)) goto L_8398c;
    /* 83982 */ xmm1 = *(f32*)(rax + 0xC2C);
    /* 8398a */ goto L_83994;

    L_8398c:
    /* 8398c */ xmm1 = *(f32*)(g_e864c);

    L_83994:
    /* 83994 */ dl &= 0x8;
    /* 83997 */ if (/* e */ flags) goto L_839b2;
    /* 83999 */ goto L_839a8;

    L_8399b:
    /* 8399b */ dl &= 0x40;
    /* 8399e */ if (/* ne */ flags) goto L_839bc;
    /* 839a0 */ xmm1 = *(f32*)(rax + 0xC2C);

    L_839a8:
    /* 839a8 */ xmm2 = *(f32*)(rax + 0xC30);
    /* 839b0 */ goto L_ext_839c7;

    L_839b2:
    /* 839b2 */ xmm2 = *(f32*)(g_e864c);
    /* 839ba */ goto L_ext_839c7;

    L_839bc:
    /* 839bc */ xmm2 = *(f32*)(g_e864c);
    /* 839c4 */ xmm1 = xmm2;
    /* 839c7 */ xmm4 = *(f32*)(rax + 0xC20);
    /* 839cf */ xmm5 = 0;
    /* 839d2 */ xmm0 = *(f32*)(rdi + 0x68);
    /* 839d7 */ edx = xmm1;
    /* 839db */ /* asm: xmm4, dword ptr [rip + 0x64c65] */
    /* 839e3 */ /* asm: xmm0, dword ptr [rdi + 0x6c] */
    /* 839e8 */ xmm3 = xmm4;
    /* 839eb */ /* asm: xmm3, xmm5 */
    /* 839f0 */ /* asm: xmm3, xmm4 */
    /* 839f3 */ /* asm: xmm0, xmm3 */
    /* 839f7 */ /* asm: xmm2, xmm0 */
    /* 839fa */ if (/* b */ flags) goto L_ext_839ff; /* outside */
    /* 839fc */ xmm0 = xmm2;
    /* 839ff */ eax = xmm0;
    /* 83a03 */ rax <<= 0x20;
    /* 83a07 */ rdx |= rax;
    /* 83a0a */ xmm0 = rdx;
    /* 83a0f */ return rax;
}
