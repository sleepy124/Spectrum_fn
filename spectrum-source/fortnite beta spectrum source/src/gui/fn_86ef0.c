// fn_86ef0
// address 0x86ef0  size 0x46  instructions 14
// callers: fn_87340, fn_87470, fn_87570, fn_891c0, fn_8d360, fn_8f400, fn_8f4b0, fn_8f5f0, fn_965b0_collapse, fn_9e320, fn_ae3e0, fn_afb40_call_should_only_done_while, fn_b1990, fn_b31c0, fn_b5ff8, fn_b9480, fn_b9d40, fn_ba0c0, fn_ba2e0, fn_ba5b0, fn_ba850, fn_bae80, fn_bb0e0, fn_bb3e0, fn_bce50_combopopup, fn_be970_col3f, fn_bf580, fn_bfe90_d_8_4g, fn_c0fe0, fn_c1940, fn_c1cb0, fn_c3dc0, fn_c8560, fn_c8b70, fn_ca290, fn_ca7e0_333, fn_ce840, fn_d32f0, fn_d36c0, fn_d4d80_close
// calls:   fn_86940
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86ef0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86ef0 */ rsp -= 0x18;
    /* 86ef4 */ rax = (s32)edi;
    /* 86ef7 */ rdx = *(u64*)(g_143850);
    /* 86efe */ rax += 0xF;
    /* 86f02 */ rdi = rsp;
    /* 86f05 */ /* asm: xmm0, dword ptr [rdx + 0xc10] */
    /* 86f0d */ rax <<= 0x4;
    /* 86f11 */ /* asm: xmm0, dword ptr [rdx + rax + 0xc28] */
    /* 86f1a */ xmm1 = *(v4f32*)(rdx rax + 0xC1C);
    /* 86f22 */ *(v4f32*)(rsp) = xmm1;
    /* 86f26 */ *(f32*)(rsp + 0xC) = xmm0;
    /* 86f2c */ fn_86940(a0, a1, a2, a3, a4, a5);
    /* 86f31 */ rsp += 0x18;
    /* 86f35 */ return rax;
}
