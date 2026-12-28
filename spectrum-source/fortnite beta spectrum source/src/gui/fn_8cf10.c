// fn_8cf10
// address 0x8cf10  size 0x44  instructions 16
// callers: fn_bf050
// calls:   fn_84160, fn_8ccd0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8cf10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8cf10 */ push(rax);
    /* 8cf11 */ rax = *(u64*)(g_143850);
    /* 8cf18 */ edx = *(u32*)(rsi);
    /* 8cf1a */ xmm0 = *(v4f32*)(rsi + 0xC);
    /* 8cf1e */ *(u8*)(rax + 0x1F79) = 0x0;
    /* 8cf25 */ *(u32*)(rax + 0x1D70) = edx;
    /* 8cf2b */ edx = *(u32*)(rsi + 0x8);
    /* 8cf2e */ *(v4f32*)(rax + 0x1D8C) = xmm0;
    /* 8cf35 */ edx &= 0xFFDFFFFF;
    /* 8cf3b */ *(u32*)(rax + 0x1D74) = edx;
    /* 8cf41 */ fn_84160(a0, a1, a2, a3, a4, a5);
    /* 8cf46 */ push(0x1);
    /* 8cf48 */ pop(rdi);
    /* 8cf49 */ fn_8ccd0(a0, a1, a2, a3, a4, a5);
    /* 8cf4e */ pop(rdx);
    /* 8cf4f */ return fn_83bf0(a0, a1, a2, a3, a4, a5); /* tail */
}
