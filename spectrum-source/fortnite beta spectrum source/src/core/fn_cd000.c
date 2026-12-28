// fn_cd000
// address 0xcd000  size 0x18  instructions 10
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cd000(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cd000 */ push(r15);
    /* cd002 */ push(r14);
    /* cd004 */ r14 = rsi;
    /* cd007 */ push(r13);
    /* cd009 */ push(r12);
    /* cd00b */ r12d = ecx;
    /* cd00e */ push(rbp);
    /* cd00f */ ebp = xmm1;
    /* cd013 */ push(rbx);
    /* cd014 */ ebx = xmm2;
}
