// fn_10870
// address 0x10870  size 0x94  instructions 44
// callers: fn_10230_seq_couldn_t_load_s, fn_8010_fn_seq_stop_pause_rate
// calls:   fn_10690, fn_15a90
// global g_17cd0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_10870(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 10870 */ push(rbp);
    /* 10871 */ rbp = rsp;
    /* 10874 */ rsp -= 0x50;
    /* 10878 */ *(u64*)(rbp - 0x10) = rdi;
    /* 1087c */ rdi = (u64)(rbp - 0x30);
    /* 10880 */ esi ^= esi;
    /* 10882 */ edx = 0x20;
    /* 10887 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 1088c */ rdi = *(u64*)(rbp - 0x10);
    /* 10890 */ rsi = (u64)(rbp - 0x30);
    /* 10894 */ fn_10690(a0, a1, a2, a3, a4, a5);
    /* 10899 */ /* test al, 0x1 */
    /* 1089b */ if (((al & 0x1) != 0)) goto L_108ac;
    /* 1089d */ xmm0 = *(f64*)(g_17cd0);
    /* 108a5 */ *(f64*)(rbp - 0x8) = xmm0;
    /* 108aa */ goto L_ext_1090e;

    L_108ac:
    /* 108ac */ eax = *(u32*)(rbp - 0x30);
    /* 108af */ *(u32*)(rbp - 0x34) = eax;
    /* 108b2 */ eax = *(u32*)(rbp - 0x28);
    /* 108b5 */ *(u32*)(rbp - 0x38) = eax;
    /* 108b8 */ eax = *(u32*)(rbp - 0x24);
    /* 108bb */ *(u32*)(rbp - 0x3C) = eax;
    /* 108be */ xmm0 = *(f32*)(rbp - 0x2C);
    /* 108c3 */ *(f32*)(rbp - 0x40) = xmm0;
    /* 108c8 */ /* cmp *(u32*)(rbp - 0x38), 0x0 */
    /* 108cc */ if (((s32)*(u32*)(rbp - 0x38) <= (s32)0x0)) goto L_108f5;
    /* 108ce */ /* asm: xmm0, dword ptr [rbp - 0x34] */
    /* 108d3 */ /* asm: xmm0, dword ptr [rbp - 0x40] */
    /* 108d8 */ /* asm: xmm0, xmm0 */
    /* 108dc */ /* asm: xmm1, dword ptr [rbp - 0x3c] */
    /* 108e1 */ /* asm: xmm0, xmm1 */
    /* 108e5 */ /* asm: xmm1, dword ptr [rbp - 0x38] */
    /* 108ea */ /* asm: xmm0, xmm1 */
    /* 108ee */ *(f64*)(rbp - 0x48) = xmm0;
    /* 108f3 */ goto L_ext_10904;

    L_108f5:
    /* 108f5 */ xmm0 = *(f64*)(g_17cd0);
    /* 108fd */ *(f64*)(rbp - 0x48) = xmm0;
    /* 10902 */ goto L_ext_10904;
    /* 10904 */ xmm0 = *(f64*)(rbp - 0x48);
    /* 10909 */ *(f64*)(rbp - 0x8) = xmm0;
    /* 1090e */ xmm0 = *(f64*)(rbp - 0x8);
    /* 10913 */ rsp += 0x50;
    /* 10917 */ pop(rbp);
    /* 10918 */ return rax;
}
