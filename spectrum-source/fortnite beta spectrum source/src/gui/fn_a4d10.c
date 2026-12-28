// fn_a4d10
// address 0xa4d10  size 0xc1  instructions 41
// callers: fn_90380, fn_a4de0
// calls:   fn_87b90, fn_a4c60, fn_a4c80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4d10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4d10 */ push(rbx);
    /* a4d11 */ rbx = rdi;
    /* a4d14 */ fn_a4c60(a0, a1, a2, a3, a4, a5);
    /* a4d19 */ rdi = (u64)(rbx + 0x10);
    /* a4d1d */ fn_a4c80(a0, a1, a2, a3, a4, a5);
    /* a4d22 */ rdi = *(u64*)(rbx + 0x28);
    /* a4d26 */ /* test rdi, rdi */
    /* a4d29 */ if (((rdi & rdi) == 0)) goto L_a4d3a;
    /* a4d2b */ *(u64*)(rbx + 0x20) &= 0x0;
    /* a4d30 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a4d35 */ *(u64*)(rbx + 0x28) &= 0x0;

    L_a4d3a:
    /* a4d3a */ rdi = *(u64*)(rbx + 0xA0);
    /* a4d41 */ *(u64*)(rbx + 0x30) &= 0x0;
    /* a4d46 */ *(u64*)(rbx + 0x40) &= 0x0;
    /* a4d4b */ *(u64*)(rbx + 0x48) &= 0x0;
    /* a4d50 */ /* test rdi, rdi */
    /* a4d53 */ if (((rdi & rdi) == 0)) goto L_a4d6a;
    /* a4d55 */ *(u64*)(rbx + 0x98) &= 0x0;
    /* a4d5d */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a4d62 */ *(u64*)(rbx + 0xA0) &= 0x0;

    L_a4d6a:
    /* a4d6a */ rdi = *(u64*)(rbx + 0xB0);
    /* a4d71 */ /* test rdi, rdi */
    /* a4d74 */ if (((rdi & rdi) == 0)) goto L_a4d8b;
    /* a4d76 */ *(u64*)(rbx + 0xA8) &= 0x0;
    /* a4d7e */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a4d83 */ *(u64*)(rbx + 0xB0) &= 0x0;

    L_a4d8b:
    /* a4d8b */ rdi = *(u64*)(rbx + 0xC0);
    /* a4d92 */ /* test rdi, rdi */
    /* a4d95 */ if (((rdi & rdi) == 0)) goto L_a4dac;
    /* a4d97 */ *(u64*)(rbx + 0xB8) &= 0x0;
    /* a4d9f */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a4da4 */ *(u64*)(rbx + 0xC0) &= 0x0;

    L_a4dac:
    /* a4dac */ rdi = *(u64*)(rbx + 0x58);
    /* a4db0 */ /* test rdi, rdi */
    /* a4db3 */ if (((rdi & rdi) == 0)) goto L_a4dc4;
    /* a4db5 */ *(u64*)(rbx + 0x50) &= 0x0;
    /* a4dba */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a4dbf */ *(u64*)(rbx + 0x58) &= 0x0;

    L_a4dc4:
    /* a4dc4 */ rdi = (u64)(rbx + 0x80);
    /* a4dcb */ pop(rbx);
    /* a4dcc */ return fn_a4ca0(a0, a1, a2, a3, a4, a5); /* tail */
}
