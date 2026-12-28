// fn_d5a00
// address 0xd5a00  size 0x13  instructions 8
// callers: fn_845a0, fn_85630_imgui_log_txt, fn_85890, fn_87eb0, fn_8e830_window, fn_8fba0, fn_91af0, fn_91c70, fn_92120, fn_93120, fn_94420, fn_a27a0, fn_a2930, fn_a36a0, fn_a36e0, fn_a3ab0, fn_a3e40, fn_a4ca0, fn_a6540, fn_a9ff0, fn_aa3c0, fn_ab810, fn_ad460, fn_adeb0, fn_b1470_table, fn_b2e30, fn_b3540, fn_b3e70, fn_b52e0, fn_b5ff8, fn_be250, fn_c0860, fn_c0f80, fn_c3dc0, fn_d3eb0, fn_d4d80_close
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d5a00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d5a00 */ eax ^= eax;

    L_d5a02:
    /* d5a02 */ /* cmp rax, rdx */
    /* d5a05 */ if ((rax == rdx)) goto L_d5a10;
    /* d5a07 */ *(u8*)(rdi rax) = sil;
    /* d5a0b */ rax++;
    /* d5a0e */ goto L_d5a02;

    L_d5a10:
    /* d5a10 */ /* asm: rdi, rax */
    /* d5a12 */ return rax;
}
