// fn_14ce0
// address 0x14ce0  size 0x51  instructions 22
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_14ce0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 14ce0 */ push(rbp);
    /* 14ce1 */ rbp = rsp;
    /* 14ce4 */ rsp -= 0x40;
    /* 14ce8 */ *(u64*)(rbp - 0x8) = rdi;
    /* 14cec */ *(u32*)(rbp - 0xC) = esi;
    /* 14cef */ rdi = (u64)(rbp - 0x3C);
    /* 14cf3 */ esi ^= esi;
    /* 14cf5 */ edx = 0x30;
    /* 14cfa */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 14cff */ rdi = (u64)(rbp - 0x3C);
    /* 14d03 */ rsi = *(u64*)(rbp - 0x8);
    /* 14d07 */ edx = 0x20;
    /* 14d0c */ fn_15c90(a0, a1, a2, a3, a4, a5);
    /* 14d11 */ rax = (s32)*(u32*)(rbp - 0xC);
    /* 14d15 */ *(u64*)(rbp - 0x1C) = rax;
    /* 14d19 */ edi = 0x7;
    /* 14d1e */ rsi = (u64)(rbp - 0x3C);
    /* 14d22 */ fn_14b90(a0, a1, a2, a3, a4, a5);
    /* 14d27 */ rax = *(u64*)(rbp - 0x14);
    /* 14d2b */ rsp += 0x40;
    /* 14d2f */ pop(rbp);
    /* 14d30 */ return rax;
}
