// fn_a2bc0
// address 0xa2bc0  size 0xc8  instructions 50
// callers: fn_a9710, fn_ad5f0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a2bc0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a2bc0 */ xmm1 = *(f32*)(rcx);
    /* a2bc4 */ xmm4 = *(f32*)(rcx + 0x4);
    /* a2bc9 */ r10 = rcx;
    /* a2bcc */ r11 = rsi;
    /* a2bcf */ ecx = *(u32*)(rdi + 0x34);
    /* a2bd2 */ xmm2 = *(f32*)(rdx + 0x4);
    /* a2bd7 */ rsi = rdx;
    /* a2bda */ xmm7 = *(f32*)(rdx);
    /* a2bde */ rdx = *(u64*)(rdi + 0x48);
    /* a2be2 */ eax = (u64)(rcx + 0x1);
    /* a2be5 */ xmm3 = *(f32*)(r11);
    /* a2bea */ xmm5 = *(f32*)(r8);
    /* a2bef */ xmm6 = *(f32*)(r11 + 0x4);
    /* a2bf5 */ xmm0 = *(f32*)(r8 + 0x4);
    /* a2bfb */ *(u16*)(rdx + 0x2) = ax;
    /* a2bff */ eax = (u64)(rcx + 0x2);
    /* a2c02 */ *(u16*)(rdx + 0x4) = ax;
    /* a2c06 */ r11 = *(u64*)(r11);
    /* a2c09 */ rdx += 0xC;
    /* a2c0d */ *(u16*)(rdx - 0x4) = ax;
    /* a2c11 */ eax = (u64)(rcx + 0x3);
    /* a2c14 */ *(u16*)(rdx - 0x2) = ax;
    /* a2c18 */ rax = *(u64*)(rdi + 0x40);
    /* a2c1c */ *(u16*)(rdx - 0xC) = cx;
    /* a2c20 */ *(u16*)(rdx - 0x6) = cx;
    /* a2c24 */ rax += 0x50;
    /* a2c28 */ ecx += 0x4;
    /* a2c2b */ *(u64*)(rax - 0x50) = r11;
    /* a2c2f */ r10 = *(u64*)(r10);
    /* a2c32 */ *(f32*)(rax - 0x3C) = xmm7;
    /* a2c37 */ *(u64*)(rax - 0x48) = r10;
    /* a2c3b */ *(f32*)(rax - 0x38) = xmm6;
    /* a2c40 */ *(f32*)(rax - 0x34) = xmm5;
    /* a2c45 */ *(f32*)(rax - 0x30) = xmm4;
    /* a2c4a */ rsi = *(u64*)(rsi);
    /* a2c4d */ *(u32*)(rax - 0x40) = r9d;
    /* a2c51 */ *(u64*)(rax - 0x28) = rsi;
    /* a2c55 */ rsi = *(u64*)(r8);
    /* a2c58 */ *(u32*)(rax - 0x2C) = r9d;
    /* a2c5c */ *(u64*)(rax - 0x20) = rsi;
    /* a2c60 */ *(u32*)(rax - 0x18) = r9d;
    /* a2c64 */ *(f32*)(rax - 0x14) = xmm3;
    /* a2c69 */ *(f32*)(rax - 0x10) = xmm2;
    /* a2c6e */ *(f32*)(rax - 0xC) = xmm1;
    /* a2c73 */ *(f32*)(rax - 0x8) = xmm0;
    /* a2c78 */ *(u32*)(rax - 0x4) = r9d;
    /* a2c7c */ *(u64*)(rdi + 0x40) = rax;
    /* a2c80 */ *(u32*)(rdi + 0x34) = ecx;
    /* a2c83 */ *(u64*)(rdi + 0x48) = rdx;
    /* a2c87 */ return rax;
}
