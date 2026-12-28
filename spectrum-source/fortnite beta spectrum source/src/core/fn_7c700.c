// fn_7c700
// address 0x7c700  size 0x22  instructions 11
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7c700(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7c700 */ push(rbp);
    /* 7c701 */ rbp = rsp;
    /* 7c704 */ push(r15);
    /* 7c706 */ push(r14);
    /* 7c708 */ push(r13);
    /* 7c70a */ push(r12);
    /* 7c70c */ push(rbx);
    /* 7c70d */ rsp -= 0x828;
    /* 7c714 */ rax = *(u64*)(g_103a5c86);
    /* 7c71b */ /* asm: xmm0, xmm0, xmm0 */
    /* 7c71f */ r15 = rdi;
}
