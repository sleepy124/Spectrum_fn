// fn_8cfa0
// address 0x8cfa0  size 0x3c  instructions 13
// callers: fn_9d410_missing_text, fn_c0ab0
// calls:   fn_8cf60
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8cfa0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8cfa0 */ r9d = edi;
    /* 8cfa3 */ r8d = esi;
    /* 8cfa6 */ edi = ecx;
    /* 8cfa8 */ esi = edx;
    /* 8cfaa */ rcx = *(u64*)(g_143850);
    /* 8cfb1 */ sil |= 0x80;
    /* 8cfb5 */ fn_8cf60(a0, a1, a2, a3, a4, a5);
    /* 8cfba */ *(u8*)(rcx + 0x1F7A) = 0x1;
    /* 8cfc1 */ *(u32*)(rcx + 0x1F88) = r9d;
    /* 8cfc8 */ *(u32*)(rcx + 0x1F90) = r8d;
    /* 8cfcf */ *(u32*)(rcx + 0x1F7C) = esi;
    /* 8cfd5 */ *(u32*)(rcx + 0x1F80) = edi;
    /* 8cfdb */ return rax;
}
