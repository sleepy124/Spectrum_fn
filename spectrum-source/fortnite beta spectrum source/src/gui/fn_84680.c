// fn_84680
// address 0x84680  size 0x4d  instructions 17
// callers: fn_846d0, fn_965b0_collapse, fn_99e40_navupdatewindowing, fn_b0460, fn_b5b35
// calls:   fn_84280
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84680(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84680 */ xmm5 = *(f32*)(rsi + 0xC);
    /* 84685 */ xmm4 = *(f32*)(rsi + 0x8);
    /* 8468a */ xmm3 = *(f32*)(rsi + 0x4);
    /* 8468f */ xmm2 = *(f32*)(rsi);
    /* 84693 */ xmm1 = *(f32*)(rdi + 0x4);
    /* 84698 */ xmm0 = *(f32*)(rdi);
    /* 8469c */ fn_84280(a0, a1, a2, a3, a4, a5);
    /* 846a1 */ xmm1 = *(f32*)(rdi + 0xC);
    /* 846a6 */ *(f64*)(rdi) = xmm0;
    /* 846aa */ xmm0 = *(f32*)(rdi + 0x8);
    /* 846af */ xmm5 = *(f32*)(rsi + 0xC);
    /* 846b4 */ xmm4 = *(f32*)(rsi + 0x8);
    /* 846b9 */ xmm3 = *(f32*)(rsi + 0x4);
    /* 846be */ xmm2 = *(f32*)(rsi);
    /* 846c2 */ fn_84280(a0, a1, a2, a3, a4, a5);
    /* 846c7 */ *(f64*)(rdi + 0x8) = xmm0;
    /* 846cc */ return rax;
}
