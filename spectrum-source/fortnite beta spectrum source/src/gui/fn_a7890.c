// fn_a7890
// address 0xa7890  size 0xb3  instructions 48
// callers: fn_87340, fn_87470, fn_87570, fn_8d360, fn_95c90, fn_965b0_collapse, fn_9e320, fn_aeeb0, fn_bae80, fn_be970_col3f, fn_bf580, fn_d9680, fn_df920_advanced_tabs, fn_e3438_waiting_stable_playable_character
// calls:   fn_9f8c0, fn_9f8e0, fn_a58b0
// global g_e9388 (width 4)
// global g_e9400 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a7890(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a7890 */ /* cmp ecx, 0xFFFFFF */
    /* a7896 */ if (((u32)ecx <= (u32)0xFFFFFF)) goto L_a7942;
    /* a789c */ push(r12);
    /* a789e */ xmm4 = xmm0;
    /* a78a1 */ r12d = xmm1;
    /* a78a6 */ push(rbp);
    /* a78a7 */ ebp = ecx;
    /* a78a9 */ ecx = r8d;
    /* a78ac */ push(rbx);
    /* a78ad */ rbx = rdi;
    /* a78b0 */ rsp -= 0x10;
    /* a78b4 */ /* test *(u8*)(rdi + 0x30), 0x1 */
    /* a78b8 */ xmm5 = *(f32*)(rsi);
    /* a78bc */ xmm6 = *(f32*)(rsi + 0x4);
    /* a78c1 */ xmm0 = *(f32*)(rdx);
    /* a78c5 */ rsi = rsp;
    /* a78c8 */ xmm1 = *(f32*)(rdx + 0x4);
    /* a78cd */ if (/* e */ flags) goto L_a78e7;
    /* a78cf */ xmm3 = *(f32*)(g_e9388);
    /* a78d7 */ xmm2 = xmm3;
    /* a78da */ fn_9f8c0(a0, a1, a2, a3, a4, a5);
    /* a78df */ *(f64*)(rsp + 0x8) = xmm0;
    /* a78e5 */ goto L_a7908;

    L_a78e7:
    /* a78e7 */ xmm3 = *(f32*)(g_e9400);
    /* a78ef */ xmm2 = xmm3;
    /* a78f2 */ fn_9f8c0(a0, a1, a2, a3, a4, a5);
    /* a78f7 */ xmm3 = *(f32*)(g_e9388);
    /* a78ff */ *(f64*)(rsp + 0x8) = xmm0;
    /* a7905 */ xmm2 = xmm3;

    L_a7908:
    /* a7908 */ xmm1 = xmm6;
    /* a790b */ xmm0 = xmm5;
    /* a790e */ rdi = rbx;
    /* a7911 */ fn_9f8e0(a0, a1, a2, a3, a4, a5);
    /* a7916 */ rdx = (u64)(rsp + 0x8);
    /* a791b */ *(f64*)(rsp) = xmm0;
    /* a7920 */ xmm0 = xmm4;
    /* a7923 */ fn_a58b0(a0, a1, a2, a3, a4, a5);
    /* a7928 */ push(0x1);
    /* a792a */ pop(rdx);
    /* a792b */ xmm0 = r12d;
    /* a7930 */ esi = ebp;
    /* a7932 */ rdi = rbx;
    /* a7935 */ rsp += 0x10;
    /* a7939 */ pop(rbx);
    /* a793a */ pop(rbp);
    /* a793b */ pop(r12);
    /* a793d */ return fn_a77c0(a0, a1, a2, a3, a4, a5); /* tail */

    L_a7942:
    /* a7942 */ return rax;
}
