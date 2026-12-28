// fn_7bce0
// address 0x7bce0  size 0x25  instructions 15
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7bce0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7bce0 */ push(rbp);
    /* 7bce1 */ rbp = rsp;
    /* 7bce4 */ push(r15);
    /* 7bce6 */ push(r14);
    /* 7bce8 */ push(rax);
    /* 7bce9 */ eax |= 0x177C0283;
    /* 7bcee */ /* asm: dword ptr [rax], eax */
    /* 7bcf0 */ *(u8*)(rax) += al;
    /* 7bcf2 */ *(u8*)(rcx) += bl;
    /* 7bcf4 */ *(u8*)(rax) += al;
    /* 7bcf6 */ *(u8*)(rax) += al;
    /* 7bcf8 */ push(rbx);
    /* 7bcf9 */ rsp -= 0x50;
    /* 7bcfd */ r12 = *(u64*)(g_28b8e64);
    /* 7bd04 */ /* sign extend for idiv */
}
