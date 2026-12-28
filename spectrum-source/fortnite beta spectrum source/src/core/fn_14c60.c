// fn_14c60
// address 0x14c60  size 0x72  instructions 25
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_14c60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 14c60 */ push(rbp);
    /* 14c61 */ rbp = rsp;
    /* 14c64 */ rsp -= 0xA0;
    /* 14c6b */ *(u64*)(rbp - 0x8) = rdi;
    /* 14c6f */ *(u64*)(rbp - 0x10) = rsi;
    /* 14c73 */ rdi = (u64)(rbp - 0x9C);
    /* 14c7a */ esi ^= esi;
    /* 14c7c */ edx = 0x8C;
    /* 14c81 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 14c86 */ rdi = (u64)(rbp - 0x9C);
    /* 14c8d */ rsi = *(u64*)(rbp - 0x8);
    /* 14c91 */ edx = 0x20;
    /* 14c96 */ fn_15c90(a0, a1, a2, a3, a4, a5);
    /* 14c9b */ rdi = (u64)(rbp - 0x9C);
    /* 14ca2 */ rdi += 0x20;
    /* 14ca6 */ rsi = *(u64*)(rbp - 0x10);
    /* 14caa */ edx = 0x64;
    /* 14caf */ fn_15c90(a0, a1, a2, a3, a4, a5);
    /* 14cb4 */ edi = 0x6;
    /* 14cb9 */ rsi = (u64)(rbp - 0x9C);
    /* 14cc0 */ fn_14b90(a0, a1, a2, a3, a4, a5);
    /* 14cc5 */ rax = *(u64*)(rbp - 0x18);
    /* 14cc9 */ rsp += 0xA0;
    /* 14cd0 */ pop(rbp);
    /* 14cd1 */ return rax;
}
