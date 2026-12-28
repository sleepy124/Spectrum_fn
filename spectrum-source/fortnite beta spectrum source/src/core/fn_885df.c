// fn_885df
// address 0x885df  size 0x2  instructions 24
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_885df(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 885e7 */ *(u64*)(rbx + 0x12D8) = rbp;
    /* 885ee */ *(u64*)(rbx + 0x12E0) = rax;
    /* 885f5 */ push(0x10);
    /* 885f7 */ pop(rdx);
    /* 885f8 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 885fd */ eax = 0x1;
    /* 88602 */ esi ^= esi;
    /* 88604 */ *(u64*)(rbx + 0x1380) &= 0x0;
    /* 8860c */ rax <<= 0x20;
    /* 88610 */ *(u64*)(rbx + 0x1390) &= 0x0;
    /* 88618 */ rdi = (u64)(rbx + 0x1438);
    /* 8861f */ *(u64*)(rbx + 0x1328) = rax;
    /* 88626 */ rax = -0x407FFFFF40800000;
    /* 88630 */ *(u64*)(rbx + 0x1398) &= 0x0;
    /* 88638 */ *(u64*)(rbx + 0x13A0) &= 0x0;
    /* 88640 */ *(u64*)(rbx + 0x13A8) &= 0x0;
    /* 88648 */ *(u64*)(rbx + 0x13B0) &= 0x0;
    /* 88650 */ *(u64*)(rbx + 0x13B8) &= 0x0;
    /* 88658 */ *(u64*)(rbx + 0x13C8) |= -0x1;
    /* 88660 */ *(u32*)(rbx + 0x13E4) &= 0x0;
    /* 88667 */ *(u64*)(rbx + 0x13E8) &= 0x0;
    /* 8866f */ *(u64*)(rbx + 0x13F0) &= 0x0;
    /* 88677 */ *(u64*)(rbx + 0x13F8) &= 0x0;
    /* 8867f */ *(u16*)(rbx + 0x1400) &= 0x0;
}
