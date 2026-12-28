// fn_b16b0
// address 0xb16b0  size 0x61  instructions 20
// callers: fn_b1720, fn_b1770, fn_b1940, fn_b1990, fn_b2da0, fn_b2df0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b16b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b16b0 */ rdx = *(u64*)(rdi + 0x2C0);
    /* b16b7 */ xmm0 = *(f32*)(rsi + 0xC);
    /* b16bc */ xmm1 = *(f32*)(rsi + 0x8);
    /* b16c1 */ xmm2 = *(f32*)(rsi + 0x4);
    /* b16c6 */ rax = (s32)*(u32*)(rdx + 0x98);
    /* b16cd */ xmm3 = *(f32*)(rsi);
    /* b16d1 */ xmm4 = *(v4f32*)(rsi);
    /* b16d4 */ rax--;
    /* b16d7 */ rax <<= 0x4;
    /* b16db */ rax += *(u64*)(rdx + 0xA0);
    /* b16e2 */ *(v4f32*)(rdi + 0x258) = xmm4;
    /* b16e9 */ *(f32*)(rdx + 0x60) = xmm3;
    /* b16ee */ *(f32*)(rdx + 0x64) = xmm2;
    /* b16f3 */ *(f32*)(rdx + 0x68) = xmm1;
    /* b16f8 */ *(f32*)(rdx + 0x6C) = xmm0;
    /* b16fd */ *(f32*)(rax) = xmm3;
    /* b1701 */ *(f32*)(rax + 0x4) = xmm2;
    /* b1706 */ *(f32*)(rax + 0x8) = xmm1;
    /* b170b */ *(f32*)(rax + 0xC) = xmm0;
    /* b1710 */ return rax;
}
