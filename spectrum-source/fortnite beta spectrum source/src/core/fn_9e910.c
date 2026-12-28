// fn_9e910
// address 0x9e910  size 0x1a  instructions 10
// callers: fn_9e950, fn_9e9c0, fn_9ea00, fn_9ea80, fn_9f920, fn_9ff60
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9e910(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9e910 */ rax = (s32)*(u32*)(rdi + 0x8);
    /* 9e914 */ edx ^= edx;
    /* 9e916 */ /* cmp eax, *(u32*)(rdi + 0xC) */
    /* 9e919 */ if (((s32)eax >= (s32)*(u32*)(rdi + 0xC))) goto L_9e927;
    /* 9e91b */ rdx = *(u64*)(rdi);
    /* 9e91e */ ecx = (u64)(rax + 0x1);
    /* 9e921 */ *(u32*)(rdi + 0x8) = ecx;
    /* 9e924 */ dl = *(u8*)(rdx rax);

    L_9e927:
    /* 9e927 */ eax = edx;
    /* 9e929 */ return rax;
}
