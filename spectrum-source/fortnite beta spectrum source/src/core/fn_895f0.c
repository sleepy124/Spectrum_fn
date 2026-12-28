// fn_895f0
// address 0x895f0  size 0x1e  instructions 8
// callers: fn_916f0_invalid_flags_isitemhovered
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_895f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 895f0 */ rax = *(u64*)(g_143850);
    /* 895f7 */ edx = *(u32*)(rax + 0x1EE4);
    /* 895fd */ /* cmp *(u32*)(rax + 0x1D70), edx */
    /* 89603 */ al = ((*(u32*)(rax + 0x1D70) == edx) ? 1 : 0); /* sete */
    /* 89606 */ /* test edx, edx */
    /* 89608 */ dl = (((edx & edx) != 0) ? 1 : 0); /* setne */
    /* 8960b */ eax &= edx;
    /* 8960d */ return rax;
}
