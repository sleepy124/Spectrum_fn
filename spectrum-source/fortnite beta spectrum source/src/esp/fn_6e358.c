// fn_6e358
// address 0x6e358  size 0xb4  instructions 45
// callers: fn_13fd0, fn_68ef1_assault_rifle
// calls:   fn_6cd97, fn_6f366, imp_1ab80
// global g_74050 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6e358(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6e358 */ push(rbp);
    /* 6e359 */ push(rbx);
    /* 6e35a */ rsp -= 0x38;
    /* 6e35e */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6e363 */ *(f64*)(rsp + 0x20) = xmm4;
    /* 6e369 */ xmm6 = *(f64*)(rax + 0x6300);
    /* 6e371 */ *(f64*)(rsp + 0x28) = xmm5;
    /* 6e377 */ /* asm: xmm0, xmm6 */
    /* 6e37b */ /* asm: xmm1, xmm6 */
    /* 6e37f */ /* asm: xmm0, qword ptr [rax + 0x6308] */
    /* 6e387 */ /* asm: xmm2, xmm6 */
    /* 6e38b */ /* asm: xmm1, qword ptr [rax + 0x6310] */
    /* 6e393 */ /* asm: xmm3, xmm6 */
    /* 6e397 */ xmm6 = *(f64*)(g_74050);
    /* 6e39f */ /* asm: xmm0, xmm0, 8 */
    /* 6e3a5 */ /* asm: xmm1, xmm1, 8 */
    /* 6e3ab */ /* asm: xmm2, xmm2, 8 */
    /* 6e3b1 */ /* asm: xmm3, xmm3, 8 */
    /* 6e3b7 */ /* asm: xmm6, xmm3 */
    /* 6e3bb */ *(f64*)(rsp + 0x8) = xmm1;
    /* 6e3c1 */ *(f64*)(rsp + 0x18) = xmm3;
    /* 6e3c7 */ *(f64*)(rsp) = xmm0;
    /* 6e3cc */ *(f64*)(rsp + 0x10) = xmm2;
    /* 6e3d2 */ push(0x1);
    /* 6e3d4 */ pop(rbx);
    /* 6e3d5 */ push(0x3);
    /* 6e3d7 */ pop(rax);
    /* 6e3d8 */ if (/* be */ flags) ebx = eax;
    /* 6e3db */ ebp ^= ebp;
    /* 6e3dd */ /* asm: xmm6, ebx */
    /* 6e3e1 */ eax = (u64)(rbx rbx);
    /* 6e3e4 */ /* asm: xmm7, eax */
    /* 6e3e8 */ /* asm: xmm1, xmm6 */
    /* 6e3ec */ /* asm: xmm3, xmm7 */
    /* 6e3f0 */ imp_1ab80(a0, a1, a2, a3, a4, a5);

    L_6e3f5:
    /* 6e3f5 */ esi = ebp;
    /* 6e3f7 */ rdi = rsp;
    /* 6e3fa */ ebp++;
    /* 6e3fc */ fn_6cd97(a0, a1, a2, a3, a4, a5);
    /* 6e401 */ /* cmp ebx, ebp */
    /* 6e403 */ if ((ebx != ebp)) goto L_6e3f5;
    /* 6e405 */ rsp += 0x38;
    /* 6e409 */ pop(rbx);
    /* 6e40a */ pop(rbp);
    /* 6e40b */ return rax;
}
