// fn_a2f10
// address 0xa2f10  size 0x81  instructions 41
// callers: fn_a30f0, fn_a3210
// calls:   fn_a2e60
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a2f10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a2f10 */ push(r13);
    /* a2f12 */ r13 = rdi;
    /* a2f15 */ push(r12);
    /* a2f17 */ push(rbp);
    /* a2f18 */ ebp ^= ebp;
    /* a2f1a */ push(rbx);
    /* a2f1b */ push(rdx);
    /* a2f1c */ rbx = *(u64*)(rdi + 0x8);
    /* a2f20 */ r12d = *(u32*)(rdi);

    L_a2f23:
    /* a2f23 */ /* test r12d, r12d */
    /* a2f26 */ if (((r12d & r12d) /* s */)) goto L_a2f89;
    /* a2f28 */ rdx = *(u64*)(rbx + 0x10);
    /* a2f2c */ rax = *(u64*)(rbx + 0x18);
    /* a2f30 */ xmm4 = ebp;
    /* a2f34 */ xmm3 = *(f32*)(rbx + 0x8);
    /* a2f39 */ xmm2 = *(f32*)(rbx + 0xC);
    /* a2f3e */ xmm1 = *(f32*)(rdx + 0xC);
    /* a2f43 */ xmm0 = xmm3;
    /* a2f46 */ /* asm: xmm0, dword ptr [rax + 8] */
    /* a2f4b */ /* asm: xmm1, xmm2 */
    /* a2f4f */ /* asm: xmm2, dword ptr [rax + 0xc] */
    /* a2f54 */ /* asm: xmm0, xmm1 */
    /* a2f58 */ xmm1 = *(f32*)(rdx + 0x8);
    /* a2f5d */ /* asm: xmm1, xmm3 */
    /* a2f61 */ /* asm: xmm1, xmm2 */
    /* a2f65 */ /* asm: xmm0, xmm1 */
    /* a2f69 */ /* asm: xmm0, xmm4 */
    /* a2f6c */ if (/* a */ flags) goto L_a2f80;
    /* a2f6e */ *(u32*)(rbx) = 0x2;
    /* a2f74 */ rdi = (u64)(r13 + 0x20);
    /* a2f78 */ rsi = rbx;
    /* a2f7b */ fn_a2e60(a0, a1, a2, a3, a4, a5);

    L_a2f80:
    /* a2f80 */ rbx = *(u64*)(rbx + 0x10);
    /* a2f84 */ r12d--;
    /* a2f87 */ goto L_a2f23;

    L_a2f89:
    /* a2f89 */ pop(rax);
    /* a2f8a */ pop(rbx);
    /* a2f8b */ pop(rbp);
    /* a2f8c */ pop(r12);
    /* a2f8e */ pop(r13);
    /* a2f90 */ return rax;
}
