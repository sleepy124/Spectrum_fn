// fn_84160
// address 0x84160  size 0x6e  instructions 21
// callers: fn_8bfe0, fn_8ce10, fn_8cf10, fn_95620_333
// calls:   fn_840f0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84160(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84160 */ r9 = *(u64*)(g_143850);
    /* 84167 */ r8 = rdi;
    /* 8416a */ edx = *(u32*)(r9 + 0x1D70);
    /* 84171 */ rax = *(u64*)(r9 + 0x1390);
    /* 84178 */ *(u32*)(rdi + 0x8) = edx;
    /* 8417b */ edx = *(u32*)(r9 + 0x1D2C);
    /* 84182 */ *(u64*)(rdi) = rax;
    /* 84185 */ xmm0 = *(f32*)(rax + 0x128);
    /* 8418d */ *(u32*)(rdi + 0xC) = edx;
    /* 84190 */ r10d = *(u32*)(r9 + 0x1D74);
    /* 84197 */ xmm1 = *(f32*)(rax + 0x12C);
    /* 8419f */ *(u32*)(rdi + 0x20) = r10d;
    /* 841a3 */ rdi = (u64)(r9 + 0x1D8C);
    /* 841aa */ fn_840f0(a0, a1, a2, a3, a4, a5);
    /* 841af */ /* r10d, 0x15 */
    /* 841b4 */ *(f64*)(r8 + 0x10) = xmm0;
    /* 841ba */ *(f64*)(r8 + 0x18) = xmm1;
    /* 841c0 */ if (/* ae */ flags) goto L_841cd;
    /* 841c2 */ rax = *(u64*)(r9 + 0x1D48);
    /* 841c9 */ *(u64*)(r8 + 0x30) = rax;

    L_841cd:
    /* 841cd */ return rax;
}
