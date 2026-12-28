// fn_b4850
// address 0xb4850  size 0x20  instructions 9
// callers: fn_90640, fn_b4870
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b4850(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b4850 */ rax = (s32)*(u32*)(rsi - 0x4);
    /* b4854 */ rdx = (s32)*(u32*)(rdi);
    /* b4857 */ rcx = *(u64*)(rdi + 0x8);
    /* b485b */ rax += rsi;
    /* b485e */ rdx = (u64)(rcx rdx + 0x4);
    /* b4863 */ /* cmp rax, rdx */
    /* b4866 */ edx = 0x0;
    /* b486b */ if (/* e */ flags) rax = rdx;
    /* b486f */ return rax;
}
