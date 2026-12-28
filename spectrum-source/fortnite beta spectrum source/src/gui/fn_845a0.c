// fn_845a0
// address 0x845a0  size 0x2b  instructions 14
// callers: fn_87eb0, fn_8d230
// calls:   fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_845a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 845a0 */ push(rbx);
    /* 845a1 */ esi ^= esi;
    /* 845a3 */ rbx = rdi;
    /* 845a6 */ rdi = (u64)(rdi + 0x18);
    /* 845aa */ *(u64*)(rdi - 0x18) &= 0x0;
    /* 845af */ *(u64*)(rdi - 0x10) &= 0x0;
    /* 845b4 */ *(u32*)(rdi - 0x8) &= 0x0;
    /* 845b8 */ push(0x21);
    /* 845ba */ pop(rdx);
    /* 845bb */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 845c0 */ *(u32*)(rbx + 0x14) |= 0xFFFFFFFF;
    /* 845c4 */ *(u16*)(rbx + 0x39) &= 0x0;
    /* 845c9 */ pop(rbx);
    /* 845ca */ return rax;
}
