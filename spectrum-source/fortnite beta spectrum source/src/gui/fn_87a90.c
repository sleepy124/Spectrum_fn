// fn_87a90
// address 0x87a90  size 0x27  instructions 15
// callers: fn_91c70
// calls:   fn_87a80, fn_d5a80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87a90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87a90 */ push(rbp);
    /* 87a91 */ rbp = rdi;
    /* 87a94 */ push(rbx);
    /* 87a95 */ push(rax);
    /* 87a96 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* 87a9b */ rbx = (u64)(rax + 0x1);
    /* 87a9f */ rdi = rbx;
    /* 87aa2 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 87aa7 */ pop(rcx);
    /* 87aa8 */ rdx = rbx;
    /* 87aab */ rsi = rbp;
    /* 87aae */ pop(rbx);
    /* 87aaf */ /* asm: rdi, rax */
    /* 87ab1 */ pop(rbp);
    /* 87ab2 */ return fn_d59e0(a0, a1, a2, a3, a4, a5); /* tail */
}
