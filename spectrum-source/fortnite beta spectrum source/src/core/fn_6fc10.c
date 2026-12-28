// fn_6fc10
// address 0x6fc10  size 0x11  instructions 7
// callers: fn_70090_data_goldhen_spectrum_config_02d, fn_70120_loaded_config_02d
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6fc10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6fc10 */ eax ^= eax;

    L_6fc12:
    /* 6fc12 */ cl = *(u8*)(rsi rax);
    /* 6fc15 */ *(u8*)(rdi rax) = cl;
    /* 6fc18 */ rax++;
    /* 6fc1b */ /* cmp rdx, rax */
    /* 6fc1e */ if ((rdx != rax)) goto L_6fc12;
    /* 6fc20 */ return rax;
}
