// fn_6eeb9
// address 0x6eeb9  size 0x42  instructions 15
// callers: fn_13fd0, fn_63810, fn_67e9b, fn_68ef1_assault_rifle, fn_6a1b2
// calls:   fn_6f366
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6eeb9(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6eeb9 */ push(rdx);
    /* 6eeba */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6eebf */ /* test rax, rax */
    /* 6eec2 */ if (((rax & rax) == 0)) goto L_6eef5;
    /* 6eec4 */ /* cmp *(u32*)(rax + 0x62F8), 0x0 */
    /* 6eecb */ if ((*(u32*)(rax + 0x62F8) == 0x0)) goto L_6eef5;
    /* 6eecd */ xmm6 = *(f64*)(rax + 0x6300);
    /* 6eed5 */ /* asm: xmm2, xmm6 */
    /* 6eed9 */ /* asm: xmm3, xmm6 */
    /* 6eedd */ /* asm: xmm0, xmm6 */
    /* 6eee1 */ /* asm: xmm1, xmm6 */
    /* 6eee5 */ /* asm: xmm0, qword ptr [rax + 0x6308] */
    /* 6eeed */ /* asm: xmm1, qword ptr [rax + 0x6310] */

    L_6eef5:
    /* 6eef5 */ pop(rax);
    /* 6eef6 */ goto L_ext_1ab80;
}
