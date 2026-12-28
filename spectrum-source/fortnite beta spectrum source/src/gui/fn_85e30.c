// fn_85e30
// address 0x85e30  size 0xaa  instructions 42
// callers: fn_cffe0
// calls:   fn_84400
// global g_e8648 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_85e30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 85e30 */ /* asm: rsi, rax */
    /* 85e32 */ xmm2 = *(f32*)(rdi);
    /* 85e36 */ xmm3 = *(f32*)(rdi + 0x4);
    /* 85e3b */ rsi = rdx;
    /* 85e3e */ xmm1 = *(f32*)(rax + 0x4);
    /* 85e43 */ xmm0 = *(f32*)(rax);
    /* 85e47 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 85e4c */ xmm1 = *(f32*)(rsi + 0x4);
    /* 85e51 */ xmm5 = xmm0;
    /* 85e54 */ /* asm: xmm0, xmm0, 0x55 */
    /* 85e58 */ xmm6 = xmm0;
    /* 85e5b */ xmm0 = *(f32*)(rsi);
    /* 85e5f */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 85e64 */ xmm1 = *(f32*)(rcx + 0x4);
    /* 85e69 */ xmm7 = xmm0;
    /* 85e6c */ /* asm: xmm0, xmm0, 0x55 */
    /* 85e70 */ xmm4 = xmm0;
    /* 85e73 */ xmm0 = *(f32*)(rcx);
    /* 85e77 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 85e7c */ xmm1 = xmm5;
    /* 85e7f */ xmm3 = xmm6;
    /* 85e82 */ rax = *(u64*)(rsp + 0x8);
    /* 85e87 */ /* asm: xmm1, xmm4 */
    /* 85e8b */ xmm2 = xmm0;
    /* 85e8e */ /* asm: xmm0, xmm0, 0x55 */
    /* 85e92 */ /* asm: xmm3, xmm7 */
    /* 85e96 */ /* asm: xmm5, xmm0 */
    /* 85e9a */ /* asm: xmm7, xmm0 */
    /* 85e9e */ xmm0 = *(f32*)(g_e8648);
    /* 85ea6 */ /* asm: xmm4, xmm2 */
    /* 85eaa */ /* asm: xmm6, xmm2 */
    /* 85eae */ /* asm: xmm1, xmm3 */
    /* 85eb2 */ /* asm: xmm4, xmm7 */
    /* 85eb6 */ /* asm: xmm5, xmm6 */
    /* 85eba */ /* asm: xmm4, xmm1 */
    /* 85ebe */ /* asm: xmm5, xmm1 */
    /* 85ec2 */ *(f32*)(r9) = xmm4;
    /* 85ec7 */ *(f32*)(rax) = xmm5;
    /* 85ecb */ /* asm: xmm0, dword ptr [r9] */
    /* 85ed0 */ /* asm: xmm0, xmm5 */
    /* 85ed4 */ *(f32*)(r8) = xmm0;
    /* 85ed9 */ return rax;
}
