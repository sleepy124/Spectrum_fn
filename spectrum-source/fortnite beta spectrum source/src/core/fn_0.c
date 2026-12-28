// fn_0
// address 0x0000  size 0x11  instructions 6
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 00000 */ eax |= 0x51DA3;
    /* 00005 */ rax = *(u64*)(rbp - 0x20);
    /* 00009 */ *(u32*)(rax) = ecx;
    /* 0000b */ rsp += 0x30;
    /* 0000f */ pop(rbp);
    /* 00010 */ return rax;
}
