// fn_b52e0
// address 0xb52e0  size 0xa2  instructions 98
// callers: (none)
// calls:   fn_87a80, fn_87b90, fn_d59e0, fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b52e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b52e0 */ push(r14);
    /* b52e2 */ push(r13);
    /* b52e4 */ push(r12);
    /* b52e6 */ push(rbp);
    /* b52e7 */ rbp = rdi;
    /* b52ea */ push(rbx);
    /* b52eb */ r12 = (s32)*(u32*)(rdi + 0x20);
    /* b52ef */ r13d = *(u32*)(rdi);
    /* b52f2 */ rdx = r12;
    /* b52f5 */ /* asm: r12, r12, 0x250 */
    /* b52fc */ /* cmp r13d, edx */
    /* b52ff */ if ((r13d != edx)) goto L_b537a;
    /* b5301 */ ecx = *(u32*)(rdi + 0x4);
    /* b5304 */ r13d++;
    /* b5307 */ /* cmp r13d, ecx */
    /* b530a */ if (((s32)r13d <= (s32)ecx)) goto L_b536f;
    /* b530c */ /* test ecx, ecx */
    /* b530e */ if (((ecx & ecx) != 0)) goto L_b531c;
    /* b5310 */ push(0x8);
    /* b5312 */ pop(rbx);
    /* b5313 */ /* cmp r13d, ebx */
    /* b5316 */ if (((s32)r13d >= (s32)ebx)) ebx = r13d;
    /* b531a */ goto L_b5332;

    L_b531c:
    /* b531c */ eax = ecx;
    /* b531e */ push(0x2);
    /* b5320 */ pop(rsi);
    /* b5321 */ /* sign extend for idiv */
    /* b5322 */ /* rax = rdx:rax s/ esi */
    /* b5324 */ ebx = (u64)(rax rcx);
    /* b5327 */ /* cmp ebx, r13d */
    /* b532a */ if (((s32)ebx < (s32)r13d)) ebx = r13d;
    /* b532e */ /* cmp ecx, ebx */
    /* b5330 */ if (((s32)ecx >= (s32)ebx)) goto L_b536f;

    L_b5332:
    /* b5332 */ rdi = (s32)ebx;
    /* b5335 */ /* asm: rdi, rdi, 0x250 */
    /* b533c */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* b5341 */ rsi = *(u64*)(rbp + 0x8);
    /* b5345 */ /* asm: r14, rax */
    /* b5347 */ /* test rsi, rsi */
    /* b534a */ if (((rsi & rsi) == 0)) goto L_b5368;
    /* b534c */ rdx = (s32)*(u32*)(rbp);
    /* b5350 */ rdi = r14;
    /* b5353 */ /* asm: rdx, rdx, 0x250 */
    /* b535a */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b535f */ rdi = *(u64*)(rbp + 0x8);
    /* b5363 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_b5368:
    /* b5368 */ *(u64*)(rbp + 0x8) = r14;
    /* b536c */ *(u32*)(rbp + 0x4) = ebx;

    L_b536f:
    /* b536f */ eax = *(u32*)(rbp + 0x20);
    /* b5372 */ *(u32*)(rbp) = r13d;
    /* b5376 */ eax++;
    /* b5378 */ goto L_ext_b5382;

    L_b537a:
    /* b537a */ rax = *(u64*)(rdi + 0x8);
    /* b537e */ eax = *(u32*)(rax r12);
    /* b5382 */ rbx = *(u64*)(rbp + 0x8);
    /* b5386 */ *(u32*)(rbp + 0x20) = eax;
    /* b5389 */ rbx += r12;
    /* b538c */ *(u64*)(rbx + 0x18) &= 0x0;
    /* b5391 */ rdi = (u64)(rbx + 0x1D0);
    /* b5398 */ *(u64*)(rbx + 0x20) &= 0x0;
    /* b539d */ *(u64*)(rbx + 0x28) &= 0x0;
    /* b53a2 */ *(u64*)(rbx + 0x30) &= 0x0;
    /* b53a7 */ *(u64*)(rbx + 0x38) &= 0x0;
    /* b53ac */ *(u64*)(rbx + 0x40) &= 0x0;
    /* b53b1 */ *(u64*)(rbx + 0xF0) &= 0x0;
    /* b53b9 */ *(u64*)(rbx + 0xF8) &= 0x0;
    /* b53c1 */ *(u64*)(rbx + 0x100) &= 0x0;
    /* b53c9 */ *(u64*)(rbx + 0x108) &= 0x0;
    /* b53d1 */ *(u64*)(rbx + 0x110) &= 0x0;
    /* b53d9 */ *(u64*)(rbx + 0x118) &= 0x0;
    /* b53e1 */ *(u64*)(rbx + 0x120) &= 0x0;
    /* b53e9 */ *(u64*)(rbx + 0x128) &= 0x0;
    /* b53f1 */ *(u64*)(rbx + 0x130) &= 0x0;
    /* b53f9 */ *(u64*)(rbx + 0x138) &= 0x0;
    /* b5401 */ *(u64*)(rbx + 0x140) &= 0x0;
    /* b5409 */ *(u64*)(rbx + 0x148) &= 0x0;
    /* b5411 */ *(u64*)(rbx + 0x150) &= 0x0;
    /* b5419 */ *(u64*)(rbx + 0x158) &= 0x0;
    /* b5421 */ *(u64*)(rbx + 0x160) &= 0x0;
    /* b5429 */ *(u64*)(rbx + 0x168) &= 0x0;
    /* b5431 */ *(u64*)(rbx + 0x170) &= 0x0;
    /* b5439 */ *(u64*)(rbx + 0x178) &= 0x0;
    /* b5441 */ *(u64*)(rbx + 0x190) &= 0x0;
    /* b5449 */ *(u64*)(rbx + 0x198) &= 0x0;
    /* b5451 */ *(u64*)(rbx + 0x1A8) &= 0x0;
    /* b5459 */ *(u64*)(rbx + 0x1B0) &= 0x0;
    /* b5461 */ *(u64*)(rbx + 0x1B8) |= -0x1;
    /* b5469 */ *(u64*)(rbx + 0x1C0) &= 0x0;
    /* b5471 */ *(u64*)(rbx + 0x1C8) &= 0x0;
    /* b5479 */ esi ^= esi;
    /* b547b */ push(0xC);
    /* b547d */ pop(rdx);
    /* b547e */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* b5483 */ *(u64*)(rbx + 0x1E0) &= 0x0;
    /* b548b */ rdi = (u64)(rbx + 0x1F0);
    /* b5492 */ esi ^= esi;
    /* b5494 */ *(u64*)(rbx + 0x1E8) &= 0x0;
    /* b549c */ push(0x10);
}
