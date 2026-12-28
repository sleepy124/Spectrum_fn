// fn_be310
// address 0xbe310  size 0xe  instructions 5
// callers: fn_c3dc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_be310(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* be310 */ rax = *(u64*)(rdi + 0x8);
    /* be314 */ edx = *(u32*)(rax + 0x8);
    /* be317 */ /* cmp *(u32*)(rax + 0x4), edx */
    /* be31a */ al = ((*(u32*)(rax + 0x4) != edx) ? 1 : 0); /* setne */
    /* be31d */ return rax;
}
