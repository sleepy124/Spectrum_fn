// fn_a3140
// address 0xa3140  size 0x7f  instructions 65
// callers: fn_a3210
// calls:   fn_a2e60, fn_a2e80, fn_a2fe0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3140(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3140 */ push(r12);
    /* a3142 */ push(rbp);
    /* a3143 */ rbp = rdi;
    /* a3146 */ push(rbx);
    /* a3147 */ rax = *(u64*)(rsi + 0x10);
    /* a314b */ rbx = rsi;
    /* a314e */ rcx = *(u64*)(rsi + 0x18);
    /* a3152 */ xmm3 = *(f32*)(rsi + 0x8);
    /* a3157 */ xmm2 = *(f32*)(rsi + 0xC);
    /* a315c */ xmm1 = *(f32*)(rax + 0xC);
    /* a3161 */ xmm0 = xmm3;
    /* a3164 */ /* asm: xmm0, dword ptr [rcx + 8] */
    /* a3169 */ /* asm: xmm1, xmm2 */
    /* a316d */ /* asm: xmm2, dword ptr [rcx + 0xc] */
    /* a3172 */ /* asm: xmm0, xmm1 */
    /* a3176 */ xmm1 = *(f32*)(rax + 0x8);
    /* a317b */ /* asm: xmm1, xmm3 */
    /* a317f */ /* asm: xmm1, xmm2 */
    /* a3183 */ /* asm: xmm0, xmm1 */
    /* a3187 */ xmm1 = 0;
    /* a318a */ /* asm: xmm0, xmm1 */
    /* a318d */ if (/* be */ flags) goto L_a31bb;
    /* a318f */ edi = *(u32*)(rax + 0x4);
    /* a3192 */ rax += 0x8;
    /* a3196 */ edx = *(u32*)(rsi + 0x4);
    /* a3199 */ r9 = (u64)(rbx + 0x8);
    /* a319d */ esi = *(u32*)(rcx + 0x4);
    /* a31a0 */ push(r8);
    /* a31a2 */ r8 = (u64)(rcx + 0x8);
    /* a31a6 */ push(rax);
    /* a31a7 */ ecx = edi;
    /* a31a9 */ rdi = rbp;
    /* a31ac */ fn_a2fe0(a0, a1, a2, a3, a4, a5);
    /* a31b1 */ pop(r9);
    /* a31b3 */ pop(r10);
    /* a31b5 */ r12d = (u8)al;
    /* a31b9 */ goto L_ext_a31bf;

    L_a31bb:
    /* a31bb */ push(0x2);
    /* a31bd */ pop(r12);
    /* a31bf */ eax = *(u32*)(rbx);
    /* a31c1 */ /* cmp eax, r12d */
    /* a31c4 */ if ((eax == r12d)) goto L_ext_a3203; /* outside */
    /* a31c6 */ /* cmp eax, 0x2 */
    /* a31c9 */ if ((eax != 0x2)) goto L_ext_a31d4; /* outside */
    /* a31cb */ esi = *(u32*)(rbx + 0x4);
    /* a31ce */ rdi = (u64)(rbp + 0x20);
    /* a31d2 */ goto L_ext_a31df;
    /* a31d4 */ eax--;
    /* a31d6 */ if (/* ne */ flags) goto L_ext_a31e4; /* outside */
    /* a31d8 */ esi = *(u32*)(rbx + 0x4);
    /* a31db */ rdi = (u64)(rbp + 0x10);
    /* a31df */ fn_a2e80(a0, a1, a2, a3, a4, a5);
    /* a31e4 */ rdi = (u64)(rbp + 0x20);
    /* a31e8 */ /* cmp r12d, 0x2 */
    /* a31ec */ if ((r12d == 0x2)) goto L_ext_a31f8; /* outside */
    /* a31ee */ /* cmp r12d, 0x1 */
    /* a31f2 */ if ((r12d != 0x1)) goto L_ext_a3200; /* outside */
    /* a31f4 */ rdi = (u64)(rbp + 0x10);
    /* a31f8 */ rsi = rbx;
    /* a31fb */ fn_a2e60(a0, a1, a2, a3, a4, a5);
    /* a3200 */ *(u32*)(rbx) = r12d;
    /* a3203 */ pop(rbx);
    /* a3204 */ pop(rbp);
    /* a3205 */ pop(r12);
    /* a3207 */ return rax;
}
