// fn_8b920
// address 0x8b920  size 0x1c  instructions 5
// callers: fn_ba0c0, fn_bb3e0, fn_bce50_combopopup, fn_be970_col3f, fn_c6b20, fn_c8560, fn_cf3e0_02x_02x_02x_02x, fn_cffe0, fn_d1c30_previewing_picker
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b920(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b920 */ rax = *(u64*)(g_143850);
    /* 8b927 */ xmm0 = *(f32*)(rax + 0xC54);
    /* 8b92f */ /* asm: xmm0, xmm0 */
    /* 8b933 */ /* asm: xmm0, dword ptr [rax + 0x10a8] */
    /* 8b93b */ return rax;
}
