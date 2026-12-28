// fn_8f270_s_s
// address 0x8f270  size 0x187  instructions 98
// callers: fn_8f400, fn_8f4b0, fn_b1770, fn_b1990, fn_bb3e0, fn_c3dc0, fn_c8560
// calls:   fn_860d0, fn_87310, fn_8f1c0, fn_8f270_s_s, fn_d5a80
// str 0xe7d2d "%*s%.*s"
// global g_e785c (width 8)
// global g_e7d2a (width 8)
// global g_e8648 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8f270_s_s(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8f270 */ push(r15);
    /* 8f272 */ push(r14);
    /* 8f274 */ push(r13);
    /* 8f276 */ push(r12);
    /* 8f278 */ push(rbp);
    /* 8f279 */ rbp = rsi;
    /* 8f27c */ push(rbx);
    /* 8f27d */ rbx = rdx;
    /* 8f280 */ rsp -= 0x18;
    /* 8f284 */ *(u64*)(rsp + 0x8) = rdi;

    L_8f289:
    /* 8f289 */ r14 = *(u64*)(g_143850);
    /* 8f290 */ r13 = *(u64*)(r14 + 0x2688);
    /* 8f297 */ r12 = *(u64*)(r14 + 0x2690);
    /* 8f29e */ *(u64*)(r14 + 0x2688) &= 0x0;
    /* 8f2a6 */ r15 = *(u64*)(r14 + 0x1390);
    /* 8f2ad */ *(u64*)(r14 + 0x2690) &= 0x0;
    /* 8f2b5 */ /* test rbx, rbx */
    /* 8f2b8 */ if (((rbx & rbx) != 0)) goto L_8f2c6;
    /* 8f2ba */ esi ^= esi;
    /* 8f2bc */ rdi = rbp;
    /* 8f2bf */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* 8f2c4 */ /* asm: rbx, rax */

    L_8f2c6:
    /* 8f2c6 */ /* cmp *(u64*)(rsp + 0x8), 0x0 */
    /* 8f2cc */ if ((*(u64*)(rsp + 0x8) == 0x0)) goto L_8f316;
    /* 8f2ce */ xmm0 = *(f32*)(r14 + 0x2698);
    /* 8f2d7 */ rax = *(u64*)(rsp + 0x8);
    /* 8f2dc */ /* asm: xmm0, dword ptr [r14 + 0xc54] */
    /* 8f2e5 */ /* asm: xmm0, dword ptr [rip + 0x5935b] */
    /* 8f2ed */ xmm1 = *(f32*)(rax + 0x4);
    /* 8f2f2 */ *(f32*)(r14 + 0x2698) = xmm1;
    /* 8f2fb */ /* asm: xmm1, xmm0 */
    /* 8f2fe */ if (/* be */ flags) goto L_8f316;
    /* 8f300 */ rdi = (u64)&g_e7d2a;
    /* 8f307 */ eax ^= eax;
    /* 8f309 */ fn_8f1c0(a0, a1, a2, a3, a4, a5);
    /* 8f30e */ *(u8*)(r14 + 0x269C) = 0x1;

    L_8f316:
    /* 8f316 */ /* test r13, r13 */
    /* 8f319 */ if (((r13 & r13) == 0)) goto L_8f335;
    /* 8f31b */ rdi = r13;
    /* 8f31e */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* 8f323 */ rdi = *(u64*)(rsp + 0x8);
    /* 8f328 */ rsi = r13;
    /* 8f32b */ rdx = (u64)(r13 rax);
    /* 8f330 */ fn_8f270_s_s(a0, a1, a2, a3, a4, a5);

    L_8f335:
    /* 8f335 */ eax = *(u32*)(r14 + 0x26A0);
    /* 8f33c */ edx = *(u32*)(r15 + 0x1A0);
    /* 8f343 */ /* cmp eax, edx */
    /* 8f345 */ if (((s32)eax <= (s32)edx)) goto L_8f34f;
    /* 8f347 */ *(u32*)(r14 + 0x26A0) = edx;
    /* 8f34e */ /* asm: edx, eax */

    L_8f34f:
    /* 8f34f */ r13d = *(u32*)(r15 + 0x1A0);
    /* 8f356 */ r13d -= eax;
    /* 8f359 */ r13d <<= 0x2;

    L_8f35d:
    /* 8f35d */ rsi = rbx;
    /* 8f360 */ rdi = rbp;
    /* 8f363 */ fn_860d0(a0, a1, a2, a3, a4, a5);
    /* 8f368 */ /* asm: r15, rax */
    /* 8f36a */ /* cmp rbp, r15 */
    /* 8f36d */ if ((rbp != r15)) goto L_8f374;
    /* 8f36f */ /* cmp rbx, r15 */
    /* 8f372 */ if ((rbx == r15)) goto L_8f3cf;

    L_8f374:
    /* 8f374 */ ecx = r15d;
    /* 8f377 */ r8 = rbp;
    /* 8f37a */ rdx = (u64)&g_e785c;
    /* 8f381 */ ecx -= ebp;
    /* 8f383 */ /* cmp *(u8*)(r14 + 0x269C), 0x0 */
    /* 8f38b */ push(0x1);
    /* 8f38d */ rdi = (u64)&str_e7d2d; /* "%*s%.*s" */
    /* 8f394 */ pop(rsi);
    /* 8f395 */ if (/* ne */ flags) esi = r13d;
    /* 8f399 */ eax ^= eax;
    /* 8f39b */ fn_8f1c0(a0, a1, a2, a3, a4, a5);
    /* 8f3a0 */ *(u8*)(r14 + 0x269C) = 0x0;
    /* 8f3a8 */ /* cmp *(u8*)(r15), 0xA */
    /* 8f3ac */ if ((*(u8*)(r15) != 0xA)) goto L_8f3c4;
    /* 8f3ae */ rdi = (u64)&g_e7d2a;
    /* 8f3b5 */ eax ^= eax;
    /* 8f3b7 */ fn_8f1c0(a0, a1, a2, a3, a4, a5);
    /* 8f3bc */ *(u8*)(r14 + 0x269C) = 0x1;

    L_8f3c4:
    /* 8f3c4 */ /* cmp rbx, r15 */
    /* 8f3c7 */ if ((rbx == r15)) goto L_8f3cf;
    /* 8f3c9 */ rbp = (u64)(r15 + 0x1);
    /* 8f3cd */ goto L_8f35d;

    L_8f3cf:
    /* 8f3cf */ /* test r12, r12 */
    /* 8f3d2 */ if (((r12 & r12) == 0)) goto L_8f3e8;
    /* 8f3d4 */ rdi = r12;
    /* 8f3d7 */ rbp = r12;
    /* 8f3da */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* 8f3df */ rbx = (u64)(r12 rax);
    /* 8f3e3 */ goto L_8f289;

    L_8f3e8:
    /* 8f3e8 */ rsp += 0x18;
    /* 8f3ec */ pop(rbx);
    /* 8f3ed */ pop(rbp);
    /* 8f3ee */ pop(r12);
    /* 8f3f0 */ pop(r13);
    /* 8f3f2 */ pop(r14);
    /* 8f3f4 */ pop(r15);
    /* 8f3f6 */ return rax;
}
