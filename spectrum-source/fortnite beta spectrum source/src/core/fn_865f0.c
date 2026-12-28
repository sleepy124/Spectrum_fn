// fn_865f0
// address 0x865f0  size 0x21  instructions 13
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_865f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 865f0 */ push(r15);
    /* 865f2 */ rsi = (s32)esi;
    /* 865f5 */ r15 = r8;
    /* 865f8 */ push(r14);
    /* 865fa */ r14 = (u64)(rdi rsi * 2 - 0x2);
    /* 865ff */ push(r13);
    /* 86601 */ r13 = rcx;
    /* 86604 */ push(r12);
    /* 86606 */ r12 = rdi;
    /* 86609 */ push(rbp);
    /* 8660a */ rbp = rdx;
    /* 8660d */ push(rbx);
    /* 8660e */ rbx = rdi;
}
