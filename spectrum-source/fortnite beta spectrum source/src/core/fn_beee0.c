// fn_beee0
// address 0xbeee0  size 0x23  instructions 7
// callers: fn_bef10
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_beee0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* beee0 */ rcx = *(u64*)(g_ef650);
    /* beee7 */ edx = (u8)sil;
    /* beeeb */ esi = edi;
    /* beeed */ rcx = *(u64*)(rcx);
    /* beef0 */ rcx = *(u64*)(rcx + 0x1390);
    /* beef7 */ rdi = *(u64*)(rcx + 0x1B8);
    /* beefe */ return fn_8ee20(a0, a1, a2, a3, a4, a5); /* tail */
}
