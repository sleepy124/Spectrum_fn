// fn_6fc90
// address 0x6fc90  size 0x1e  instructions 13
// callers: fn_70120_loaded_config_02d
// calls:   fn_6fc60
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6fc90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6fc90 */ fn_6fc60(a0, a1, a2, a3, a4, a5);
    /* 6fc95 */ dl = *(u8*)(rdi + 0x5);
    /* 6fc98 */ /* test dl, dl */
    /* 6fc9a */ if (((dl & dl) != 0)) goto L_6fca2;
    /* 6fc9c */ al = *(u8*)(rax);
    /* 6fc9e */ eax &= 0x1;
    /* 6fca1 */ return rax;

    L_6fca2:
    /* 6fca2 */ dl--;
    /* 6fca4 */ if (/* ne */ flags) goto L_6fcaa;
    /* 6fca6 */ rax = (s32)*(u32*)(rax);
    /* 6fca9 */ return rax;

    L_6fcaa:
    /* 6fcaa */ rax = *(u64*)(rax);
    /* 6fcad */ return rax;
}
