// fn_d1be9
// address 0xd1be9  size 0x42  instructions 17
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d1be9(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d1be9 */ rsp -= 0x10;
    /* d1bed */ xmm0 = *(f32*)(rsi + 0x8);
    /* d1bf2 */ rax = *(u64*)(rsi);
    /* d1bf5 */ rsi = rsp;
    /* d1bf8 */ *(u32*)(rsp + 0xC) = 0x3F800000;
    /* d1c00 */ *(u64*)(rsp) = rax;
    /* d1c04 */ *(f32*)(rsp + 0x8) = xmm0;
    /* d1c0a */ fn_cffe0(a0, a1, a2, a3, a4, a5);
    /* d1c0f */ /* test al, al */
    /* d1c11 */ if (((al & al) == 0)) goto L_d1c25;
    /* d1c13 */ rdx = *(u64*)(rsp);
    /* d1c17 */ xmm0 = *(f32*)(rsp + 0x8);
    /* d1c1d */ *(u64*)(rbx) = rdx;
    /* d1c20 */ *(f32*)(rbx + 0x8) = xmm0;

    L_d1c25:
    /* d1c25 */ rsp += 0x10;
    /* d1c29 */ pop(rbx);
    /* d1c2a */ return rax;
}
