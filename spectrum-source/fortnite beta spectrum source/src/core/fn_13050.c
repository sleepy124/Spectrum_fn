// fn_13050
// address 0x13050  size 0x53  instructions 23
// callers: (none)
// global g_17cd0 (width 8)
// global g_17d20 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_13050(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 13050 */ push(rbp);
    /* 13051 */ rbp = rsp;
    /* 13054 */ *(f64*)(rbp - 0x8) = xmm0;
    /* 13059 */ xmm0 = *(f64*)(rbp - 0x8);
    /* 1305e */ xmm1 = *(f64*)(g_17d20);
    /* 13066 */ /* asm: xmm0, xmm1 */
    /* 1306a */ if (/* be */ flags) goto L_1307b;
    /* 1306c */ xmm0 = *(f64*)(g_17d20);
    /* 13074 */ *(f64*)(rbp - 0x10) = xmm0;
    /* 13079 */ goto L_ext_130ad;

    L_1307b:
    /* 1307b */ xmm0 = *(f64*)(g_17cd0);
    /* 13083 */ /* asm: xmm0, qword ptr [rbp - 8] */
    /* 13088 */ if (/* be */ flags) goto L_13099;
    /* 1308a */ xmm0 = *(f64*)(g_17cd0);
    /* 13092 */ *(f64*)(rbp - 0x18) = xmm0;
    /* 13097 */ goto L_ext_130a3;

    L_13099:
    /* 13099 */ xmm0 = *(f64*)(rbp - 0x8);
    /* 1309e */ *(f64*)(rbp - 0x18) = xmm0;
    /* 130a3 */ xmm0 = *(f64*)(rbp - 0x18);
    /* 130a8 */ *(f64*)(rbp - 0x10) = xmm0;
    /* 130ad */ xmm0 = *(f64*)(rbp - 0x10);
    /* 130b2 */ pop(rbp);
    /* 130b3 */ return rax;
}
