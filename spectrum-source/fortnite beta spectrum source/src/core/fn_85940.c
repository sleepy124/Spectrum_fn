// fn_85940
// address 0x85940  size 0x24  instructions 14
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_85940(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 85940 */ push(r15);
    /* 85942 */ /* asm: xmm0, r9d */
    /* 85947 */ xmm5 = 0;
    /* 8594a */ r15 = rdi;
    /* 8594d */ push(r14);
    /* 8594f */ xmm4 = xmm5;
    /* 85952 */ r14 = rcx;
    /* 85955 */ push(r13);
    /* 85957 */ r13 = rdx;
    /* 8595a */ push(r12);
    /* 8595c */ push(rbp);
    /* 8595d */ rbp = r8;
    /* 85960 */ push(rbx);
    /* 85961 */ ebx = r9d;
}
