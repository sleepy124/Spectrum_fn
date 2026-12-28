// fn_ba710_scrollx
// address 0xba710  size 0x1b  instructions 6
// callers: fn_bad90, fn_c3dc0
// str 0xef665 "#SCROLLX"
// str 0xef66e "#SCROLLY"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ba710_scrollx(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ba710 */ /* test esi, esi */
    /* ba712 */ rax = (u64)&str_ef665; /* "#SCROLLX" */
    /* ba719 */ rsi = (u64)&str_ef66e; /* "#SCROLLY" */
    /* ba720 */ if (/* e */ flags) rsi = rax;
    /* ba724 */ edx ^= edx;
    /* ba726 */ return fn_91540(a0, a1, a2, a3, a4, a5); /* tail */
}
