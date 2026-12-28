// fn_6ee70
// address 0x6ee70  size 0x49  instructions 19
// callers: fn_68ef1_assault_rifle
// calls:   fn_6f366
// global g_73fe0 (width 8)
// global g_74058 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6ee70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6ee70 */ push(rdx);
    /* 6ee71 */ xmm3 = xmm2;
    /* 6ee74 */ eax ^= eax;

    L_6ee76:
    /* 6ee76 */ rdx = rax;
    /* 6ee79 */ rax++;
    /* 6ee7c */ /* cmp *(u8*)(rdi rax - 0x1), 0x0 */
    /* 6ee81 */ if ((*(u8*)(rdi rax - 0x1) != 0x0)) goto L_6ee76;
    /* 6ee83 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6ee88 */ xmm4 = *(f64*)(g_74058);
    /* 6ee90 */ xmm2 = xmm1;
    /* 6ee93 */ xmm1 = xmm0;
    /* 6ee96 */ edx *= *(u32*)(rax + 0x62BC);
    /* 6ee9d */ edx <<= 0x2;
    /* 6eea0 */ /* asm: xmm5, edx */
    /* 6eea4 */ /* asm: xmm5, qword ptr [rip + 0x5134] */
    /* 6eeac */ pop(rax);
    /* 6eead */ /* asm: xmm4, xmm5 */
    /* 6eeb1 */ xmm0 = xmm4;
    /* 6eeb4 */ return fn_6ef72(a0, a1, a2, a3, a4, a5); /* tail */
}
