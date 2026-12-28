// fn_9f1d0
// address 0x9f1d0  size 0x160  instructions 113
// callers: fn_ab810
// calls:   fn_9f1d0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9f1d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9f1d0 */ push(r14);
    /* 9f1d2 */ push(r13);
    /* 9f1d4 */ push(r12);
    /* 9f1d6 */ r12d ^= r12d;
    /* 9f1d9 */ push(rbp);
    /* 9f1da */ ebp = esi;
    /* 9f1dc */ push(rbx);
    /* 9f1dd */ rbx = rdi;

    L_9f1e0:
    /* 9f1e0 */ /* cmp ebp, 0xC */
    /* 9f1e3 */ if (((s32)ebp <= (s32)0xC)) goto L_9f327;
    /* 9f1e9 */ eax = ebp;
    /* 9f1eb */ edx = ebp;
    /* 9f1ed */ xmm0 = *(f32*)(rbx + 0x4);
    /* 9f1f2 */ r13d = (u64)(rbp - 0x1);
    /* 9f1f6 */ eax >>= 0x1;
    /* 9f1f8 */ rdx--;
    /* 9f1fb */ /* asm: rax, rax, 0x14 */
    /* 9f1ff */ /* asm: rdx, rdx, 0x14 */
    /* 9f203 */ rax += rbx;
    /* 9f206 */ xmm2 = *(f32*)(rax + 0x4);
    /* 9f20b */ xmm1 = *(f32*)(rbx rdx + 0x4);
    /* 9f211 */ /* asm: xmm1, xmm2 */
    /* 9f214 */ dl = (/* a */ flags ? 1 : 0); /* seta */
    /* 9f217 */ /* asm: xmm2, xmm0 */
    /* 9f21a */ cl = (/* a */ flags ? 1 : 0); /* seta */
    /* 9f21d */ /* cmp cl, dl */
    /* 9f21f */ if ((cl == dl)) goto L_9f259;
    /* 9f221 */ /* asm: xmm1, xmm0 */
    /* 9f224 */ xmm0 = *(v4f32*)(rax);
    /* 9f227 */ cl = (/* a */ flags ? 1 : 0); /* seta */
    /* 9f22a */ /* cmp dl, cl */
    /* 9f22c */ edx = r12d;
    /* 9f22f */ if (/* ne */ flags) edx = r13d;
    /* 9f233 */ /* asm: rdx, rdx, 0x14 */
    /* 9f237 */ rdx += rbx;
    /* 9f23a */ ecx = *(u32*)(rdx + 0x10);
    /* 9f23d */ rdi = *(u64*)(rdx);
    /* 9f240 */ rsi = *(u64*)(rdx + 0x8);
    /* 9f244 */ *(v4f32*)(rdx) = xmm0;
    /* 9f247 */ r8d = *(u32*)(rax + 0x10);
    /* 9f24b */ *(u32*)(rdx + 0x10) = r8d;
    /* 9f24f */ *(u64*)(rax) = rdi;
    /* 9f252 */ *(u64*)(rax + 0x8) = rsi;
    /* 9f256 */ *(u32*)(rax + 0x10) = ecx;

    L_9f259:
    /* 9f259 */ xmm0 = *(v4f32*)(rax);
    /* 9f25c */ rsi = *(u64*)(rbx);
    /* 9f25f */ edx = *(u32*)(rbx + 0x10);
    /* 9f262 */ rcx = *(u64*)(rbx + 0x8);
    /* 9f266 */ *(v4f32*)(rbx) = xmm0;
    /* 9f269 */ edi = *(u32*)(rax + 0x10);
    /* 9f26c */ *(u32*)(rbx + 0x10) = edi;
    /* 9f26f */ rdi = (u64)(rbx + 0x14);
    /* 9f273 */ *(u64*)(rax) = rsi;
    /* 9f276 */ *(u64*)(rax + 0x8) = rcx;
    /* 9f27a */ *(u32*)(rax + 0x10) = edx;
    /* 9f27d */ push(0x2);
    /* 9f27f */ pop(rsi);

    L_9f280:
    /* 9f280 */ xmm0 = *(f32*)(rdi + 0x4);
    /* 9f285 */ xmm1 = *(f32*)(rbx + 0x4);
    /* 9f28a */ r8d = (u64)(rsi - 0x1);
    /* 9f28e */ r14 = rdi;
    /* 9f291 */ /* asm: xmm1, xmm0 */
    /* 9f294 */ if (/* be */ flags) goto L_9f29e;

    L_9f296:
    /* 9f296 */ rdi += 0x14;
    /* 9f29a */ esi++;
    /* 9f29c */ goto L_9f280;

    L_9f29e:
    /* 9f29e */ edx = r13d;
    /* 9f2a1 */ /* asm: rax, rdx, 0x14 */
    /* 9f2a5 */ rax += rbx;

    L_9f2a8:
    /* 9f2a8 */ rcx = rax;
    /* 9f2ab */ r13 = rdx;
    /* 9f2ae */ rax -= 0x14;
    /* 9f2b2 */ rdx--;
    /* 9f2b5 */ xmm2 = *(f32*)(rcx + 0x4);
    /* 9f2ba */ /* asm: xmm2, xmm1 */
    /* 9f2bd */ if (/* a */ flags) goto L_9f2a8;
    /* 9f2bf */ eax = r13d;
    /* 9f2c2 */ /* cmp r8d, r13d */
    /* 9f2c5 */ if (((s32)r8d >= (s32)r13d)) goto L_9f2ff;
    /* 9f2c7 */ xmm4 = *(v4f32*)(rcx);
    /* 9f2ca */ xmm3 = *(f32*)(rdi);
    /* 9f2ce */ r13d--;
    /* 9f2d1 */ xmm2 = *(f32*)(rdi + 0x8);
    /* 9f2d6 */ xmm1 = *(f32*)(rdi + 0xC);
    /* 9f2db */ eax = *(u32*)(rdi + 0x10);
    /* 9f2de */ *(v4f32*)(rdi) = xmm4;
    /* 9f2e1 */ edx = *(u32*)(rcx + 0x10);
    /* 9f2e4 */ *(u32*)(rdi + 0x10) = edx;
    /* 9f2e7 */ *(u32*)(rcx + 0x10) = eax;
    /* 9f2ea */ *(f32*)(rcx) = xmm3;
    /* 9f2ee */ *(f32*)(rcx + 0x4) = xmm0;
    /* 9f2f3 */ *(f32*)(rcx + 0x8) = xmm2;
    /* 9f2f8 */ *(f32*)(rcx + 0xC) = xmm1;
    /* 9f2fd */ goto L_9f296;

    L_9f2ff:
    /* 9f2ff */ ebp -= r8d;
    /* 9f302 */ /* cmp ebp, r13d */
    /* 9f305 */ if (((s32)ebp <= (s32)r13d)) goto L_9f312;
    /* 9f307 */ /* asm: esi, eax */
    /* 9f308 */ rdi = rbx;
    /* 9f30b */ fn_9f1d0(a0, a1, a2, a3, a4, a5);
    /* 9f310 */ goto L_9f31f;

    L_9f312:
    /* 9f312 */ esi = ebp;
    /* 9f314 */ r14 = rbx;
    /* 9f317 */ ebp = r13d;
    /* 9f31a */ fn_9f1d0(a0, a1, a2, a3, a4, a5);

    L_9f31f:
    /* 9f31f */ rbx = r14;
    /* 9f322 */ goto L_9f1e0;

    L_9f327:
    /* 9f327 */ pop(rbx);
    /* 9f328 */ pop(rbp);
    /* 9f329 */ pop(r12);
    /* 9f32b */ pop(r13);
    /* 9f32d */ pop(r14);
    /* 9f32f */ return rax;
}
