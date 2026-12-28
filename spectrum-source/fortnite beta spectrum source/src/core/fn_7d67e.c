// fn_7d67e
// address 0x7d67e  size 0x28  instructions 12
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d67e(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d67e */ push(rbp);
    /* 7d67f */ rbp = rsp;
    /* 7d682 */ push(r15);
    /* 7d684 */ push(r14);
    /* 7d686 */ push(r12);
    /* 7d688 */ push(rbx);
    /* 7d689 */ rsp -= 0x30;
    /* 7d68d */ r12 = *(u64*)(g_7d2e126);
    /* 7d694 */ rbx = rdi;
    /* 7d697 */ rax = *(u64*)(r12);
    /* 7d69b */ *(u64*)(rbp - 0x28) = rax;
    /* 7d69f */ r14 = *(u64*)(rdi + 0x1248);
}
