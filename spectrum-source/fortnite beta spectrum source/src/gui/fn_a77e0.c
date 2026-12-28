// fn_a77e0
// address 0xa77e0  size 0xa1  instructions 42
// callers: fn_6e2a0, fn_965b0_collapse, fn_aeeb0, fn_b1990, fn_b31c0, fn_ba2e0, fn_bbc70, fn_bfe90_d_8_4g, fn_c3dc0, fn_d4d80_close, fn_df920_advanced_tabs, fn_e3438_waiting_stable_playable_character
// calls:   fn_8eba0, fn_9f8e0
// global g_e9388 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a77e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a77e0 */ /* cmp ecx, 0xFFFFFF */
    /* a77e6 */ if (((u32)ecx <= (u32)0xFFFFFF)) goto L_a7880;
    /* a77ec */ push(r14);
    /* a77ee */ push(r13);
    /* a77f0 */ r13d = xmm0;
    /* a77f5 */ push(r12);
    /* a77f7 */ r12 = rdx;
    /* a77fa */ push(rbp);
    /* a77fb */ ebp = ecx;
    /* a77fd */ push(rbx);
    /* a77fe */ rbx = rdi;
    /* a7801 */ rdi = (u64)(rdi + 0x50);
    /* a7805 */ rsp -= 0x10;
    /* a7809 */ xmm3 = *(f32*)(g_e9388);
    /* a7811 */ xmm1 = *(f32*)(rsi + 0x4);
    /* a7816 */ xmm0 = *(f32*)(rsi);
    /* a781a */ rsi = (u64)(rsp + 0x8);
    /* a781f */ xmm2 = xmm3;
    /* a7822 */ fn_9f8e0(a0, a1, a2, a3, a4, a5);
    /* a7827 */ *(f64*)(rsp + 0x8) = xmm0;
    /* a782d */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a7832 */ xmm1 = *(f32*)(r12 + 0x4);
    /* a7839 */ xmm0 = *(f32*)(r12);
    /* a783f */ rsi = (u64)(rsp + 0x8);
    /* a7844 */ xmm3 = *(f32*)(g_e9388);
    /* a784c */ rdi = (u64)(rbx + 0x50);
    /* a7850 */ xmm2 = xmm3;
    /* a7853 */ fn_9f8e0(a0, a1, a2, a3, a4, a5);
    /* a7858 */ *(f64*)(rsp + 0x8) = xmm0;
    /* a785e */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a7863 */ rsp += 0x10;
    /* a7867 */ xmm0 = r13d;
    /* a786c */ esi = ebp;
    /* a786e */ rdi = rbx;
    /* a7871 */ edx ^= edx;
    /* a7873 */ pop(rbx);
    /* a7874 */ pop(rbp);
    /* a7875 */ pop(r12);
    /* a7877 */ pop(r13);
    /* a7879 */ pop(r14);
    /* a787b */ return fn_a77c0(a0, a1, a2, a3, a4, a5); /* tail */

    L_a7880:
    /* a7880 */ return rax;
}
