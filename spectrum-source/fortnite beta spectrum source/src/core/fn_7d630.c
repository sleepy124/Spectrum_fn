// fn_7d630
// address 0x7d630  size 0x29  instructions 13
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d630(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d630 */ push(rbp);
    /* 7d631 */ rbp = rsp;
    /* 7d634 */ push(r15);
    /* 7d636 */ push(r14);
    /* 7d638 */ push(r13);
    /* 7d63a */ push(r12);
    /* 7d63c */ push(rbx);
    /* 7d63d */ rsp -= 0x38;
    /* 7d641 */ r13 = *(u64*)(g_7d32650);
    /* 7d648 */ rbx = rsi;
    /* 7d64b */ rax = *(u64*)(r13);
    /* 7d64f */ *(u64*)(rbp - 0x30) = rax;
    /* 7d653 */ esi = *(u32*)(rdi + 0x15EC);
}
