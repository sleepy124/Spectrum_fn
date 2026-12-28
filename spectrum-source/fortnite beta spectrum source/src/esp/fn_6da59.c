// fn_6da59
// address 0x6da59  size 0xf2  instructions 59
// callers: fn_63810
// calls:   fn_6ee23, fn_6f23e
// global g_74070 (width 8)
// global g_74078 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6da59(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6da59 */ push(rbp);
    /* 6da5a */ push(rbx);
    /* 6da5b */ rsp -= 0x28;
    /* 6da5f */ rbx = *(u64*)(rsi + 0x1B0);
    /* 6da66 */ rbp = *(u64*)(rdi + 0x320);
    /* 6da6d */ rdi = rbx;
    /* 6da70 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6da75 */ /* test eax, eax */
    /* 6da77 */ if (((eax & eax) != 0)) goto L_6da86;

    L_6da79:
    /* 6da79 */ xmm0 = *(f64*)(g_74070);
    /* 6da81 */ goto L_ext_6db4b;

    L_6da86:
    /* 6da86 */ rdi = rbp;
    /* 6da89 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6da8e */ /* test eax, eax */
    /* 6da90 */ if (((eax & eax) == 0)) goto L_6da79;
    /* 6da92 */ rax = *(u64*)(rbp);
    /* 6da96 */ /* test rax, rax */
    /* 6da99 */ if (((rax & rax) == 0)) goto L_6da79;
    /* 6da9b */ rax = *(u64*)(rax + 0x7F8);
    /* 6daa2 */ /* test rax, rax */
    /* 6daa5 */ if (((rax & rax) == 0)) goto L_6da79;
    /* 6daa7 */ rdi = (u64)(rsp + 0x8);
    /* 6daac */ rsi = rbp;
    /* 6daaf */ call rax;
    /* 6dab1 */ rsp -= 0x20;
    /* 6dab5 */ rax = *(u64*)(rsp + 0x38);
    /* 6daba */ xmm0 = *(v4f32*)(rsp + 0x28);
    /* 6dabf */ *(u64*)(rsp + 0x10) = rax;
    /* 6dac4 */ *(v4f32*)(rsp) = xmm0;
    /* 6dac8 */ fn_6ee23(a0, a1, a2, a3, a4, a5);
    /* 6dacd */ rsp += 0x20;
    /* 6dad1 */ /* test eax, eax */
    /* 6dad3 */ if (((eax & eax) == 0)) goto L_6da79;
    /* 6dad5 */ xmm0 = *(v4f32*)(rbx + 0x200);
    /* 6dadc */ rsp -= 0x20;
    /* 6dae0 */ *(v4f32*)(rsp) = xmm0;
    /* 6dae4 */ rax = *(u64*)(rbx + 0x210);
    /* 6daeb */ *(u64*)(rsp + 0x10) = rax;
    /* 6daf0 */ fn_6ee23(a0, a1, a2, a3, a4, a5);
    /* 6daf5 */ rsp += 0x20;
    /* 6daf9 */ /* test eax, eax */
    /* 6dafb */ if (((eax & eax) == 0)) goto L_6da79;
    /* 6db01 */ xmm0 = *(f64*)(rbx + 0x200);
    /* 6db09 */ xmm2 = *(f64*)(rbx + 0x208);
    /* 6db11 */ /* asm: xmm0, qword ptr [rsp + 8] */
    /* 6db17 */ /* asm: xmm2, qword ptr [rsp + 0x10] */
    /* 6db1d */ xmm1 = *(f64*)(rbx + 0x210);
    /* 6db25 */ /* asm: xmm1, qword ptr [rsp + 0x18] */
    /* 6db2b */ /* asm: xmm0, xmm0 */
    /* 6db2f */ /* asm: xmm2, xmm2 */
    /* 6db33 */ /* asm: xmm1, xmm1 */
    /* 6db37 */ /* asm: xmm0, xmm2 */
    /* 6db3b */ /* asm: xmm0, xmm1 */
    /* 6db3f */ /* asm: xmm0, xmm0 */
    /* 6db43 */ /* asm: xmm0, qword ptr [rip + 0x652d] */
    /* 6db4b */ rsp += 0x28;
    /* 6db4f */ pop(rbx);
    /* 6db50 */ pop(rbp);
    /* 6db51 */ return rax;
}
