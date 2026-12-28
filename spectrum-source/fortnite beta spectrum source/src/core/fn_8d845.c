// fn_8d845
// address 0x8d845  size 0x2  instructions 8
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8d845(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8d847 */ *(f32*)(rdi + 0x128) = xmm1;
    /* 8d84f */ /* asm: xmm0, xmm2 */
    /* 8d853 */ /* asm: xmm2, dword ptr [rdi + 0x12c] */
    /* 8d85b */ *(f32*)(rdi + 0x13C) = xmm0;
    /* 8d863 */ *(f32*)(rdi + 0x12C) = xmm2;
    /* 8d86b */ pop(rax);
    /* 8d86c */ return rax;
    /* 8d86d */ return rax;
}
