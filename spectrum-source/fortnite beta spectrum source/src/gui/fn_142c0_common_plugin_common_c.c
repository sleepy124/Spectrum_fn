// fn_142c0_common_plugin_common_c
// address 0x142c0  size 0x134  instructions 52
// callers: (none)
// calls:   fn_15a60, fn_15c50, fn_15c60, fn_15c70
// str 0x33405 "(%s:%d) Notify message:\n%s\n"
// str 0x33aa9 "../../common/plugin_common.c"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_142c0_common_plugin_common_c(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 142c0 */ push(rbp);
    /* 142c1 */ rbp = rsp;
    /* 142c4 */ rsp -= 0xD20;
    /* 142cb */ /* test al, al */
    /* 142cd */ if (((al & al) == 0)) goto L_14307;
    /* 142cf */ *(v4f32*)(rbp - 0xCE0) = xmm0;
    /* 142d6 */ *(v4f32*)(rbp - 0xCD0) = xmm1;
    /* 142dd */ *(v4f32*)(rbp - 0xCC0) = xmm2;
    /* 142e4 */ *(v4f32*)(rbp - 0xCB0) = xmm3;
    /* 142eb */ *(v4f32*)(rbp - 0xCA0) = xmm4;
    /* 142f2 */ *(v4f32*)(rbp - 0xC90) = xmm5;
    /* 142f9 */ *(v4f32*)(rbp - 0xC80) = xmm6;
    /* 14300 */ *(v4f32*)(rbp - 0xC70) = xmm7;

    L_14307:
    /* 14307 */ *(u64*)(rbp - 0xCE8) = r9;
    /* 1430e */ *(u64*)(rbp - 0xCF0) = r8;
    /* 14315 */ *(u64*)(rbp - 0xCF8) = rcx;
    /* 1431c */ *(u64*)(rbp - 0xD00) = rdx;
    /* 14323 */ *(u64*)(rbp - 0x8) = rdi;
    /* 14327 */ *(u64*)(rbp - 0x10) = rsi;
    /* 1432b */ rax = (u64)(rbp - 0xD10);
    /* 14332 */ *(u64*)(rbp - 0xC50) = rax;
    /* 14339 */ rax = (u64)(rbp + 0x10);
    /* 1433d */ *(u64*)(rbp - 0xC58) = rax;
    /* 14344 */ *(u32*)(rbp - 0xC5C) = 0x30;
    /* 1434e */ *(u32*)(rbp - 0xC60) = 0x10;
    /* 14358 */ rdi = (u64)(rbp - 0xC13);
    /* 1435f */ *(u64*)(rbp - 0xD20) = rdi;
    /* 14366 */ rsi = *(u64*)(rbp - 0x10);
    /* 1436a */ rdx = (u64)(rbp - 0xC60);
    /* 14371 */ fn_15c70(a0, a1, a2, a3, a4, a5);
    /* 14376 */ rcx = *(u64*)(rbp - 0xD20);
    /* 1437d */ rdi = (u64)&str_33405; /* "(%s:%d) Notify message:\n%s\n" */
    /* 14384 */ rsi = (u64)&str_33aa9; /* "../../common/plugin_common.c" */
    /* 1438b */ eax ^= eax;
    /* 1438d */ *(u32*)(rbp - 0xD14) = eax;
    /* 14393 */ edx = 0x1B;
    /* 14398 */ fn_15a60(a0, a1, a2, a3, a4, a5);
    /* 1439d */ *(u32*)(rbp - 0xC40) = 0x0;
    /* 143a7 */ *(u32*)(rbp - 0xC18) = 0x0;
    /* 143b1 */ *(u8*)(rbp - 0xC14) = 0x1;
    /* 143b8 */ *(u32*)(rbp - 0xC30) = 0xFFFFFFFF;
    /* 143c2 */ rdi = (u64)(rbp - 0x813);
    /* 143c9 */ rsi = *(u64*)(rbp - 0x8);
    /* 143cd */ fn_15c50(a0, a1, a2, a3, a4, a5);
    /* 143d2 */ ecx = *(u32*)(rbp - 0xD14);
    /* 143d8 */ rsi = (u64)(rbp - 0xC40);
    /* 143df */ edx = 0xC30;
    /* 143e4 */ edi = ecx;
    /* 143e6 */ fn_15c60(a0, a1, a2, a3, a4, a5);
    /* 143eb */ rsp += 0xD20;
    /* 143f2 */ pop(rbp);
    /* 143f3 */ return rax;
}
