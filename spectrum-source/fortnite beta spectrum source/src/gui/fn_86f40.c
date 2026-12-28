// fn_86f40
// address 0x86f40  size 0x32  instructions 11
// callers: fn_bae80, fn_bb0e0, fn_bbc70, fn_be970_col3f
// calls:   fn_86940
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86f40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86f40 */ rsp -= 0x18;
    /* 86f44 */ xmm0 = *(v4f32*)(rdi);
    /* 86f47 */ rax = *(u64*)(g_143850);
    /* 86f4e */ *(v4f32*)(rsp) = xmm0;
    /* 86f52 */ xmm0 = *(f32*)(rax + 0xC10);
    /* 86f5a */ /* asm: xmm0, dword ptr [rdi + 0xc] */
    /* 86f5f */ rdi = rsp;
    /* 86f62 */ *(f32*)(rsp + 0xC) = xmm0;
    /* 86f68 */ fn_86940(a0, a1, a2, a3, a4, a5);
    /* 86f6d */ rsp += 0x18;
    /* 86f71 */ return rax;
}
