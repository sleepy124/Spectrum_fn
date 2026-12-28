// fn_83810
// address 0x83810  size 0xf  instructions 6
// callers: fn_86110
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_83810(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 83810 */ edx = (u64)(rdi - 0x61);
    /* 83813 */ eax = edi;
    /* 83815 */ eax &= 0xFFFFFFDF;
    /* 83818 */ /* cmp dl, 0x1A */
    /* 8381b */ if (((u8)dl >= (u8)0x1A)) eax = edi;
    /* 8381e */ return rax;
}
