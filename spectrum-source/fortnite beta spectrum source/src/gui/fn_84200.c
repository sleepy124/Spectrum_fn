// fn_84200
// address 0x84200  size 0x4d  instructions 20
// callers: fn_8e070
// calls:   fn_841d0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84200(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84200 */ edx = (s16)*(u16*)(rsi + 0x4);
    /* 84204 */ eax = (s16)*(u16*)(rsi + 0x6);
    /* 84208 */ /* asm: xmm0, edx */
    /* 8420c */ /* asm: xmm1, eax */
    /* 84210 */ fn_841d0(a0, a1, a2, a3, a4, a5);
    /* 84215 */ edx = (s16)*(u16*)(rsi + 0x8);
    /* 84219 */ *(f64*)(rdi + 0x28) = xmm0;
    /* 8421e */ /* test dx, dx */
    /* 84221 */ if (((dx & dx) /* le */)) goto L_84243;
    /* 84223 */ eax = (s16)*(u16*)(rsi + 0xA);
    /* 84227 */ /* test ax, ax */
    /* 8422a */ if (((ax & ax) /* le */)) goto L_84243;
    /* 8422c */ /* asm: xmm0, edx */
    /* 84230 */ /* asm: xmm1, eax */
    /* 84234 */ fn_841d0(a0, a1, a2, a3, a4, a5);
    /* 84239 */ *(f64*)(rdi + 0x38) = xmm0;
    /* 8423e */ *(f64*)(rdi + 0x30) = xmm0;

    L_84243:
    /* 84243 */ al = *(u8*)(rsi + 0xC);
    /* 84246 */ *(u8*)(rdi + 0xCF) = al;
    /* 8424c */ return rax;
}
