// fn_6b6e8
// address 0x6b6e8  size 0x265  instructions 10
// callers: (none)
// calls:   fn_67188, fn_6ee23, fn_6efe6, fn_6f23e, fn_6f2c3, fn_6f341
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6b6e8(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6b6ec */ rax = *(u64*)(rsp);
    /* 6b6f0 */ *(u64*)(r12 + 0x10) = rax;
    /* 6b6f5 */ rsp += 0x18;
    /* 6b6f9 */ pop(rbx);
    /* 6b6fa */ pop(rbp);
    /* 6b6fb */ pop(r12);
    /* 6b6fd */ pop(r13);
    /* 6b6ff */ pop(r14);
    /* 6b701 */ pop(r15);
    /* 6b703 */ return rax;
}
