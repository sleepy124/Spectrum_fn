// fn_891c0
// address 0x891c0  size 0x56  instructions 125
// callers: fn_8f570, fn_8f5f0
// calls:   fn_86ef0, fn_89140, fn_a9df0
// global g_e8648 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_891c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 891c0 */ push(r15);
    /* 891c2 */ r15 = rdx;
    /* 891c5 */ push(r14);
    /* 891c7 */ push(r13);
    /* 891c9 */ r13 = rsi;
    /* 891cc */ push(r12);
    /* 891ce */ r12 = rdi;
    /* 891d1 */ push(rbp);
    /* 891d2 */ rbp = r8;
    /* 891d5 */ push(rbx);
    /* 891d6 */ rbx = rcx;
    /* 891d9 */ rsp -= 0x28;
    /* 891dd */ rax = *(u64*)(rsi);
    /* 891e0 */ r14 = *(u64*)(rsp + 0x68);
    /* 891e5 */ *(u64*)(rsp + 0x8) = rax;
    /* 891ea */ /* test r9, r9 */
    /* 891ed */ if (((r9 & r9) == 0)) goto L_891fc;
    /* 891ef */ xmm5 = *(f32*)(r9);
    /* 891f4 */ xmm3 = *(f32*)(r9 + 0x4);
    /* 891fa */ goto L_ext_89216;

    L_891fc:
    /* 891fc */ xmm0 = 0;
    /* 891ff */ edx ^= edx;
    /* 89201 */ rsi = r8;
    /* 89204 */ rdi = rcx;
    /* 89207 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* 8920c */ xmm5 = xmm0;
    /* 8920f */ /* asm: xmm0, xmm0, 0x55 */
    /* 89213 */ xmm3 = xmm0;
    /* 89216 */ xmm0 = *(f32*)(rsp + 0x8);
    /* 8921c */ /* test r14, r14 */
    /* 8921f */ rdx = (u64)(r14 + 0x8);
    /* 89223 */ rax = r15;
    /* 89226 */ if (/* ne */ flags) rax = rdx;
    /* 8922a */ if (/* ne */ flags) r13 = r14;
    /* 8922e */ dl = 0x1;
    /* 89230 */ xmm1 = xmm0;
    /* 89233 */ /* asm: xmm1, xmm5 */
    /* 89237 */ xmm4 = *(f32*)(rax);
    /* 8923b */ /* asm: xmm1, xmm4 */
    /* 8923e */ if (/* ae */ flags) goto L_ext_89251; /* outside */
    /* 89240 */ xmm1 = *(f32*)(rsp + 0xC);
    /* 89246 */ /* asm: xmm1, xmm3 */
    /* 8924a */ /* asm: xmm1, dword ptr [rax + 4] */
    /* 8924e */ dl = (/* ae */ flags ? 1 : 0); /* setae */
    /* 89251 */ /* test r14, r14 */
    /* 89254 */ if (((r14 & r14) == 0)) goto L_ext_89273; /* outside */
    /* 89256 */ xmm1 = *(f32*)(r13);
    /* 8925c */ cl = 0x1;
    /* 8925e */ /* asm: xmm1, xmm0 */
    /* 89261 */ if (/* a */ flags) goto L_ext_89271; /* outside */
    /* 89263 */ xmm1 = *(f32*)(r13 + 0x4);
    /* 89269 */ /* asm: xmm1, dword ptr [rsp + 0xc] */
    /* 8926e */ cl = (/* a */ flags ? 1 : 0); /* seta */
    /* 89271 */ edx |= ecx;
    /* 89273 */ rcx = *(u64*)(rsp + 0x60);
    /* 89278 */ xmm1 = 0;
    /* 8927b */ xmm6 = *(f32*)(rcx);
    /* 8927f */ /* asm: xmm6, xmm1 */
    /* 89282 */ if (/* be */ flags) goto L_ext_892b3; /* outside */
    /* 89284 */ xmm2 = *(f32*)(r15);
    /* 89289 */ /* asm: xmm2, xmm0 */
    /* 8928d */ xmm1 = xmm2;
    /* 89290 */ /* asm: xmm1, xmm5 */
    /* 89294 */ /* asm: xmm1, xmm6 */
    /* 89298 */ /* asm: xmm1, xmm0 */
    /* 8929c */ xmm2 = xmm1;
    /* 8929f */ /* asm: xmm2, xmm0 */
    /* 892a4 */ /* asm: xmm0, xmm2 */
    /* 892a7 */ /* asm: xmm2, xmm1 */
    /* 892aa */ /* asm: xmm2, xmm0 */
    /* 892ad */ *(f32*)(rsp + 0x8) = xmm2;
    /* 892b3 */ rsi = *(u64*)(rsp + 0x60);
    /* 892b8 */ xmm0 = 0;
    /* 892bb */ xmm1 = *(f32*)(rsi + 0x4);
    /* 892c0 */ /* asm: xmm1, xmm0 */
    /* 892c3 */ if (/* be */ flags) goto L_ext_892f8; /* outside */
    /* 892c5 */ xmm2 = *(f32*)(rsp + 0xC);
    /* 892cb */ xmm0 = *(f32*)(r15 + 0x4);
    /* 892d1 */ /* asm: xmm0, xmm2 */
    /* 892d5 */ /* asm: xmm0, xmm3 */
    /* 892d9 */ /* asm: xmm0, xmm1 */
    /* 892dd */ /* asm: xmm0, xmm2 */
    /* 892e1 */ xmm1 = xmm0;
    /* 892e4 */ /* asm: xmm1, xmm2 */
    /* 892e9 */ /* asm: xmm2, xmm1 */
    /* 892ec */ /* asm: xmm1, xmm0 */
    /* 892ef */ /* asm: xmm1, xmm2 */
    /* 892f2 */ *(f32*)(rsp + 0xC) = xmm1;
    /* 892f8 */ /* test dl, dl */
    /* 892fa */ xmm0 = *(f32*)(g_e8648);
    /* 89302 */ if (/* e */ flags) goto L_ext_8932e; /* outside */
    /* 89304 */ xmm1 = *(f32*)(rax + 0x4);
    /* 89309 */ rax = *(u64*)(r13);
    /* 8930d */ edi ^= edi;
    /* 8930f */ *(f32*)(rsp + 0x18) = xmm4;
    /* 89315 */ *(u64*)(rsp + 0x10) = rax;
    /* 8931a */ *(f32*)(rsp + 0x1C) = xmm1;
    /* 89320 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 89325 */ push(rsi);
    /* 89326 */ rdx = (u64)(rsp + 0x18);
    /* 8932b */ push(rdx);
    /* 8932c */ goto L_ext_89338;
    /* 8932e */ edi ^= edi;
    /* 89330 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 89335 */ push(rcx);
    /* 89336 */ push(0x0);
    /* 89338 */ xmm1 = 0;
    /* 8933b */ rdx = (u64)(rsp + 0x18);
    /* 89340 */ r9 = rbp;
    /* 89343 */ r8 = rbx;
    /* 89346 */ /* asm: ecx, eax */
    /* 89347 */ rdi = r12;
    /* 8934a */ xmm0 = xmm1;
    /* 8934d */ esi ^= esi;
    /* 8934f */ fn_a9df0(a0, a1, a2, a3, a4, a5);
    /* 89354 */ pop(rax);
    /* 89355 */ pop(rdx);
    /* 89356 */ rsp += 0x28;
    /* 8935a */ pop(rbx);
    /* 8935b */ pop(rbp);
    /* 8935c */ pop(r12);
    /* 8935e */ pop(r13);
    /* 89360 */ pop(r14);
    /* 89362 */ pop(r15);
    /* 89364 */ return rax;
}
