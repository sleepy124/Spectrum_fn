// fn_6ef72
// address 0x6ef72  size 0x3a  instructions 13
// callers: fn_13fd0, fn_14990, fn_63810, fn_68ef1_assault_rifle
// calls:   fn_6f366
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6ef72(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6ef72 */ push(rdx);
    /* 6ef73 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6ef78 */ /* test rax, rax */
    /* 6ef7b */ if (((rax & rax) == 0)) goto L_6efa6;
    /* 6ef7d */ /* cmp *(u32*)(rax + 0x62F8), 0x0 */
    /* 6ef84 */ if ((*(u32*)(rax + 0x62F8) == 0x0)) goto L_6efa6;
    /* 6ef86 */ xmm4 = *(f64*)(rax + 0x6300);
    /* 6ef8e */ /* asm: xmm0, xmm4 */
    /* 6ef92 */ /* asm: xmm1, xmm4 */
    /* 6ef96 */ /* asm: xmm0, qword ptr [rax + 0x6308] */
    /* 6ef9e */ /* asm: xmm1, qword ptr [rax + 0x6310] */

    L_6efa6:
    /* 6efa6 */ pop(rax);
    /* 6efa7 */ goto L_ext_1aca0;
}
