// fn_b9020
// address 0xb9020  size 0x94  instructions 26
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b9020(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b9020 */ rsp -= 0xD8;
    /* b9027 */ *(u64*)(rsp + 0x28) = rsi;
    /* b902c */ *(u64*)(rsp + 0x30) = rdx;
    /* b9031 */ *(u64*)(rsp + 0x38) = rcx;
    /* b9036 */ *(u64*)(rsp + 0x40) = r8;
    /* b903b */ *(u64*)(rsp + 0x48) = r9;
    /* b9040 */ /* test al, al */
    /* b9042 */ if (((al & al) == 0)) goto L_b907b;
    /* b9044 */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* b9049 */ *(v4f32*)(rsp + 0x60) = xmm1;
    /* b904e */ *(v4f32*)(rsp + 0x70) = xmm2;
    /* b9053 */ *(v4f32*)(rsp + 0x80) = xmm3;
    /* b905b */ *(v4f32*)(rsp + 0x90) = xmm4;
    /* b9063 */ *(v4f32*)(rsp + 0xA0) = xmm5;
    /* b906b */ *(v4f32*)(rsp + 0xB0) = xmm6;
    /* b9073 */ *(v4f32*)(rsp + 0xC0) = xmm7;

    L_b907b:
    /* b907b */ rax = (u64)(rsp + 0xE0);
    /* b9083 */ rsi = (u64)(rsp + 0x8);
    /* b9088 */ *(u32*)(rsp + 0x8) = 0x8;
    /* b9090 */ *(u64*)(rsp + 0x10) = rax;
    /* b9095 */ rax = (u64)(rsp + 0x20);
    /* b909a */ *(u32*)(rsp + 0xC) = 0x30;
    /* b90a2 */ *(u64*)(rsp + 0x18) = rax;
    /* b90a7 */ fn_b8fe0(a0, a1, a2, a3, a4, a5);
    /* b90ac */ rsp += 0xD8;
    /* b90b3 */ return rax;
}
