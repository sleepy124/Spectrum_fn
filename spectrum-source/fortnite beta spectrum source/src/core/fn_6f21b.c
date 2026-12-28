// fn_6f21b
// address 0x6f21b  size 0x2  instructions 14
// callers: fn_63810
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f21b(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f21b */ eax ^= eax;
    /* 6f21d */ /* test rsi, rsi */
    /* 6f220 */ if (((rsi & rsi) == 0)) goto L_ext_6f237; /* outside */
    /* 6f222 */ dl = *(u8*)(rsi rax);
    /* 6f225 */ /* test dl, dl */
    /* 6f227 */ if (((dl & dl) == 0)) goto L_ext_6f237; /* outside */
    /* 6f229 */ /* cmp rax, 0x3F */
    /* 6f22d */ if ((rax == 0x3F)) goto L_ext_6f237; /* outside */
    /* 6f22f */ *(u8*)(rdi rax) = dl;
    /* 6f232 */ rax++;
    /* 6f235 */ goto L_ext_6f222;
    /* 6f237 */ eax = eax;
    /* 6f239 */ *(u8*)(rdi rax) = 0x0;
    /* 6f23d */ return rax;
}
