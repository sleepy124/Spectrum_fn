// fn_91530
// address 0x91530  size 0xd  instructions 4
// callers: fn_91540, fn_915f0, fn_91640, fn_91690, fn_91920, fn_94420, fn_9def0_sourceextern
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91530(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91530 */ rdx = (s32)*(u32*)(rdi);
    /* 91533 */ rax = *(u64*)(rdi + 0x8);
    /* 91537 */ rax = (u64)(rax rdx * 4 - 0x4);
    /* 9153c */ return rax;
}
