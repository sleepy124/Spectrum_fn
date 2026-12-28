// fn_8a3f0
// address 0x8a3f0  size 0x4d  instructions 18
// callers: fn_8a910, fn_8d020
// calls:   fn_8a200
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a3f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a3f0 */ rsp -= 0x18;
    /* 8a3f4 */ *(f32*)(rsp + 0xC) = xmm0;
    /* 8a3fa */ *(f32*)(rsp + 0x8) = xmm1;
    /* 8a400 */ fn_8a200(a0, a1, a2, a3, a4, a5);
    /* 8a405 */ /* cmp *(u8*)(rax), 0x0 */
    /* 8a408 */ if ((*(u8*)(rax) == 0x0)) goto L_8a436;
    /* 8a40a */ xmm1 = *(f32*)(rax + 0x4);
    /* 8a40f */ rax = *(u64*)(g_143850);
    /* 8a416 */ xmm3 = *(f32*)(rsp + 0x8);
    /* 8a41c */ xmm2 = *(f32*)(rsp + 0xC);
    /* 8a422 */ xmm4 = xmm1;
    /* 8a425 */ /* asm: xmm4, dword ptr [rax + 0x18] */
    /* 8a42a */ rsp += 0x18;
    /* 8a42e */ xmm0 = xmm4;
    /* 8a431 */ return fn_8a330(a0, a1, a2, a3, a4, a5); /* tail */

    L_8a436:
    /* 8a436 */ eax ^= eax;
    /* 8a438 */ rsp += 0x18;
    /* 8a43c */ return rax;
}
