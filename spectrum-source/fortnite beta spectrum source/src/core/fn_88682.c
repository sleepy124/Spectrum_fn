// fn_88682
// address 0x88682  size 0x3  instructions 29
// callers: (none)
// global g_e86b0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_88682(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 88687 */ *(u64*)(rbx + 0x1404) &= 0x0;
    /* 8868f */ *(u64*)(rbx + 0x140C) &= 0x0;
    /* 88697 */ *(u16*)(rbx + 0x1414) &= 0x0;
    /* 8869f */ *(u64*)(rbx + 0x1428) &= 0x0;
    /* 886a7 */ *(u64*)(rbx + 0x1430) &= 0x0;
    /* 886af */ *(u32*)(rbx + 0x13D0) = 0x0;
    /* 886b9 */ *(u8*)(rbx + 0x1402) = 0x0;
    /* 886c0 */ *(u8*)(rbx + 0x1416) = 0x0;
    /* 886c7 */ *(u64*)(rbx + 0x141C) = rax;
    /* 886ce */ *(u8*)(rbx + 0x1418) = 0xFF;
    /* 886d5 */ push(0xC);
    /* 886d7 */ pop(rdx);
    /* 886d8 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 886dd */ push(0x8);
    /* 886df */ esi ^= esi;
    /* 886e1 */ rdi = (u64)(rbx + 0x1444);
    /* 886e8 */ pop(rdx);
    /* 886e9 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 886ee */ xmm0 = *(f64*)(g_e86b0);
    /* 886f6 */ *(u64*)(rbx + 0x144C) &= 0x0;
    /* 886fe */ *(u32*)(rbx + 0x1D20) &= 0x0;
    /* 88705 */ *(u64*)(rbx + 0x1D2C) &= 0x0;
    /* 8870d */ *(u64*)(rbx + 0x1EE0) &= 0x0;
    /* 88715 */ *(u8*)(rbx + 0x1D24) = 0x0;
    /* 8871c */ *(u64*)(rbx + 0x1EE8) &= 0x0;
    /* 88724 */ *(u8*)(rbx + 0x1E38) = 0x0;
    /* 8872b */ *(u32*)(rbx + 0x1F28) = 0x2;
    /* 88735 */ *(u8*)(rbx + 0x1F7A) = 0x0;
    /* 8873c */ *(u64*)(rbx + 0x1F84) = rbp;
}
