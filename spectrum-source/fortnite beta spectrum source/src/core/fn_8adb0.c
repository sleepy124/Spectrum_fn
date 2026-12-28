// fn_8adb0
// address 0x8adb0  size 0x44  instructions 26
// callers: fn_95580
// calls:   fn_85030, fn_8a1b0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8adb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8adb0 */ push(rbp);
    /* 8adb1 */ ebp = edx;
    /* 8adb3 */ push(rbx);
    /* 8adb4 */ push(r8);
    /* 8adb6 */ fn_8a1b0(a0, a1, a2, a3, a4, a5);
    /* 8adbb */ rcx = *(u64*)(g_143850);
    /* 8adc2 */ edi = eax;
    /* 8adc4 */ edi &= 0xF000;
    /* 8adca */ /* cmp *(u32*)(rcx + 0x108), edi */
    /* 8add0 */ if ((*(u32*)(rcx + 0x108) != edi)) goto L_8adee;
    /* 8add2 */ ebx = esi;
    /* 8add4 */ eax &= 0xFFFF0FFF;
    /* 8add9 */ if (/* ne */ flags) goto L_8ade0;
    /* 8addb */ fn_85030(a0, a1, a2, a3, a4, a5);

    L_8ade0:
    /* 8ade0 */ pop(rcx);
    /* 8ade1 */ esi = (u8)bl;
    /* 8ade4 */ edx = ebp;
    /* 8ade6 */ pop(rbx);
    /* 8ade7 */ /* asm: edi, eax */
    /* 8ade8 */ pop(rbp);
    /* 8ade9 */ return fn_8a910(a0, a1, a2, a3, a4, a5); /* tail */

    L_8adee:
    /* 8adee */ pop(rdx);
    /* 8adef */ eax ^= eax;
    /* 8adf1 */ pop(rbx);
    /* 8adf2 */ pop(rbp);
    /* 8adf3 */ return rax;
}
