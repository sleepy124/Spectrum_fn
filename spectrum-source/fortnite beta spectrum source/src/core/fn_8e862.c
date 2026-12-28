// fn_8e862
// address 0x8e862  size 0x2  instructions 20
// callers: (none)
// global g_83c60 (width 8)
// global g_83d00 (width 8)
// global g_897a0 (width 8)
// global g_8e750 (width 8)
// global g_8fc50 (width 8)
// global g_8fcb0 (width 8)
// global g_e8d30 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8e862(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8e865 */ rdi = (u64)(rsp + 0x8);
    /* 8e86a */ *(u32*)(rsp + 0x10) = eax;
    /* 8e86e */ rax = (u64)&g_8e750;
    /* 8e875 */ *(u64*)(rsp + 0x18) = rax;
    /* 8e87a */ rax = (u64)&g_8fc50;
    /* 8e881 */ *(u64*)(rsp + 0x28) = rax;
    /* 8e886 */ rax = (u64)&g_83d00;
    /* 8e88d */ *(u64*)(rsp + 0x30) = rax;
    /* 8e892 */ rax = (u64)&g_897a0;
    /* 8e899 */ *(u64*)(rsp + 0x38) = rax;
    /* 8e89e */ rax = (u64)&g_8fcb0;
    /* 8e8a5 */ *(u64*)(rsp + 0x40) = rax;
    /* 8e8aa */ fn_8d9d0(a0, a1, a2, a3, a4, a5);
    /* 8e8af */ fn_b1470_table(a0, a1, a2, a3, a4, a5);
    /* 8e8b4 */ push(0xA);
    /* 8e8b6 */ rdi = (u64)&g_e8d30;
    /* 8e8bd */ pop(rsi);
    /* 8e8be */ fn_8dbb0(a0, a1, a2, a3, a4, a5);
    /* 8e8c3 */ rax = (u64)&g_83c60;
    /* 8e8ca */ edi = 0xD0;
}
