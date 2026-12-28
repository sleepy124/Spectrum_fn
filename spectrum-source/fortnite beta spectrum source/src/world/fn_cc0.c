// fn_cc0
// address 0x0cc0  size 0x6c  instructions 6
// callers: fn_1670_ps4_keyboard_unavailable_couldn_t, fn_890, fn_a340, fn_ad10_selectisland, fn_bc80_default_kismetsystemlibrary, fn_c7c0_conv_softclasspathtosoftclassref
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cc0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 00cc0 */ push(rbp);
    /* 00cc1 */ rbp = rsp;
    /* 00cc4 */ *(u64*)(rbp - 0x8) = rdi;
    /* 00cc8 */ *(u64*)(rbp - 0x10) = rsi;
    /* 00ccc */ *(u32*)(rbp - 0x14) = edx;
    /* 00ccf */ *(u32*)(rbp - 0x18) = 0x0;
}
