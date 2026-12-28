// fn_14490
// address 0x14490  size 0x56  instructions 24
// callers: fn_145e0, fn_147d0
// calls:   fn_15cb0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_14490(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 14490 */ push(rbp);
    /* 14491 */ rbp = rsp;
    /* 14494 */ rsp -= 0x20;
    /* 14498 */ *(u64*)(rbp - 0x8) = rdi;
    /* 1449c */ *(u64*)(rbp - 0x10) = rsi;
    /* 144a0 */ *(u64*)(rbp - 0x18) = rdx;
    /* 144a4 */ rcx = *(u64*)(rbp - 0x18);
    /* 144a8 */ rax = *(u64*)(rbp - 0x8);
    /* 144ac */ *(u64*)(rax + 0x36) = rcx;
    /* 144b0 */ rdi = *(u64*)(rbp - 0x10);
    /* 144b4 */ esi = 0xE;
    /* 144b9 */ edx = 0x7;
    /* 144be */ fn_15cb0(a0, a1, a2, a3, a4, a5);
    /* 144c3 */ rax = *(u64*)(rbp - 0x10);
    /* 144c7 */ rcx = *(u64*)(rbp - 0x8);
    /* 144cb */ rdx = *(u64*)(rcx + 0x30);
    /* 144cf */ *(u64*)(rax) = rdx;
    /* 144d2 */ edx = *(u32*)(rcx + 0x38);
    /* 144d5 */ *(u32*)(rax + 0x8) = edx;
    /* 144d8 */ cx = *(u16*)(rcx + 0x3C);
    /* 144dc */ *(u16*)(rax + 0xC) = cx;
    /* 144e0 */ rsp += 0x20;
    /* 144e4 */ pop(rbp);
    /* 144e5 */ return rax;
}
