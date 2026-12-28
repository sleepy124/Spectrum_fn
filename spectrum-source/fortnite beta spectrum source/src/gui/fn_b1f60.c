// fn_b1f60
// address 0xb1f60  size 0xc3  instructions 45
// callers: fn_b2030
// calls:   fn_ae3e0, fn_b0460, fn_b1990
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b1f60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b1f60 */ push(r13);
    /* b1f62 */ r13d = edi;
    /* b1f65 */ push(r12);
    /* b1f67 */ push(rbp);
    /* b1f68 */ ebp = xmm0;
    /* b1f6c */ push(rbx);
    /* b1f6d */ push(rdx);
    /* b1f6e */ rax = *(u64*)(g_ef650);
    /* b1f75 */ r12 = *(u64*)(rax);
    /* b1f78 */ rbx = *(u64*)(r12 + 0x21C8);
    /* b1f80 */ /* cmp *(u8*)(rbx + 0x237), 0x0 */
    /* b1f87 */ if ((*(u8*)(rbx + 0x237) != 0x0)) goto L_b1f91;
    /* b1f89 */ rdi = rbx;
    /* b1f8c */ fn_b0460(a0, a1, a2, a3, a4, a5);

    L_b1f91:
    /* b1f91 */ /* cmp *(u8*)(rbx + 0x238), 0x0 */
    /* b1f98 */ if ((*(u8*)(rbx + 0x238) == 0x0)) goto L_b1fa2;
    /* b1f9a */ rdi = rbx;
    /* b1f9d */ fn_b1990(a0, a1, a2, a3, a4, a5);

    L_b1fa2:
    /* b1fa2 */ eax = *(u32*)(rbx + 0x94);
    /* b1fa8 */ *(u16*)(rbx + 0x94) = r13w;
    /* b1fb0 */ rdi = rbx;
    /* b1fb3 */ *(u16*)(rbx + 0x96) = ax;
    /* b1fba */ xmm0 = *(f32*)(r12 + 0xC74);
    /* b1fc4 */ *(u32*)(rbx + 0x84) = ebp;
    /* b1fca */ *(f32*)(rbx + 0x88) = xmm0;
    /* b1fd2 */ fn_ae3e0(a0, a1, a2, a3, a4, a5);
    /* b1fd7 */ xmm2 = ebp;
    /* b1fdb */ xmm0 = *(f32*)(rbx + 0x88);
    /* b1fe3 */ /* asm: xmm2, dword ptr [rbx + 0x7c] */
    /* b1fe8 */ rax = *(u64*)(rbx + 0x188);
    /* b1fef */ /* asm: xmm0, xmm0 */
    /* b1ff3 */ /* asm: xmm0, dword ptr [rbx + 0x80] */
    /* b1ffb */ xmm1 = xmm2;
    /* b1ffe */ /* asm: xmm1, xmm0 */
    /* b2003 */ /* asm: xmm0, xmm1 */
    /* b2006 */ /* asm: xmm1, xmm2 */
    /* b2009 */ /* asm: xmm1, xmm0 */
    /* b200c */ *(f32*)(rbx + 0x80) = xmm1;
    /* b2014 */ *(u8*)(rax + 0xD1) = 0x1;
    /* b201b */ pop(rax);
    /* b201c */ pop(rbx);
    /* b201d */ pop(rbp);
    /* b201e */ pop(r12);
    /* b2020 */ pop(r13);
    /* b2022 */ return rax;
}
