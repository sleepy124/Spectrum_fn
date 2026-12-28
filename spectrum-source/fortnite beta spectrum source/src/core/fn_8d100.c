// fn_8d100
// address 0x8d100  size 0x21  instructions 11
// callers: fn_8d130, fn_9d410_missing_text
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8d100(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8d100 */ al = *(u8*)(rdi + 0xCD);
    /* 8d106 */ /* test al, al */
    /* 8d108 */ if (((al & al) == 0)) goto L_8d120;
    /* 8d10a */ eax ^= eax;
    /* 8d10c */ /* cmp *(u64*)(rdi + 0x3B0), rdi */
    /* 8d113 */ if ((*(u64*)(rdi + 0x3B0) != rdi)) goto L_8d120;
    /* 8d115 */ al = *(u8*)(rdi + 0x16);
    /* 8d118 */ al >>= 0x1;
    /* 8d11a */ eax &= 0x1;
    /* 8d11d */ eax ^= 0x1;

    L_8d120:
    /* 8d120 */ return rax;
}
