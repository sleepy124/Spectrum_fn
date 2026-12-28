// fn_17ca8
// address 0x17ca8  size 0x8  instructions 4
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_17ca8(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 17ca8 */ pop(rax);
    /* 17ca9 */ *(u32*)(rax rax) += eax;
    /* 17cac */ *(u8*)(rax) += al;
    /* 17cae */ *(u8*)(rax) += al;
}
