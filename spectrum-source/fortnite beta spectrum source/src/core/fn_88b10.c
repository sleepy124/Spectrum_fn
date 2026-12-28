// fn_88b10
// address 0x88b10  size 0x1d  instructions 7
// callers: fn_c3dc0
// global g_e785c (width 8)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_88b10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 88b10 */ rdi = *(u64*)(g_143850);
    /* 88b17 */ rax = *(u64*)(rdi + 0xBC8);
    /* 88b1e */ /* test rax, rax */
    /* 88b21 */ if (((rax & rax) == 0)) goto L_88b25;
    /* 88b23 */ /* jmp rax */

    L_88b25:
    /* 88b25 */ rax = (u64)&g_e785c;
    /* 88b2c */ return rax;
}
