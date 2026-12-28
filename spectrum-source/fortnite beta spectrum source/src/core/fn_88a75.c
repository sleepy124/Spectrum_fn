// fn_88a75
// address 0x88a75  size 0x7  instructions 13
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_88a75(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 88a7c */ *(u32*)(rbx + 0x1D28) &= 0x0;
    /* 88a83 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 88a88 */ *(u64*)(rbx + 0x28D4) = rbp;
    /* 88a8f */ esi ^= esi;
    /* 88a91 */ rdi = (u64)(rbx + 0x28F8);
    /* 88a98 */ *(u64*)(rbx + 0x28CC) &= 0x0;
    /* 88aa0 */ *(u64*)(rbx + 0x28DC) |= -0x1;
    /* 88aa8 */ push(0x40);
    /* 88aaa */ pop(rdx);
    /* 88aab */ pop(rax);
    /* 88aac */ pop(rbx);
    /* 88aad */ pop(rbp);
    /* 88aae */ return fn_d5a00(a0, a1, a2, a3, a4, a5); /* tail */
}
