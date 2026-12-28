// fn_89b00
// address 0x89b00  size 0x18  instructions 11
// callers: fn_89b80, fn_8c2a0, fn_8c510, fn_8cb20, fn_94000
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89b00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89b00 */ /* cmp *(u64*)(rdi + 0x3B0), rsi */
    /* 89b07 */ if ((*(u64*)(rdi + 0x3B0) != rsi)) goto L_ext_89b18; /* outside */

    L_89b09:
    /* 89b09 */ al = 0x1;
    /* 89b0b */ return rax;

    L_89b0c:
    /* 89b0c */ /* cmp rsi, rdi */
    /* 89b0f */ if ((rsi == rdi)) goto L_89b09;
    /* 89b11 */ rdi = *(u64*)(rdi + 0x3A8);
    /* 89b18 */ /* test rdi, rdi */
    /* 89b1b */ if (((rdi & rdi) != 0)) goto L_89b0c;
    /* 89b1d */ eax ^= eax;
    /* 89b1f */ return rax;
}
