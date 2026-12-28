// fn_7cd07
// address 0x7cd07  size 0xe  instructions 5
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7cd07(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7cd07 */ push(rbp);
    /* 7cd08 */ rbp = rsp;
    /* 7cd0b */ /* asm: dword ptr [rdi + 0x280], xmm0 */
    /* 7cd13 */ pop(rbp);
    /* 7cd14 */ return rax;
}
