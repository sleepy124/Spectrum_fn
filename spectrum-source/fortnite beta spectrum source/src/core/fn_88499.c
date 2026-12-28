// fn_88499
// address 0x88499  size 0x2  instructions 40
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_88499(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8849c */ *(u64*)(rbx + 0x26C0) &= 0x0;
    /* 884a4 */ push(0x16);
    /* 884a6 */ pop(rdx);
    /* 884a7 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 884ac */ eax = 0x101;
    /* 884b1 */ *(u64*)(rbx + 0x26F8) &= 0x0;
    /* 884b9 */ rdi = (u64)(rbx + 0x2768);
    /* 884c0 */ *(u64*)(rbx + 0x2700) &= 0x0;
    /* 884c8 */ *(u64*)(rbx + 0x2708) &= 0x0;
    /* 884d0 */ *(u64*)(rbx + 0x2710) &= 0x0;
    /* 884d8 */ *(u32*)(rbx + 0x2718) &= 0x0;
    /* 884df */ *(u64*)(rbx + 0x273C) &= 0x0;
    /* 884e7 */ *(u64*)(rbx + 0x2744) &= 0x0;
    /* 884ef */ rax <<= 0x28;
    /* 884f3 */ esi ^= esi;
    /* 884f5 */ *(u64*)(rbx + 0x274C) = rax;
    /* 884fc */ eax = 0xFFFFFFFF;
    /* 88501 */ *(u64*)(rbx + 0x2754) |= -0x1;
    /* 88509 */ *(u64*)(rbx + 0x2778) &= 0x0;
    /* 88511 */ *(u64*)(rbx + 0x2780) &= 0x0;
    /* 88519 */ *(u64*)(rbx + 0x2790) &= 0x0;
    /* 88521 */ *(u64*)(rbx + 0x2798) &= 0x0;
    /* 88529 */ *(u64*)(rbx + 0x275C) = rax;
    /* 88530 */ push(0x38);
    /* 88532 */ pop(rdx);
    /* 88533 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 88538 */ esi ^= esi;
    /* 8853a */ rdi = (u64)(rbx + 0x27A0);
    /* 88541 */ *(u32*)(rbx + 0x278C) = 0xFF7FFFFF;
    /* 8854b */ push(0x3C);
    /* 8854d */ pop(rdx);
    /* 8854e */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 88553 */ *(u64*)(rbx + 0x28E8) &= 0x0;
    /* 8855b */ *(u64*)(rbx + 0x28F0) &= 0x0;
    /* 88563 */ /* test rbp, rbp */
    /* 88566 */ *(u64*)(rbx + 0xE0) = rbx;
    /* 8856d */ *(u64*)(rbx + 0x2358) = rbx;
    /* 88574 */ *(u8*)(rbx) = 0x0;
    /* 88577 */ *(u64*)(rbx + 0x10A0) = 0x0;
    /* 88582 */ *(u64*)(rbx + 0x10A8) = 0x0;
}
