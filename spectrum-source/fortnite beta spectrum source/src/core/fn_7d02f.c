// fn_7d02f
// address 0x7d02f  size 0xd  instructions 11
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d02f(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d02f */ push(rbp);
    /* 7d030 */ rbp = rsp;
    /* 7d033 */ rax = *(u64*)(rdi + 0xAF0);
    /* 7d03a */ pop(rbp);
    /* 7d03b */ return rax;
    /* 7d03f */ push(rbp);
    /* 7d040 */ rbp = rsp;
    /* 7d043 */ rax = *(u64*)(rdi);
    /* 7d046 */ (**(u64*)(rax + 0x16A8))();
}
