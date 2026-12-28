// fn_169a6
// address 0x169a6  size 0x12  instructions 8
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_169a6(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 169a6 */ *(u8*)(rax) += al;
    /* 169a8 */ *(u8*)(rax) |= al;
    /* 169aa */ *(u8*)(rax) += al;
    /* 169ac */ *(u8*)(rax) += al;
    /* 169ae */ *(u8*)(rax) += al;
    /* 169b0 */ eax += *(u32*)(rax);
    /* 169b4 */ *(u8*)(rax) += al;
    /* 169b6 */ *(u8*)(rax) += al;
}
