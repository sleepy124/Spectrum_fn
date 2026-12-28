// fn_70070
// address 0x70070  size 0x1a  instructions 10
// callers: fn_70120_loaded_config_02d, fn_70390_data_goldhen_spectrum_active_bin
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_70070(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 70070 */ eax ^= eax;

    L_70072:
    /* 70072 */ dl = *(u8*)(rsi rax);
    /* 70075 */ /* test dl, dl */
    /* 70077 */ if (((dl & dl) == 0)) goto L_70085;
    /* 70079 */ *(u8*)(rdi rax) = dl;
    /* 7007c */ rax++;
    /* 7007f */ /* cmp rax, 0x3F */
    /* 70083 */ if ((rax != 0x3F)) goto L_70072;

    L_70085:
    /* 70085 */ *(u8*)(rdi rax) = 0x0;
    /* 70089 */ return rax;
}
