// fn_be2e0
// address 0xbe2e0  size 0x2d  instructions 17
// callers: fn_c3dc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_be2e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* be2e0 */ rax = *(u64*)(rdi + 0x8);
    /* be2e4 */ ecx = *(u32*)(rdi + 0x18);
    /* be2e7 */ edx = *(u32*)(rax);
    /* be2e9 */ /* cmp edx, ecx */
    /* be2eb */ if (((s32)edx > (s32)ecx)) edx = ecx;
    /* be2ee */ *(u32*)(rax) = edx;
    /* be2f0 */ edx = *(u32*)(rax + 0x4);
    /* be2f3 */ ecx = *(u32*)(rdi + 0x18);
    /* be2f6 */ /* cmp edx, ecx */
    /* be2f8 */ if (((s32)edx > (s32)ecx)) edx = ecx;
    /* be2fb */ *(u32*)(rax + 0x4) = edx;
    /* be2fe */ edx = *(u32*)(rax + 0x8);
    /* be301 */ ecx = *(u32*)(rdi + 0x18);
    /* be304 */ /* cmp edx, ecx */
    /* be306 */ if (((s32)edx > (s32)ecx)) edx = ecx;
    /* be309 */ *(u32*)(rax + 0x8) = edx;
    /* be30c */ return rax;
}
