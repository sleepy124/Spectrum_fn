// fn_92060
// address 0x92060  size 0x2c  instructions 9
// callers: fn_b5b35, fn_c0fe0
// calls:   fn_91c20
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_92060(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 92060 */ rsp -= 0x18;
    /* 92064 */ rax = *(u64*)(g_143850);
    /* 9206b */ *(u32*)(rsp + 0xC) = edi;
    /* 9206f */ rsi = (u64)(rsp + 0xC);
    /* 92074 */ rdi = *(u64*)(rax + 0x1390);
    /* 9207b */ rdi += 0x108;
    /* 92082 */ fn_91c20(a0, a1, a2, a3, a4, a5);
    /* 92087 */ rsp += 0x18;
    /* 9208b */ return rax;
}
