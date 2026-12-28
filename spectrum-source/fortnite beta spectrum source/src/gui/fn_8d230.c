// fn_8d230
// address 0x8d230  size 0x70  instructions 22
// callers: fn_96240, fn_9d410_missing_text, fn_9def0_sourceextern
// calls:   fn_845a0, fn_87b90
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8d230(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8d230 */ push(rbx);
    /* 8d231 */ rbx = *(u64*)(g_143850);
    /* 8d238 */ *(u8*)(rbx + 0x20FC) = 0x0;
    /* 8d23f */ rdi = (u64)(rbx + 0x2110);
    /* 8d246 */ fn_845a0(a0, a1, a2, a3, a4, a5);
    /* 8d24b */ eax = 0xFFFFFFFF;
    /* 8d250 */ rdi = *(u64*)(rbx + 0x2198);
    /* 8d257 */ *(u64*)(rbx + 0x2178) = 0x7F7FFFFF;
    /* 8d262 */ rax <<= 0x20;
    /* 8d266 */ *(u32*)(rbx + 0x2174) &= 0x0;
    /* 8d26d */ *(u64*)(rbx + 0x2180) = rax;
    /* 8d274 */ /* test rdi, rdi */
    /* 8d277 */ if (((rdi & rdi) == 0)) goto L_8d28e;
    /* 8d279 */ *(u64*)(rbx + 0x2190) &= 0x0;
    /* 8d281 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 8d286 */ *(u64*)(rbx + 0x2198) &= 0x0;

    L_8d28e:
    /* 8d28e */ push(0x10);
    /* 8d290 */ rdi = (u64)(rbx + 0x21A0);
    /* 8d297 */ pop(rdx);
    /* 8d298 */ esi ^= esi;
    /* 8d29a */ pop(rbx);
    /* 8d29b */ return fn_d5a00(a0, a1, a2, a3, a4, a5); /* tail */
}
