// fn_790f0
// address 0x790f0  size 0x9  instructions 5
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_790f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 790f0 */ /* asm: esi, eax */
    /* 790f1 */ *(u8*)(rax) += al;
    /* 790f3 */ *(u8*)(rcx) += al;
    /* 790f5 */ *(u32*)(rax) += eax;
    /* 790f7 */ ah += dh;
}
