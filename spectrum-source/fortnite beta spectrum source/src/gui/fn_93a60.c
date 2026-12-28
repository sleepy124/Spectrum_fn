// fn_93a60
// address 0x93a60  size 0x57  instructions 19
// callers: fn_965b0_collapse
// calls:   fn_90e90, fn_937f0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93a60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93a60 */ push(rbp);
    /* 93a61 */ push(rbx);
    /* 93a62 */ push(rax);
    /* 93a63 */ rbx = *(u64*)(g_143850);
    /* 93a6a */ ebp = *(u32*)(rbx + 0xC10);
    /* 93a70 */ rdi = (u64)(rbx + 0x1360);
    /* 93a77 */ fn_90e90(a0, a1, a2, a3, a4, a5);
    /* 93a7c */ rsi = (u64)(rbx + 0x1D30);
    /* 93a83 */ rdi = (u64)(rbx + 0x1E80);
    /* 93a8a */ *(u32*)(rax + 0x70) = ebp;
    /* 93a8d */ xmm0 = *(f32*)(rbx + 0x24F8);
    /* 93a95 */ *(u32*)(rbx + 0x1D30) &= 0xFFFFFBFF;
    /* 93a9f */ *(f32*)(rbx + 0xC10) = xmm0;
    /* 93aa7 */ fn_937f0(a0, a1, a2, a3, a4, a5);
    /* 93aac */ *(u16*)(rbx + 0x24FC)++;
    /* 93ab3 */ pop(rdx);
    /* 93ab4 */ pop(rbx);
    /* 93ab5 */ pop(rbp);
    /* 93ab6 */ return rax;
}
