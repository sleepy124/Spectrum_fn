// fn_8e070
// address 0x8e070  size 0x67  instructions 45
// callers: fn_965b0_collapse
// calls:   fn_84200, fn_84420, fn_8dbe0
// global g_e86f0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8e070(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8e070 */ fn_8dbe0(a0, a1, a2, a3, a4, a5);
    /* 8e075 */ xmm3 = *(f32*)(g_e86f0);
    /* 8e07d */ xmm0 = *(f32*)(rax + 0x8);
    /* 8e082 */ xmm1 = *(f32*)(rax + 0xC);
    /* 8e087 */ xmm2 = xmm3;
    /* 8e08a */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 8e08f */ eax = *(u32*)(rdi + 0xF0);
    /* 8e095 */ *(u64*)(rdi + 0x38) &= 0x0;
    /* 8e09a */ *(f64*)(rdi + 0x28) = xmm0;
    /* 8e09f */ eax &= 0xFF0000FF;
    /* 8e0a4 */ *(u64*)(rdi + 0x30) &= 0x0;
    /* 8e0a9 */ eax |= 0xF0F00;
    /* 8e0ae */ *(u32*)(rdi + 0xF0) = eax;
    /* 8e0b4 */ /* test rsi, rsi */
    /* 8e0b7 */ if (((rsi & rsi) != 0)) goto L_8e0c2;
    /* 8e0b9 */ *(u8*)(rdi + 0xF0) = 0xF;
    /* 8e0c0 */ goto L_ext_8e0d7;

    L_8e0c2:
    /* 8e0c2 */ eax &= 0xFF000000;
    /* 8e0c7 */ eax |= 0xB0B0B;
    /* 8e0cc */ *(u32*)(rdi + 0xF0) = eax;
    /* 8e0d2 */ fn_84200(a0, a1, a2, a3, a4, a5);
    /* 8e0d7 */ rax = *(u64*)(rdi + 0x28);
    /* 8e0db */ *(u64*)(rdi + 0x138) = rax;
    /* 8e0e2 */ *(u64*)(rdi + 0x130) = rax;
    /* 8e0e9 */ *(u64*)(rdi + 0x128) = rax;
    /* 8e0f0 */ /* test *(u8*)(rdi + 0x14), 0x40 */
    /* 8e0f4 */ if (((*(u8*)(rdi + 0x14) & 0x40) == 0)) goto L_ext_8e103; /* outside */
    /* 8e0f6 */ *(u16*)(rdi + 0xE4) = 0x202;
    /* 8e0ff */ eax ^= eax;
    /* 8e101 */ goto L_ext_8e138;
    /* 8e103 */ xmm0 = 0;
    /* 8e106 */ /* asm: xmm0, dword ptr [rdi + 0x30] */
    /* 8e10a */ if (/* b */ flags) goto L_ext_8e113; /* outside */
    /* 8e10c */ *(u8*)(rdi + 0xE4) = 0x2;
    /* 8e113 */ xmm0 = 0;
    /* 8e116 */ /* asm: xmm0, dword ptr [rdi + 0x34] */
    /* 8e11a */ if (/* b */ flags) goto L_ext_8e123; /* outside */
    /* 8e11c */ *(u8*)(rdi + 0xE5) = 0x2;
    /* 8e123 */ al = 0x1;
    /* 8e125 */ /* cmp *(u8*)(rdi + 0xE4), 0x0 */
    /* 8e12c */ if (((s8)*(u8*)(rdi + 0xE4) > (s8)0x0)) goto L_ext_8e138; /* outside */
    /* 8e12e */ /* cmp *(u8*)(rdi + 0xE5), 0x0 */
    /* 8e135 */ al = (((s8)*(u8*)(rdi + 0xE5) > (s8)0x0) ? 1 : 0); /* setg */
    /* 8e138 */ *(u8*)(rdi + 0xE6) = al;
    /* 8e13e */ return rax;
}
