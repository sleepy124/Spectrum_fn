// fn_6fc60
// address 0x6fc60  size 0x1c  instructions 11
// callers: fn_6fc90, fn_70120_loaded_config_02d
// global g_6fc10 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6fc60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6fc60 */ rax = (u64)&g_6fc10;
    /* 6fc67 */ /* cmp *(u8*)(rdi + 0x4), 0x0 */
    /* 6fc6b */ if ((*(u8*)(rdi + 0x4) == 0x0)) goto L_6fc76;
    /* 6fc6d */ rax = *(u64*)(rax - 0x16648);
    /* 6fc74 */ goto L_ext_6fc7c;

    L_6fc76:
    /* 6fc76 */ rax -= 0x6C400;
    /* 6fc7c */ /* test rax, rax */
    /* 6fc7f */ if (((rax & rax) == 0)) goto L_ext_6fc87; /* outside */
    /* 6fc81 */ edx = *(u32*)(rdi + 0x8);
    /* 6fc84 */ rax += rdx;
    /* 6fc87 */ return rax;
}
