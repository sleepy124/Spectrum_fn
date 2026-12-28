// fn_7ce02
// address 0x7ce02  size 0x1d  instructions 8
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7ce02(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7ce02 */ push(rbp);
    /* 7ce03 */ rbp = rsp;
    /* 7ce06 */ push(r14);
    /* 7ce08 */ push(rbx);
    /* 7ce09 */ rsp -= 0x80;
    /* 7ce10 */ /* asm: xmm7, xmm2, xmm0 */
    /* 7ce14 */ /* asm: xmm8, xmm3, xmm1 */
    /* 7ce18 */ r14 = *(u64*)(g_e4cbd62);
}
