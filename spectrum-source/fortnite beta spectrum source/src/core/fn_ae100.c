// fn_ae100
// address 0xae100  size 0x3a  instructions 15
// callers: fn_af990, fn_afa40, fn_b0270_missing_text
// global g_ef449 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ae100(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ae100 */ /* cmp *(u8*)(rdi + 0x237), 0x0 */
    /* ae107 */ if ((*(u8*)(rdi + 0x237) != 0x0)) goto L_ae11c;
    /* ae109 */ eax = (s16)*(u16*)(rdi + 0x206);
    /* ae110 */ /* cmp eax, esi */
    /* ae112 */ if (((s32)eax > (s32)esi)) goto L_ae11c;

    L_ae114:
    /* ae114 */ rax = (u64)&g_ef449;
    /* ae11b */ return rax;

    L_ae11c:
    /* ae11c */ rsi = (s32)esi;
    /* ae11f */ /* asm: rsi, rsi, 0x74 */
    /* ae123 */ rsi += *(u64*)(rdi + 0x18);
    /* ae127 */ rax = (s16)*(u16*)(rsi + 0x54);
    /* ae12c */ /* cmp ax, -0x1 */
    /* ae130 */ if ((ax == -0x1)) goto L_ae114;
    /* ae132 */ rax += *(u64*)(rdi + 0x198);
    /* ae139 */ return rax;
}
