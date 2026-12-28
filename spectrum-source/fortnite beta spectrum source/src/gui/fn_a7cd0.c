// fn_a7cd0
// address 0xa7cd0  size 0x127  instructions 73
// callers: fn_c8560, fn_ca290
// calls:   fn_8eba0
// global g_e9384 (width 4)
// global g_e9388 (width 4)
// global g_e938c (width 4)
// global g_e93d8 (width 4)
// global g_e9404 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a7cd0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a7cd0 */ push(r14);
    /* a7cd2 */ xmm5 = xmm0;
    /* a7cd5 */ xmm2 = xmm1;
    /* a7cd8 */ r14 = rdi;
    /* a7cdb */ push(r13);
    /* a7cdd */ xmm6 = xmm5;
    /* a7ce0 */ /* asm: xmm5, xmm5, 0x55 */
    /* a7ce4 */ rdi = (u64)(rdi + 0x50);
    /* a7ce8 */ push(r12);
    /* a7cea */ push(rbp);
    /* a7ceb */ ebp = esi;
    /* a7ced */ push(rbx);
    /* a7cee */ rsp -= 0x20;
    /* a7cf2 */ xmm3 = *(f32*)(g_e9384);
    /* a7cfa */ /* asm: xmm2, dword ptr [rip + 0x41702] */
    /* a7d02 */ xmm4 = *(f32*)(g_e9388);
    /* a7d0a */ rsi = (u64)(rsp + 0x18);
    /* a7d0f */ xmm0 = xmm3;
    /* a7d12 */ /* asm: xmm0, xmm2 */
    /* a7d17 */ /* asm: xmm2, xmm0 */
    /* a7d1a */ /* asm: xmm0, xmm3 */
    /* a7d1d */ /* asm: xmm0, xmm2 */
    /* a7d20 */ xmm2 = xmm0;
    /* a7d23 */ *(f32*)(rsp + 0xC) = xmm0;
    /* a7d29 */ /* asm: xmm2, xmm4 */
    /* a7d2d */ /* asm: xmm1, xmm2 */
    /* a7d31 */ xmm2 = xmm0;
    /* a7d34 */ /* asm: xmm2, dword ptr [rip + 0x41650] */
    /* a7d3c */ xmm3 = xmm1;
    /* a7d3f */ /* asm: xmm3, dword ptr [rip + 0x41691] */
    /* a7d47 */ *(f32*)(rsp + 0x8) = xmm3;
    /* a7d4d */ /* asm: xmm4, xmm3 */
    /* a7d51 */ /* asm: xmm6, xmm2 */
    /* a7d55 */ /* asm: xmm2, xmm5 */
    /* a7d59 */ /* asm: xmm6, xmm3 */
    /* a7d5d */ /* asm: xmm2, xmm1 */
    /* a7d61 */ xmm1 = xmm6;
    /* a7d64 */ /* asm: xmm2, xmm4 */
    /* a7d68 */ r13d = xmm6;
    /* a7d6d */ /* asm: xmm1, xmm3 */
    /* a7d71 */ ebx = xmm2;
    /* a7d75 */ *(f32*)(rsp + 0x18) = xmm1;
    /* a7d7b */ xmm1 = xmm2;
    /* a7d7e */ /* asm: xmm1, xmm3 */
    /* a7d82 */ *(f32*)(rsp + 0x1C) = xmm1;
    /* a7d88 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a7d8d */ rsi = (u64)(rsp + 0x18);
    /* a7d92 */ rdi = (u64)(r14 + 0x50);
    /* a7d96 */ *(u32*)(rsp + 0x18) = r13d;
    /* a7d9b */ *(u32*)(rsp + 0x1C) = ebx;
    /* a7d9f */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a7da4 */ xmm3 = *(f32*)(rsp + 0x8);
    /* a7daa */ xmm1 = r13d;
    /* a7daf */ rsi = (u64)(rsp + 0x18);
    /* a7db4 */ rdi = (u64)(r14 + 0x50);
    /* a7db8 */ /* asm: xmm3, xmm3 */
    /* a7dbc */ /* asm: xmm1, xmm3 */
    /* a7dc0 */ *(f32*)(rsp + 0x18) = xmm1;
    /* a7dc6 */ xmm1 = ebx;
    /* a7dca */ /* asm: xmm1, xmm3 */
    /* a7dce */ *(f32*)(rsp + 0x1C) = xmm1;
    /* a7dd4 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a7dd9 */ xmm0 = *(f32*)(rsp + 0xC);
    /* a7ddf */ esi = ebp;
    /* a7de1 */ rdi = r14;
    /* a7de4 */ rsp += 0x20;
    /* a7de8 */ edx ^= edx;
    /* a7dea */ pop(rbx);
    /* a7deb */ pop(rbp);
    /* a7dec */ pop(r12);
    /* a7dee */ pop(r13);
    /* a7df0 */ pop(r14);
    /* a7df2 */ return fn_a77c0(a0, a1, a2, a3, a4, a5); /* tail */
}
