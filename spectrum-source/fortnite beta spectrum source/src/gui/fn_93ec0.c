// fn_93ec0
// address 0x93ec0  size 0x3f  instructions 17
// callers: fn_965b0_collapse
// calls:   fn_93e70
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93ec0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93ec0 */ push(rbp);
    /* 93ec1 */ ebp = edi;
    /* 93ec3 */ push(rbx);
    /* 93ec4 */ rsp -= 0x18;
    /* 93ec8 */ rbx = *(u64*)(g_143850);
    /* 93ecf */ *(u32*)(rsp + 0x8) = edi;
    /* 93ed3 */ rsi = (u64)(rsp + 0x8);
    /* 93ed8 */ rax = *(u64*)(rbx + 0x1390);
    /* 93edf */ rdi = (u64)(rbx + 0x1E70);
    /* 93ee6 */ eax = *(u32*)(rax + 0x10);
    /* 93ee9 */ *(u32*)(rsp + 0xC) = eax;
    /* 93eed */ fn_93e70(a0, a1, a2, a3, a4, a5);
    /* 93ef2 */ *(u32*)(rbx + 0x1D2C) = ebp;
    /* 93ef8 */ rsp += 0x18;
    /* 93efc */ pop(rbx);
    /* 93efd */ pop(rbp);
    /* 93efe */ return rax;
}
