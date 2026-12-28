// fn_b20aa_call_should_only_done_while
// address 0xb20aa  size 0x105  instructions 446
// callers: (none)
// str 0xef413 "Call should only be done while in BeginTable() scope!"
// global g_ef5e8 (width 4)
// global g_ef5ec (width 4)
// global g_ef5f4 (width 4)
// global g_ef604 (width 4)
// global g_ef610 (width 4)
// global g_ef614 (width 4)
// global g_ef620 (width 16)
// global g_ef630 (width 16)
// global g_ef640 (width 4)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b20aa_call_should_only_done_while(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b20aa */ rsp -= 0xE8;
    /* b20b1 */ rax = *(u64*)(g_ef650);
    /* b20b8 */ *(f32*)(rsp + 0x24) = xmm1;
    /* b20be */ rbp = *(u64*)(rax);
    /* b20c1 */ rbx = *(u64*)(rbp + 0x21C8);
    /* b20c8 */ /* test rbx, rbx */
    /* b20cb */ if (((rbx & rbx) != 0)) goto L_b20ea;
    /* b20cd */ rsp += 0xE8;
    /* b20d4 */ rdi = (u64)&str_ef413; /* "Call should only be done while in BeginT" */
    /* b20db */ pop(rbx);
    /* b20dc */ pop(rbp);
    /* b20dd */ pop(r12);
    /* b20df */ pop(r13);
    /* b20e1 */ pop(r14);
    /* b20e3 */ pop(r15);
    /* b20e5 */ return fn_8af50(a0, a1, a2, a3, a4, a5); /* tail */

    L_b20ea:
    /* b20ea */ xmm5 = *(f32*)(rsp + 0x24);
    /* b20f0 */ r14 = *(u64*)(rbp + 0x1390);
    /* b20f7 */ *(u32*)(rsp + 0x78) = edx;
    /* b20fb */ r13d = edi;
    /* b20fe */ *(f32*)(rsp + 0x14) = xmm0;
    /* b2104 */ xmm0 = 0;
    /* b2107 */ /* asm: xmm5, xmm0 */
    /* b210a */ rax = *(u64*)(r14 + 0x2C0);
    /* b2111 */ *(u64*)(rsp + 0x70) = rsi;
    /* b2116 */ *(u64*)(rsp + 0x8) = rax;
    /* b211b */ if (/* p */ flags) goto L_b212a;
    /* b211d */ if (/* ne */ flags) goto L_b212a;
    /* b211f */ fn_afa40(a0, a1, a2, a3, a4, a5);
    /* b2124 */ *(f32*)(rsp + 0x24) = xmm0;

    L_b212a:
    /* b212a */ xmm7 = *(f32*)(rsp + 0x14);
    /* b2130 */ /* asm: xmm7, dword ptr [rip + 0x3d4d8] */
    /* b2138 */ xmm0 = xmm7;
    /* b213b */ r12d = xmm7;
    /* b2140 */ fn_d62d0(a0, a1, a2, a3, a4, a5);
    /* b2145 */ *(f32*)(rsp + 0x10) = xmm0;
    /* b214b */ xmm0 = r12d;
    /* b2150 */ fn_d62f0(a0, a1, a2, a3, a4, a5);
    /* b2155 */ *(f32*)(rsp + 0x4) = xmm0;
    /* b215b */ xmm0 = 0;
    /* b215e */ /* asm: xmm0, dword ptr [rsp + 0x14] */
    /* b2163 */ if (/* be */ flags) goto L_b2197;
    /* b2165 */ xmm6 = r12d;
    /* b216a */ /* asm: xmm6, dword ptr [rip + 0x3d4a2] */
    /* b2172 */ xmm0 = xmm6;
    /* b2175 */ r12d = xmm6;
    /* b217a */ fn_d62d0(a0, a1, a2, a3, a4, a5);
    /* b217f */ *(f32*)(rsp + 0x4C) = xmm0;
    /* b2185 */ xmm0 = r12d;
    /* b218a */ fn_d62f0(a0, a1, a2, a3, a4, a5);
    /* b218f */ *(f32*)(rsp + 0x50) = xmm0;
    /* b2195 */ goto L_ext_b21af;

    L_b2197:
    /* b2197 */ xmm7 = *(f32*)(rsp + 0x10);
    /* b219d */ xmm5 = *(f32*)(rsp + 0x4);
    /* b21a3 */ *(f32*)(rsp + 0x4C) = xmm7;
    /* b21a9 */ *(f32*)(rsp + 0x50) = xmm5;
    /* b21af */ xmm1 = 0;
    /* b21b2 */ /* asm: xmm1, dword ptr [rsp + 0x14] */
    /* b21b7 */ xmm0 = *(f32*)(rbp + 0xC70);
    /* b21bf */ /* asm: xmm0, xmm0 */
    /* b21c3 */ /* asm: xmm0, dword ptr [rbp + 0x10a8] */
    /* b21cb */ if (/* a */ flags) goto L_ext_b21d4; /* outside */
    /* b21cd */ /* asm: xmm0, xmmword ptr [rip + 0x3d44c] */
    /* b21d4 */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* b21da */ xmm1 = *(f32*)(rsp + 0x24);
    /* b21e0 */ /* asm: xmm1, dword ptr [rsp + 4] */
    /* b21e6 */ xmm6 = *(f32*)(rsp + 0x4);
    /* b21ec */ /* asm: xmm0, xmm1 */
    /* b21f0 */ /* asm: xmm0, xmmword ptr [rip + 0x3d439] */
    /* b21f7 */ /* asm: eax, xmm0 */
    /* b21fb */ xmm0 = 0;
    /* b21fe */ /* asm: xmm6, xmm0 */
    /* b2201 */ /* asm: xmm1, eax */
    /* b2205 */ *(f32*)(rbx + 0xE8) = xmm1;
    /* b220d */ if (/* p */ flags) goto L_ext_b2211; /* outside */
    /* b220f */ if (/* e */ flags) goto L_ext_b221d; /* outside */
    /* b2211 */ xmm0 = *(f32*)(rsp + 0x10);
    /* b2217 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* b221d */ xmm7 = *(f32*)(rsp + 0x4);
    /* b2223 */ *(f32*)(rbx + 0xEC) = xmm0;
    /* b222b */ xmm0 = xmm1;
    /* b222e */ /* asm: xmm0, xmmword ptr [rip + 0x3d3eb] */
    /* b2235 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* b223b */ /* asm: xmm7, xmm0 */
    /* b223f */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* b2245 */ *(f32*)(rsp + 0x6C) = xmm7;
    /* b224b */ *(f32*)(rsp + 0x54) = xmm0;
    /* b2251 */ xmm0 = xmm1;
    /* b2254 */ push(0x1);
    /* b2256 */ pop(rdi);
    /* b2257 */ fn_b1f60(a0, a1, a2, a3, a4, a5);
    /* b225c */ fn_b2030(a0, a1, a2, a3, a4, a5);
    /* b2261 */ xmm1 = *(f32*)(rbx + 0x118);
    /* b2269 */ edx ^= edx;
    /* b226b */ xmm0 = *(f32*)(rbx + 0x80);
    /* b2273 */ xmm2 = *(f32*)(rbx + 0x134);
    /* b227b */ xmm3 = *(f32*)(rbx + 0x110);
    /* b2283 */ rdi = *(u64*)(rbx + 0x1A0);
    /* b228a */ rsi = *(u64*)(rsp + 0x8);
    /* b228f */ *(f32*)(rsp + 0xA8) = xmm1;
    /* b2298 */ *(f32*)(rsp + 0xA0) = xmm3;
    /* b22a1 */ *(f32*)(rsp + 0xA4) = xmm2;
    /* b22aa */ *(f32*)(rsp + 0xAC) = xmm0;
    /* b22b3 */ fn_a6730(a0, a1, a2, a3, a4, a5);
    /* b22b8 */ eax = *(u32*)(rbx + 0x22C);
    /* b22be */ xmm1 = *(f32*)(rbx + 0x130);
    /* b22c6 */ /* test ax, ax */
    /* b22c9 */ if (((ax & ax) /* le */)) goto L_ext_b22e9; /* outside */
    /* b22cb */ eax--;
    /* b22cd */ rax = (s16)ax;
    /* b22d1 */ /* asm: rax, rax, 0x74 */
    /* b22d5 */ rax += *(u64*)(rbx + 0x18);
    /* b22d9 */ xmm0 = *(f32*)(rax + 0xC);
    /* b22de */ /* asm: xmm1, xmm0 */
    /* b22e1 */ if (/* b */ flags) goto L_ext_b22e6; /* outside */
    /* b22e3 */ xmm0 = xmm1;
    /* b22e6 */ xmm1 = xmm0;
    /* b22e9 */ *(f32*)(rsp + 0x18) = xmm1;
    /* b22ef */ edx |= 0xFFFFFFFF;
    /* b22f2 */ esi ^= esi;
    /* b22f4 */ push(0x1);
    /* b22f6 */ pop(rdi);
    /* b22f7 */ fn_ae310(a0, a1, a2, a3, a4, a5);
    /* b22fc */ edx ^= edx;
    /* b22fe */ rsi = (u64)(rbx + 0x138);
    /* b2305 */ rdi = (u64)(rbx + 0x130);
    /* b230c */ fn_89080(a0, a1, a2, a3, a4, a5);
    /* b2311 */ push(0x2C);
    /* b2313 */ xmm0 = *(f32*)(g_ef640);
    /* b231b */ pop(rdi);
    /* b231c */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* b2321 */ xmm0 = *(f32*)(rbx + 0x138);
    /* b2329 */ rdi = *(u64*)(rsp + 0x8);
    /* b232e */ r8d ^= r8d;
    /* b2331 */ rsi = (u64)(rsp + 0xB0);
    /* b2339 */ /* asm: ecx, eax */
    /* b233a */ rdx = (u64)(rsp + 0xC0);
    /* b2342 */ *(f32*)(rsp + 0xC0) = xmm0;
    /* b234b */ xmm0 = *(f32*)(rsp + 0xAC);
    /* b2354 */ *(f32*)(rsp + 0xC4) = xmm0;
    /* b235d */ xmm0 = *(f32*)(rbx + 0x130);
    /* b2365 */ *(f32*)(rsp + 0xB0) = xmm0;
    /* b236e */ xmm0 = *(f32*)(rsp + 0xA4);
    /* b2377 */ *(f32*)(rsp + 0xB4) = xmm0;
    /* b2380 */ xmm0 = 0;
    /* b2383 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* b2388 */ xmm0 = *(f32*)(rbx + 0x134);
    /* b2390 */ xmm1 = *(f32*)(rsp + 0x18);
    /* b2396 */ rsi = (u64)(rbx + 0x138);
    /* b239d */ *(f32*)(rsp + 0xC0) = xmm1;
    /* b23a6 */ *(f32*)(rsp + 0xC4) = xmm0;
    /* b23af */ push(0x1);
    /* b23b1 */ pop(rdx);
    /* b23b2 */ rdi = (u64)(rsp + 0xC0);
    /* b23ba */ fn_89080(a0, a1, a2, a3, a4, a5);
    /* b23bf */ r8d ^= r8d;
    /* b23c2 */ ecx ^= ecx;
    /* b23c4 */ edx ^= edx;
    /* b23c6 */ rdi = (u64)(rsp + 0xA0);
    /* b23ce */ esi = r13d;
    /* b23d1 */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* b23d6 */ edi = r13d;
    /* b23d9 */ fn_8b380(a0, a1, a2, a3, a4, a5);
    /* b23de */ rax = *(u64*)(rbp + 0x10A0);
    /* b23e5 */ xmm1 = *(f32*)(rbp + 0x10A8);
    /* b23ed */ xmm4 = 0;
    /* b23f0 */ /* asm: xmm4, dword ptr [rsp + 0x14] */
    /* b23f5 */ xmm0 = *(f32*)(rax + 0x64);
    /* b23fa */ /* asm: xmm0, dword ptr [rbp + 0x10b0] */
    /* b2402 */ /* asm: xmm1, xmm0 */
    /* b2406 */ /* asm: xmm1, dword ptr [rip + 0x3d1f6] */
    /* b240e */ xmm0 = 0;
    /* b2411 */ /* asm: xmm0, xmm1 */
    /* b2416 */ /* asm: xmm0, xmm1 */
    /* b2419 */ /* asm: xmm0, xmmword ptr [rip + 0x3d200] */
    /* b2420 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* b2426 */ if (/* be */ flags) goto L_ext_b2438; /* outside */
    /* b2428 */ xmm5 = *(f32*)(g_ef5e8);
    /* b2430 */ *(f32*)(rsp + 0x3C) = xmm5;
    /* b2436 */ goto L_ext_b2446;
    /* b2438 */ xmm6 = *(f32*)(g_ef5ec);
    /* b2440 */ *(f32*)(rsp + 0x3C) = xmm6;
    /* b2446 */ /* asm: xmm0, dword ptr [rsp + 0x3c] */
    /* b244c */ xmm7 = *(f32*)(rbp + 0xC70);
    /* b2454 */ *(u32*)(rsp + 0x48) &= 0x0;
    /* b2459 */ xmm5 = *(f32*)(rbp + 0xC74);
    /* b2461 */ xmm6 = *(f32*)(rbp + 0xCBC);
    /* b2469 */ xmm4 = *(f32*)(rbp + 0xCC0);
    /* b2471 */ *(f32*)(rsp + 0x28) = xmm7;
    /* b2477 */ xmm7 = *(f32*)(g_ef5f4);
    /* b247f */ *(f32*)(rsp + 0x2C) = xmm5;
    /* b2485 */ *(f32*)(rsp + 0x60) = xmm6;
    /* b248b */ *(f32*)(rsp + 0x64) = xmm0;
    /* b2491 */ *(f32*)(rsp + 0x5C) = xmm4;
    /* b2497 */ *(f32*)(rsp + 0x20) = xmm7;
    /* b249d */ r13 = *(u64*)(rsp + 0x70);
    /* b24a2 */ *(u32*)(rsp + 0x38) &= 0x0;
    /* b24a7 */ ecx = *(u32*)(rsp + 0x78);
    /* b24ab */ /* cmp *(u32*)(rsp + 0x38), ecx */
    /* b24af */ if (((s32)*(u32*)(rsp + 0x38) >= (s32)ecx)) goto L_ext_b2954; /* outside */
    /* b24b5 */ xmm0 = *(f32*)(rsp + 0xAC);
    /* b24be */ r12 = (s16)*(u16*)(r13);
    /* b24c3 */ /* asm: r10, r12, 0x74 */
    /* b24c7 */ r10 += *(u64*)(rbx + 0x18);
    /* b24cb */ xmm1 = *(f32*)(r10 + 0xC);
    /* b24d1 */ xmm2 = *(f32*)(r10 + 0x8);
    /* b24d7 */ r15 = r10;
    /* b24da */ *(f32*)(rsp + 0xC4) = xmm0;
    /* b24e3 */ *(f32*)(rsp + 0xCC) = xmm0;
    /* b24ec */ /* asm: xmm0, dword ptr [rsp + 0x6c] */
    /* b24f2 */ *(f32*)(rsp + 0xC0) = xmm1;
    /* b24fb */ /* asm: xmm1, dword ptr [rsp + 0x54] */
    /* b2501 */ *(f32*)(rsp + 0xC8) = xmm2;
    /* b250a */ /* asm: xmm2, dword ptr [rsp + 0x54] */
    /* b2510 */ *(f32*)(rsp + 0xD4) = xmm0;
    /* b2519 */ *(f32*)(rsp + 0xD8) = xmm1;
    /* b2522 */ *(f32*)(rsp + 0xD0) = xmm2;
    /* b252b */ *(f32*)(rsp + 0xDC) = xmm0;
    /* b2534 */ /* cmp *(u32*)(rsp + 0x48), 0x0 */
    /* b2539 */ if ((*(u32*)(rsp + 0x48) != 0x0)) goto L_ext_b2915; /* outside */
    /* b253f */ r9d = *(u32*)(r13 + 0x8);
    /* b2543 */ rdi = *(u64*)(rsp + 0x8);
    /* b2548 */ r8 = (u64)(rsp + 0xD8);
    /* b2550 */ rcx = (u64)(rsp + 0xD0);
    /* b2558 */ rdx = (u64)(rsp + 0xC8);
    /* b2560 */ rsi = (u64)(rsp + 0xC0);
    /* b2568 */ fn_a81c0(a0, a1, a2, a3, a4, a5);
    /* b256d */ r9d = *(u32*)(r13 + 0xC);
    /* b2571 */ rdi = *(u64*)(rsp + 0x8);
    /* b2576 */ r8 = (u64)(rsp + 0xD8);
    /* b257e */ rcx = (u64)(rsp + 0xD0);
    /* b2586 */ rdx = (u64)(rsp + 0xC8);
    /* b258e */ rsi = (u64)(rsp + 0xC0);
    /* b2596 */ fn_a81c0(a0, a1, a2, a3, a4, a5);
    /* b259b */ xmm7 = *(f32*)(rsp + 0x20);
    /* b25a1 */ xmm0 = *(f32*)(rsp + 0xD8);
    /* b25aa */ /* asm: xmm7, xmm0 */
    /* b25ad */ if (/* b */ flags) goto L_ext_b25b2; /* outside */
    /* b25af */ xmm0 = xmm7;
    /* b25b2 */ esi = r12d;
    /* b25b5 */ rdi = rbx;
    /* b25b8 */ *(f32*)(rsp + 0x20) = xmm0;
    /* b25be */ fn_ae100(a0, a1, a2, a3, a4, a5);
    /* b25c3 */ esi ^= esi;
    /* b25c5 */ /* asm: r12, rax */
    /* b25c7 */ rdi = r12;
    /* b25ca */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* b25cf */ rdi = r12;
    /* b25d2 */ xmm0 = *(f32*)(rbp + 0x10A8);
    /* b25da */ /* asm: xmm0, xmmword ptr [rip + 0x3d03f] */
    /* b25e1 */ *(u64*)(rsp + 0x40) = rax;
    /* b25e6 */ /* asm: rsi, rax */
    /* b25e8 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* b25ee */ *(f32*)(rsp + 0x1C) = xmm0;
    /* b25f4 */ fn_867e0(a0, a1, a2, a3, a4, a5);
    /* b25f9 */ xmm0 = 0;
    /* b25fc */ /* asm: xmm0, dword ptr [rsp + 0x14] */
    /* b2601 */ xmm3 = 0;
    /* b2604 */ if (/* be */ flags) goto L_ext_b2613; /* outside */
    /* b2606 */ edx = (u64)(rax - 0x1);
    /* b2609 */ /* asm: xmm3, edx */
    /* b260d */ /* asm: xmm3, dword ptr [rsp + 0x1c] */
    /* b2613 */ xmm2 = *(f32*)(rsp + 0x28);
    /* b2619 */ xmm1 = *(f32*)(r15 + 0xC);
    /* b261f */ /* asm: xmm0, eax */
    /* b2623 */ /* asm: xmm1, dword ptr [r15 + 8] */
    /* b2629 */ /* asm: xmm0, dword ptr [rsp + 0x1c] */
    /* b262f */ /* asm: xmm2, xmm2 */
    /* b2633 */ xmm7 = *(f32*)(r15 + 0x38);
    /* b2639 */ *(f32*)(rsp + 0x30) = xmm7;
    /* b263f */ /* asm: xmm1, xmm2 */
    /* b2643 */ xmm2 = 0;
    /* b2646 */ /* asm: xmm1, xmm0 */
    /* b264a */ /* asm: xmm2, xmm1 */
    /* b264f */ /* asm: xmm1, xmm2 */
    /* b2652 */ /* asm: xmm1, dword ptr [rsp + 0x60] */
    /* b2658 */ xmm2 = xmm1;
    /* b265b */ /* asm: xmm2, dword ptr [rsp + 0x64] */
    /* b2661 */ /* asm: xmm0, xmm1 */
    /* b2665 */ /* asm: xmm2, xmm3 */
    /* b2669 */ *(f32*)(rsp + 0x18) = xmm2;
    /* b266f */ fn_d6240(a0, a1, a2, a3, a4, a5);
    /* b2674 */ xmm4 = 0;
    /* b2677 */ /* asm: xmm4, dword ptr [rsp + 0x14] */
    /* b267c */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* b2682 */ xmm6 = *(f32*)(rsp + 0x1C);
    /* b2688 */ *(f32*)(r15 + 0x50) = xmm0;
    /* b268e */ *(f32*)(r15 + 0x4C) = xmm0;
    /* b2694 */ *(f32*)(rsp + 0x58) = xmm6;
    /* b269a */ if (/* be */ flags) goto L_ext_b2900; /* outside */
    /* b26a0 */ xmm5 = xmm6;
    /* b26a3 */ /* asm: xmm5, xmmword ptr [rip + 0x3cf76] */
    /* b26aa */ *(f32*)(rsp + 0x58) = xmm5;
    /* b26b0 */ goto L_ext_b2900;
    /* b26b5 */ push(0xA);
    /* b26b7 */ rdi = r12;
    /* b26ba */ pop(rsi);
    /* b26bb */ fn_d5b30(a0, a1, a2, a3, a4, a5);
    /* b26c0 */ xmm0 = *(f32*)(g_ef5e8);
    /* b26c8 */ rdi = r12;
    /* b26cb */ /* test rax, rax */
    /* b26ce */ if (((rax & rax) == 0)) rax = *(u64*)(rsp + 0x40);
    /* b26d4 */ edx ^= edx;
    /* b26d6 */ *(u64*)(rsp + 0x30) = rax;
    /* b26db */ /* asm: rsi, rax */
    /* b26dd */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* b26e2 */ xmm2 = *(f32*)(rsp + 0x24);
    /* b26e8 */ /* asm: xmm2, dword ptr [rsp + 0x2c] */
    /* b26ee */ edi ^= edi;
    /* b26f0 */ *(f64*)(rsp + 0x88) = xmm0;
    /* b26f9 */ xmm0 = *(f32*)(r15 + 0x2C);
    /* b26ff */ /* asm: xmm0, dword ptr [r15 + 0x38] */
    /* b2705 */ rax = *(u64*)(r14 + 0x258);
    /* b270c */ esi = *(u32*)(r13 + 0x4);
    /* b2710 */ *(f32*)(rsp + 0x7C) = xmm2;
    /* b2716 */ xmm1 = xmm0;
    /* b2719 */ /* asm: xmm1, dword ptr [rsp + 0x18] */
    /* b271f */ xmm0 = *(f32*)(rsp + 0x8C);
    /* b2728 */ /* asm: xmm0, xmm1 */
    /* b272c */ xmm1 = xmm2;
    /* b272f */ /* asm: xmm0, dword ptr [r14 + 0x25c] */
    /* b2738 */ /* asm: xmm1, dword ptr [r14 + 0x258] */
    /* b2741 */ *(u64*)(rsp + 0xB0) = rax;
    /* b2749 */ rax = *(u64*)(rsp + 0x8);
    /* b274e */ *(f32*)(rsp + 0xBC) = xmm0;
    /* b2757 */ *(f32*)(rsp + 0xB8) = xmm1;
    /* b2760 */ eax = *(u32*)(rax + 0x34);
    /* b2763 */ *(u32*)(rsp + 0x68) = eax;
    /* b2767 */ fn_90020(a0, a1, a2, a3, a4, a5);
    /* b276c */ r8 = *(u64*)(rsp + 0x30);
    /* b2771 */ rcx = r12;
    /* b2774 */ xmm0 = *(f32*)(rsp + 0xB8);
    /* b277d */ rdi = *(u64*)(rsp + 0x8);
    /* b2782 */ rdx = (u64)(rsp + 0xB8);
    /* b278a */ rsi = (u64)(rsp + 0xB0);
    /* b2792 */ r9 = (u64)(rsp + 0x88);
    /* b279a */ xmm1 = xmm0;
    /* b279d */ fn_8f5f0(a0, a1, a2, a3, a4, a5);
    /* b27a2 */ push(0x1);
    /* b27a4 */ pop(rdi);
    /* b27a5 */ fn_8b080_calling_popstylecolor_too_many_times(a0, a1, a2, a3, a4, a5);
    /* b27aa */ xmm1 = *(f32*)(rsp + 0x2C);
    /* b27b0 */ xmm5 = 0;
    /* b27b3 */ /* asm: xmm5, dword ptr [rsp + 0x14] */
    /* b27b8 */ /* asm: xmm1, dword ptr [rsp + 4] */
    /* b27be */ xmm0 = *(f32*)(rsp + 0x28);
    /* b27c4 */ /* asm: xmm0, dword ptr [rsp + 0x10] */
    /* b27ca */ xmm2 = *(f32*)(rsp + 0x7C);
    /* b27d0 */ /* asm: xmm0, xmmword ptr [rip + 0x3ce59] */
    /* b27d7 */ xmm7 = *(f32*)(rsp + 0x18);
    /* b27dd */ xmm4 = xmm2;
    /* b27e0 */ /* asm: xmm7, dword ptr [rsp + 0x58] */
    /* b27e6 */ rax = *(u64*)(rsp + 0x8);
    /* b27eb */ /* asm: xmm4, dword ptr [rsp + 0x88] */
    /* b27f4 */ /* asm: xmm0, xmm0 */
    /* b27f8 */ xmm6 = *(f32*)(rsp + 0x8C);
    /* b2801 */ xmm3 = xmm1;
    /* b2804 */ /* asm: xmm3, xmmword ptr [rip + 0x3ce25] */
    /* b280b */ edx = *(u32*)(rax + 0x34);
    /* b280e */ /* asm: xmm1, dword ptr [rsp + 0xac] */
    /* b2817 */ *(f32*)(rsp + 0x18) = xmm7;
    /* b281d */ /* asm: xmm3, xmm3 */
    /* b2821 */ /* asm: xmm0, xmm4 */
    /* b2825 */ /* asm: xmm0, xmm3 */
    /* b2829 */ xmm3 = *(f32*)(r14 + 0x25C);
    /* b2832 */ /* asm: xmm6, xmm3 */
    /* b2836 */ xmm3 = xmm5;
    /* b2839 */ /* asm: xmm3, xmm0 */
    /* b283e */ *(f32*)(rsp + 0x94) = xmm6;
    /* b2847 */ /* asm: xmm0, xmm3 */
    /* b284a */ xmm3 = *(f32*)(r14 + 0x258);
    /* b2853 */ /* asm: xmm0, dword ptr [rsp + 0x5c] */
    /* b2859 */ /* asm: xmm0, dword ptr [rsp + 0x3c] */
    /* b285f */ /* asm: xmm3, xmm0 */
    /* b2863 */ xmm0 = xmm1;
    /* b2866 */ *(f32*)(rsp + 0x90) = xmm3;
    /* b286f */ xmm3 = *(f32*)(rsp + 0x2C);
    /* b2875 */ /* asm: xmm3, dword ptr [rsp + 0x10] */
    /* b287b */ /* asm: xmm3, dword ptr [r15 + 0x38] */
    /* b2881 */ if (/* be */ flags) goto L_ext_b290d; /* outside */
    /* b2887 */ xmm1 = xmm4;
    /* b288a */ /* asm: xmm1, xmm5 */
    /* b288f */ /* asm: xmm1, xmm4 */
    /* b2892 */ /* asm: xmm2, xmm1 */
    /* b2896 */ xmm1 = *(f32*)(rsp + 0x10);
    /* b289c */ /* asm: xmm1, xmm2 */
    /* b28a0 */ /* asm: xmm2, dword ptr [rsp + 4] */
    /* b28a6 */ /* asm: xmm3, xmm1 */
    /* b28aa */ xmm1 = *(f32*)(rsp + 0x1C);
    /* b28b0 */ /* asm: xmm0, xmm2 */
    /* b28b4 */ /* asm: xmm1, xmm7 */
    /* b28b8 */ /* asm: xmm3, xmm1 */
    /* b28bc */ esi = *(u32*)(rsp + 0x68);
    /* b28c0 */ *(f32*)(rsp + 0x9C) = xmm0;
    /* b28c9 */ xmm1 = *(f32*)(rsp + 0x50);
    /* b28cf */ xmm0 = *(f32*)(rsp + 0x4C);
    /* b28d5 */ rdi = *(u64*)(rsp + 0x8);
    /* b28da */ rcx = (u64)(rsp + 0x90);
    /* b28e2 */ r8 = (u64)(rsp + 0x98);
    /* b28ea */ *(f32*)(rsp + 0x98) = xmm3;
    /* b28f3 */ fn_a3610(a0, a1, a2, a3, a4, a5);
    /* b28f8 */ r12 = *(u64*)(rsp + 0x30);
    /* b28fd */ r12++;
    /* b2900 */ /* cmp r12, *(u64*)(rsp + 0x40) */
    /* b2905 */ if (((u64)r12 < (u64)*(u64*)(rsp + 0x40))) goto L_ext_b26b5; /* outside */
    /* b290b */ goto L_ext_b2947;
    /* b290d */ xmm1 = *(f32*)(rsp + 0x18);
    /* b2913 */ goto L_ext_b28b8;
    /* b2915 */ esi = *(u32*)(rsp + 0x38);
    /* b2919 */ edx = r12d;
    /* b291c */ rdi = rbx;
    /* b291f */ fn_adb00(a0, a1, a2, a3, a4, a5);
    /* b2924 */ xmm0 = *(f32*)(g_ef5ec);
    /* b292c */ rdi = *(u64*)(rsp + 0x8);
    /* b2931 */ rsi = (u64)(rsp + 0xC0);
    /* b2939 */ rdx = (u64)(rsp + 0xD8);
    /* b2941 */ /* asm: ecx, eax */
    /* b2942 */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* b2947 */ *(u32*)(rsp + 0x38)++;
    /* b294b */ r13 += 0x10;
    /* b294f */ goto L_ext_b24a7;
    /* b2954 */ /* cmp *(u32*)(rsp + 0x48), 0x1 */
    /* b2959 */ if ((*(u32*)(rsp + 0x48) == 0x1)) goto L_ext_b2968; /* outside */
    /* b295b */ *(u32*)(rsp + 0x48) = 0x1;
    /* b2963 */ goto L_ext_b249d;
    /* b2968 */ fn_890f0(a0, a1, a2, a3, a4, a5);
    /* b296d */ fn_890f0(a0, a1, a2, a3, a4, a5);
    /* b2972 */ rax = (s16)*(u16*)(rbx + 0x21E);
    /* b297a */ xmm0 = *(f32*)(rsp + 0x20);
    /* b2980 */ xmm2 = 0;
    /* b2983 */ /* asm: rax, rax, 0x74 */
    /* b2987 */ rax += *(u64*)(rbx + 0x18);
    /* b298b */ /* asm: xmm0, dword ptr [rax + 0xc] */
    /* b2990 */ rax = *(u64*)(rbx + 0x10);
    /* b2994 */ xmm1 = xmm0;
    /* b2997 */ /* asm: xmm1, xmm2 */
    /* b299c */ /* asm: xmm1, xmm0 */
    /* b299f */ *(f32*)(rax + 0x8) = xmm1;
    /* b29a4 */ rsp += 0xE8;
    /* b29ab */ pop(rbx);
    /* b29ac */ pop(rbp);
    /* b29ad */ pop(r12);
    /* b29af */ pop(r13);
    /* b29b1 */ pop(r14);
    /* b29b3 */ pop(r15);
    /* b29b5 */ return rax;
}
