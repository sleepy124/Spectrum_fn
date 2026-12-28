// fn_9d1f0
// address 0x9d1f0  size 0x94  instructions 26
// callers: fn_9d290, fn_9d410_missing_text, fn_bfe90_d_8_4g
// calls:   fn_9d1c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9d1f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9d1f0 */ rsp -= 0xD8;
    /* 9d1f7 */ *(u64*)(rsp + 0x28) = rsi;
    /* 9d1fc */ *(u64*)(rsp + 0x30) = rdx;
    /* 9d201 */ *(u64*)(rsp + 0x38) = rcx;
    /* 9d206 */ *(u64*)(rsp + 0x40) = r8;
    /* 9d20b */ *(u64*)(rsp + 0x48) = r9;
    /* 9d210 */ /* test al, al */
    /* 9d212 */ if (((al & al) == 0)) goto L_9d24b;
    /* 9d214 */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* 9d219 */ *(v4f32*)(rsp + 0x60) = xmm1;
    /* 9d21e */ *(v4f32*)(rsp + 0x70) = xmm2;
    /* 9d223 */ *(v4f32*)(rsp + 0x80) = xmm3;
    /* 9d22b */ *(v4f32*)(rsp + 0x90) = xmm4;
    /* 9d233 */ *(v4f32*)(rsp + 0xA0) = xmm5;
    /* 9d23b */ *(v4f32*)(rsp + 0xB0) = xmm6;
    /* 9d243 */ *(v4f32*)(rsp + 0xC0) = xmm7;

    L_9d24b:
    /* 9d24b */ rax = (u64)(rsp + 0xE0);
    /* 9d253 */ rsi = (u64)(rsp + 0x8);
    /* 9d258 */ *(u32*)(rsp + 0x8) = 0x8;
    /* 9d260 */ *(u64*)(rsp + 0x10) = rax;
    /* 9d265 */ rax = (u64)(rsp + 0x20);
    /* 9d26a */ *(u32*)(rsp + 0xC) = 0x30;
    /* 9d272 */ *(u64*)(rsp + 0x18) = rax;
    /* 9d277 */ fn_9d1c0(a0, a1, a2, a3, a4, a5);
    /* 9d27c */ rsp += 0xD8;
    /* 9d283 */ return rax;
}
