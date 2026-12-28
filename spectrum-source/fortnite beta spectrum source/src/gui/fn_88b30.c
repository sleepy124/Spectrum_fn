// fn_88b30
// address 0x88b30  size 0x19  instructions 7
// callers: fn_8f920, fn_c3dc0, fn_c9390_3ff_3ff_3ff_3ff
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_88b30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 88b30 */ rsi = rdi;
    /* 88b33 */ rdi = *(u64*)(g_143850);
    /* 88b3a */ rax = *(u64*)(rdi + 0xBD0);
    /* 88b41 */ /* test rax, rax */
    /* 88b44 */ if (((rax & rax) == 0)) goto L_88b48;
    /* 88b46 */ /* jmp rax */

    L_88b48:
    /* 88b48 */ return rax;
}
