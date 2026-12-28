// fn_7cfa9
// address 0x7cfa9  size 0x1a  instructions 9
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7cfa9(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7cfa9 */ push(rbp);
    /* 7cfaa */ rbp = rsp;
    /* 7cfad */ push(r15);
    /* 7cfaf */ push(r14);
    /* 7cfb1 */ push(r12);
    /* 7cfb3 */ push(rbx);
    /* 7cfb4 */ rsp -= 0x50;
    /* 7cfb8 */ r12 = *(u64*)(g_e4b5d39);
    /* 7cfbf */ r15 = (u64)(rdi + 0x68);
}
