// fn_8a390
// address 0x8a390  size 0x43  instructions 20
// callers: fn_8a910, fn_8d020
// global g_e8674 (width 4)
// global g_e86d0 (width 4)
// global g_e86d4 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a390(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a390 */ rax = *(u64*)(g_143850);
    /* 8a397 */ edi &= 0xE;
    /* 8a39a */ xmm0 = *(f32*)(rax + 0x7C);
    /* 8a39f */ /* cmp edi, 0x4 */
    /* 8a3a2 */ if ((edi == 0x4)) goto L_8a3bf;
    /* 8a3a4 */ /* cmp edi, 0x8 */
    /* 8a3a7 */ if ((edi != 0x8)) goto L_ext_8a3dd; /* outside */
    /* 8a3a9 */ /* asm: xmm0, dword ptr [rip + 0x5e31f] */
    /* 8a3b1 */ *(f32*)(rsi) = xmm0;
    /* 8a3b5 */ xmm0 = *(f32*)(g_e86d4);
    /* 8a3bd */ goto L_ext_8a3d3;

    L_8a3bf:
    /* 8a3bf */ /* asm: xmm0, dword ptr [rip + 0x5e309] */
    /* 8a3c7 */ *(f32*)(rsi) = xmm0;
    /* 8a3cb */ xmm0 = *(f32*)(g_e8674);
    /* 8a3d3 */ /* asm: xmm0, dword ptr [rax + 0x80] */
    /* 8a3db */ goto L_ext_8a3e9;
    /* 8a3dd */ *(f32*)(rsi) = xmm0;
    /* 8a3e1 */ xmm0 = *(f32*)(rax + 0x80);
    /* 8a3e9 */ *(f32*)(rdx) = xmm0;
    /* 8a3ed */ return rax;
}
