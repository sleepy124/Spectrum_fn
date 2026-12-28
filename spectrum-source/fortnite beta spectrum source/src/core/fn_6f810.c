// fn_6f810
// address 0x6f810  size 0x1f  instructions 7
// callers: (none)
// global g_6f810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f810(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f810 */ rax = (u64)&g_6f810;
    /* 6f817 */ /* cmp *(u32*)(rax - 0xCFF8), 0x2 */
    /* 6f81e */ if ((*(u32*)(rax - 0xCFF8) != 0x2)) goto L_6f829;
    /* 6f820 */ rax = (u64)(rax - 0x82A);
    /* 6f827 */ /* jmp rax */

    L_6f829:
    /* 6f829 */ eax = 0x1;
    /* 6f82e */ return rax;
}
