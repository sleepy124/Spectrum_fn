// fn_d59e0
// address 0xd59e0  size 0x15  instructions 9
// callers: fn_89a18, fn_8d9d0, fn_8e7e0, fn_8e830_window, fn_8eba0, fn_8ec50, fn_8ef60, fn_8fba0, fn_8fe70, fn_8ff90, fn_90100, fn_90640, fn_90fc0, fn_91010, fn_91130, fn_911b0, fn_91340, fn_913c0, fn_91450, fn_91a70, fn_91af0, fn_91bd0, fn_91c20, fn_920d0, fn_92120, fn_922f0, fn_92380, fn_92a10, fn_92a60, fn_93120, fn_934f0, fn_93580, fn_937a0, fn_937f0, fn_93ac0, fn_93b50, fn_93ba0, fn_93c30, fn_93e20, fn_93e70, fn_94f40, fn_94f90, fn_965b0_collapse, fn_9e170, fn_9e1c0, fn_9e320, fn_9f390, fn_a0ae0, fn_a1530, fn_a3e80, fn_a4be0, fn_a5090, fn_a6090, fn_a60e0, fn_a6270, fn_a64f0, fn_a6730, fn_a68b0, fn_aa180, fn_aa280, fn_ad2a0, fn_ad2f0, fn_ad410, fn_ad570, fn_ad860, fn_ad8f0, fn_af840, fn_b2e30, fn_b3540, fn_b3c20, fn_b4ed0, fn_b52e0, fn_b5ff8, fn_b8130, fn_be000, fn_c0fe0, fn_c3000, fn_c3dc0, fn_c6970, fn_c7510, fn_c7590, fn_c7800, fn_c78c0, fn_ce840, fn_cf3e0_02x_02x_02x_02x, fn_cffe0, fn_d1c30_previewing_picker, fn_d36c0, fn_d3e60, fn_d3eb0, fn_d4d80_close, fn_d5a20
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d59e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d59e0 */ eax ^= eax;

    L_d59e2:
    /* d59e2 */ /* cmp rax, rdx */
    /* d59e5 */ if ((rax == rdx)) goto L_d59f2;
    /* d59e7 */ cl = *(u8*)(rsi rax);
    /* d59ea */ *(u8*)(rdi rax) = cl;
    /* d59ed */ rax++;
    /* d59f0 */ goto L_d59e2;

    L_d59f2:
    /* d59f2 */ /* asm: rdi, rax */
    /* d59f4 */ return rax;
}
