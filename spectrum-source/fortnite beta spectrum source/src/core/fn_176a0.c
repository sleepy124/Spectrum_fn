// fn_176a0
// address 0x176a0  size 0x18  instructions 11
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_176a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 176a0 */ /* asm: edi, eax */
    /* 176a1 */ /* asm: eax, 3 */
    /* 176a6 */ *(u8*)(rax) += al;
    /* 176a8 */ push(rax);
    /* 176a9 */ al += 0x0;
    /* 176ac */ *(u8*)(rax) += al;
    /* 176ae */ *(u8*)(rax) += al;
    /* 176b0 */ *(u8*)(rax) |= al;
    /* 176b2 */ *(u8*)(rax) += al;
    /* 176b4 */ *(u8*)(rax) += al;
    /* 176b6 */ *(u8*)(rax) += al;
}
