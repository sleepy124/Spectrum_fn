// fn_d2165
// address 0xd2165  size 0xe3  instructions 225
// callers: (none)
// calls:   fn_8a8b0, fn_b64a0, fn_b6e20, fn_bdd40, fn_be170, fn_cdcb0
// global g_efb48 (width 4)
// global g_efb58 (width 4)
// global g_efbd0 (width 4)
// global g_efbf4 (width 4)
// global g_efc34 (width 4)
// global g_efc7c (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d2165(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d2167 */ push(rdi);
    /* d2168 */ eax += 0x1DA13;
    /* d216d */ xmm1 = 0;
    /* d2170 */ /* asm: xmm0, xmm1 */
    /* d2173 */ if (/* p */ flags) goto L_d217b;
    /* d2175 */ if (/* e */ flags) goto L_ext_d226f; /* outside */

    L_d217b:
    /* d217b */ eax = 0x282;
    /* d2180 */ /* cmp *(u32*)(r13 + 0x1F28), 0x3 */
    /* d2188 */ edi = 0x1000;
    /* d218d */ *(f32*)(rsp + 0x40) = xmm0;
    /* d2193 */ if (/* e */ flags) edi = eax;
    /* d2196 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* d219b */ /* cmp *(u32*)(r13 + 0x1F28), 0x3 */
    /* d21a3 */ edi = 0x2000;
    /* d21a8 */ ebx = eax;
    /* d21aa */ eax = 0x283;
    /* d21af */ if (/* e */ flags) edi = eax;
    /* d21b2 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* d21b7 */ /* cmp ebp, 0x1 */
    /* d21ba */ xmm0 = *(f32*)(rsp + 0x40);
    /* d21c0 */ r9d = eax;
    /* d21c3 */ if (/* a */ flags) goto L_d21ec;
    /* d21c5 */ push(0x3);
    /* d21c7 */ pop(rsi);
    /* d21c8 */ rdi = *(u64*)(rsp + 0x38);
    /* d21cd */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* d21d2 */ /* test eax, eax */
    /* d21d4 */ if (((eax & eax) /* le */)) goto L_d21ec;
    /* d21d6 */ /* asm: xmm0, dword ptr [rip + 0x1da16] */
    /* d21de */ /* test bl, bl */
    /* d21e0 */ if (((bl & bl) == 0)) goto L_ext_d2248; /* outside */
    /* d21e2 */ /* asm: xmm0, dword ptr [rip + 0x1da4a] */
    /* d21ea */ goto L_ext_d2248;

    L_d21ec:
    /* d21ec */ xmm6 = *(f32*)(rsp + 0x20);
    /* d21f2 */ /* asm: xmm6, dword ptr [rip + 0x1da83] */
    /* d21f9 */ if (/* b */ flags) goto L_d221a;
    /* d21fb */ xmm1 = 0;
    /* d21fe */ cl = 0x1;
    /* d2200 */ /* asm: xmm6, xmm1 */
    /* d2203 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* d2206 */ if (/* ne */ flags) eax = ecx;
    /* d2209 */ /* test al, al */
    /* d220b */ if (((al & al) == 0)) goto L_d221a;
    /* d220d */ xmm1 = *(f32*)(g_efbf4);
    /* d2215 */ /* asm: xmm1, xmm6 */
    /* d2218 */ if (/* ae */ flags) goto L_d221e;

    L_d221a:
    /* d221a */ /* test bl, bl */
    /* d221c */ if (((bl & bl) == 0)) goto L_d2240;

    L_d221e:
    /* d221e */ xmm1 = 0;
    /* d2221 */ /* asm: xmm1, xmm0 */
    /* d2224 */ if (/* be */ flags) goto L_d2230;
    /* d2226 */ xmm0 = *(f32*)(g_efbd0);
    /* d222e */ goto L_d2238;

    L_d2230:
    /* d2230 */ xmm0 = *(f32*)(g_efb48);

    L_d2238:
    /* d2238 */ /* asm: xmm0, dword ptr [rsp + 0x20] */
    /* d223e */ goto L_ext_d2248;

    L_d2240:
    /* d2240 */ /* asm: xmm0, dword ptr [rip + 0x1d9ac] */
    /* d2248 */ /* test r9b, r9b */
    /* d224b */ if (((r9b & r9b) == 0)) goto L_ext_d2255; /* outside */
    /* d224d */ /* asm: xmm0, dword ptr [rip + 0x1d9df] */
    /* d2255 */ /* asm: xmm0, dword ptr [r13 + 0x24e8] */
    /* d225e */ *(u8*)(r13 + 0x24EC) = 0x1;
    /* d2266 */ *(f32*)(r13 + 0x24E8) = xmm0;
    /* d226f */ eax = *(u32*)(rsp + 0x4C);
    /* d2273 */ /* cmp *(u32*)(r13 + 0x1F00), eax */
    /* d227a */ if ((*(u32*)(r13 + 0x1F00) != eax)) goto L_ext_d228a; /* outside */
    /* d227c */ /* cmp *(u8*)(r13 + 0x1410), 0x0 */
    /* d2284 */ if ((*(u8*)(r13 + 0x1410) == 0x0)) goto L_ext_d1ffa; /* outside */
    /* d228a */ bl = *(u8*)(r13 + 0x24EC);
    /* d2291 */ /* test bl, bl */
    /* d2293 */ if (((bl & bl) == 0)) goto L_ext_d2450; /* outside */
    /* d2299 */ rax = *(u64*)(rsp + 0x28);
    /* d229e */ xmm4 = *(f32*)(rsp + 0x18);
    /* d22a4 */ edi = r15d;
    /* d22a7 */ xmm3 = *(f32*)(rsp + 0x14);
    /* d22ad */ xmm2 = *(f64*)(rsp + 0x8);
    /* d22b3 */ edi &= 0x1;
    /* d22b6 */ xmm7 = *(f32*)(r13 + 0x24E8);
    /* d22bf */ xmm1 = *(f64*)(rsp);
    /* d22c4 */ xmm0 = *(f64*)(rax);
    /* d22c8 */ *(f32*)(rsp + 0x20) = xmm7;
    /* d22ce */ fn_b6e20(a0, a1, a2, a3, a4, a5);
    /* d22d3 */ xmm5 = xmm0;
    /* d22d6 */ /* asm: xmm5, dword ptr [rip + 0x1d86b] */
    /* d22dd */ *(f32*)(rsp + 0x40) = xmm0;
    /* d22e3 */ xmm0 = 0;
    /* d22e6 */ if (/* b */ flags) goto L_ext_d22f3; /* outside */
    /* d22e8 */ xmm6 = *(f32*)(rsp + 0x20);
    /* d22ee */ /* asm: xmm6, xmm0 */
    /* d22f1 */ goto L_ext_d22ff;
    /* d22f3 */ /* asm: xmm0, dword ptr [rsp + 0x40] */
    /* d22f8 */ if (/* b */ flags) goto L_ext_d2319; /* outside */
    /* d22fa */ /* asm: xmm0, dword ptr [rsp + 0x20] */
    /* d22ff */ if (/* be */ flags) goto L_ext_d2319; /* outside */
    /* d2301 */ *(u32*)(r13 + 0x24E8) = 0x0;
    /* d230c */ *(u8*)(r13 + 0x24EC) = 0x0;
    /* d2314 */ goto L_ext_d2128;
    /* d2319 */ xmm0 = *(f32*)(rsp + 0x20);
    /* d231f */ /* asm: xmm0, dword ptr [rsp + 0x40] */
    /* d2325 */ esi = r15d;
    /* d2328 */ esi &= 0x1;
    /* d232b */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* d2330 */ xmm4 = *(f32*)(rsp + 0x18);
    /* d2336 */ xmm3 = *(f32*)(rsp + 0x14);
    /* d233c */ xmm2 = *(f64*)(rsp + 0x8);
    /* d2342 */ xmm1 = *(f64*)(rsp);
    /* d2347 */ ebx = xmm0;
    /* d234b */ edi = *(u32*)(rsp + 0x44);
    /* d234f */ fn_cdcb0(a0, a1, a2, a3, a4, a5);
    /* d2354 */ /* cmp ebp, 0x1 */
    /* d2357 */ if (((u32)ebp > (u32)0x1)) goto L_ext_d236a; /* outside */
    /* d2359 */ /* test *(u8*)(rsp + 0x34), 0x40 */
    /* d235e */ if (((*(u8*)(rsp + 0x34) & 0x40) != 0)) goto L_ext_d236a; /* outside */
    /* d2360 */ rdi = *(u64*)(rsp + 0x38);
    /* d2365 */ fn_bdd40(a0, a1, a2, a3, a4, a5);
    /* d236a */ xmm2 = *(f64*)(rsp + 0x8);
    /* d2370 */ xmm1 = *(f64*)(rsp);
    /* d2375 */ edi = r15d;
    /* d2378 */ xmm4 = *(f32*)(rsp + 0x18);
    /* d237e */ xmm3 = *(f32*)(rsp + 0x14);
    /* d2384 */ edi &= 0x1;
    /* d2387 */ fn_b6e20(a0, a1, a2, a3, a4, a5);
    /* d238c */ xmm5 = *(f32*)(rsp + 0x20);
    /* d2392 */ xmm1 = 0;
    /* d2395 */ /* asm: xmm0, dword ptr [rsp + 0x40] */
    /* d239b */ xmm2 = *(f32*)(r13 + 0x24E8);
    /* d23a4 */ /* asm: xmm5, xmm1 */
    /* d23a7 */ if (/* be */ flags) goto L_ext_d23b3; /* outside */
    /* d23a9 */ /* asm: xmm0, xmm5 */
    /* d23ad */ /* asm: xmm2, xmm0 */
    /* d23b1 */ goto L_ext_d23c5;
    /* d23b3 */ xmm1 = *(f32*)(rsp + 0x20);
    /* d23b9 */ /* asm: xmm0, xmm1 */
    /* d23bc */ if (/* b */ flags) goto L_ext_d23c1; /* outside */
    /* d23be */ xmm1 = xmm0;
    /* d23c1 */ /* asm: xmm2, xmm1 */
    /* d23c5 */ *(u8*)(r13 + 0x24EC) = 0x0;
    /* d23cd */ *(f32*)(r13 + 0x24E8) = xmm2;
    /* d23d6 */ eax = *(u32*)(r13 + 0x1D74);
    /* d23dd */ edx = *(u32*)(rsp + 0x34);
    /* d23e1 */ eax &= 0x800;
    /* d23e6 */ edx &= 0x200000;
    /* d23ec */ eax |= edx;
    /* d23ee */ if (/* ne */ flags) goto L_ext_d2128; /* outside */
    /* d23f4 */ esi = r15d;
    /* d23f7 */ xmm1 = *(f64*)(rsp);
    /* d23fc */ edi = *(u32*)(rsp + 0x44);
    /* d2400 */ xmm0 = ebx;
    /* d2404 */ xmm4 = *(f32*)(rsp + 0x18);
    /* d240a */ xmm3 = *(f32*)(rsp + 0x14);
    /* d2410 */ esi &= 0x1;
    /* d2413 */ xmm2 = *(f64*)(rsp + 0x8);
    /* d2419 */ fn_cdcb0(a0, a1, a2, a3, a4, a5);
    /* d241e */ /* cmp ebp, 0x1 */
    /* d2421 */ if (((u32)ebp > (u32)0x1)) goto L_ext_d2434; /* outside */
    /* d2423 */ /* test *(u8*)(rsp + 0x34), 0x40 */
    /* d2428 */ if (((*(u8*)(rsp + 0x34) & 0x40) != 0)) goto L_ext_d2434; /* outside */
    /* d242a */ rdi = *(u64*)(rsp + 0x38);
    /* d242f */ fn_bdd40(a0, a1, a2, a3, a4, a5);
    /* d2434 */ rax = *(u64*)(rsp + 0x28);
    /* d2439 */ /* asm: xmm0, qword ptr [rax] */
    /* d243d */ if (/* p */ flags) goto L_ext_d2445; /* outside */
    /* d243f */ if (/* e */ flags) goto L_ext_d2128; /* outside */
    /* d2445 */ rax = *(u64*)(rsp + 0x28);
    /* d244a */ bl = 0x1;
    /* d244c */ *(f64*)(rax) = xmm0;
    /* d2450 */ xmm7 = *(f32*)(g_efb48);
    /* d2458 */ /* asm: xmm7, dword ptr [rsp + 0x24] */
    /* d245d */ if (/* be */ flags) goto L_ext_d2475; /* outside */
    /* d245f */ xmm1 = *(f32*)(r14);
    /* d2464 */ xmm2 = *(f32*)(r14 + 0x4);
    /* d246a */ xmm4 = xmm1;
    /* d246d */ xmm0 = xmm2;
    /* d2470 */ goto L_ext_d2521;
    /* d2475 */ rax = *(u64*)(rsp + 0x28);
    /* d247a */ xmm1 = *(f64*)(rsp);
    /* d247f */ edi = r15d;
    /* d2482 */ xmm4 = *(f32*)(rsp + 0x18);
    /* d2488 */ xmm3 = *(f32*)(rsp + 0x14);
    /* d248e */ edi &= 0x1;
    /* d2491 */ xmm2 = *(f64*)(rsp + 0x8);
    /* d2497 */ xmm0 = *(f64*)(rax);
    /* d249b */ fn_b6e20(a0, a1, a2, a3, a4, a5);
    /* d24a0 */ xmm1 = xmm0;
    /* d24a3 */ /* test r12d, 0x1 */
    /* d24aa */ if (((r12d & 0x1) == 0)) goto L_ext_d24bb; /* outside */
    /* d24ac */ xmm7 = *(f32*)(g_efb48);
    /* d24b4 */ /* asm: xmm7, xmm0 */
    /* d24b8 */ xmm1 = xmm7;
    /* d24bb */ xmm0 = *(f32*)(rsp + 0x48);
    /* d24c1 */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* d24c7 */ r12d &= 0x1;
    /* d24cb */ xmm2 = *(f32*)(rsp + 0x1C);
    /* d24d1 */ xmm3 = *(f32*)(g_efb58);
    /* d24d9 */ /* asm: xmm0, xmm1 */
    /* d24dd */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* d24e3 */ /* asm: xmm2, xmm0 */
    /* d24e7 */ /* asm: xmm0, dword ptr [rsp + 0x1c] */
    /* d24ed */ if (/* ne */ flags) goto L_ext_d250e; /* outside */
    /* d24ef */ xmm5 = *(f32*)(r14 + 0xC);
    /* d24f5 */ xmm4 = xmm0;
    /* d24f8 */ xmm0 = *(f32*)(r14 + 0x4);
    /* d24fe */ xmm1 = xmm2;
    /* d2501 */ /* asm: xmm5, xmm3 */
    /* d2505 */ /* asm: xmm0, xmm3 */
    /* d2509 */ xmm2 = xmm5;
    /* d250c */ goto L_ext_d2521;
    /* d250e */ xmm1 = *(f32*)(r14 + 0x8);
    /* d2514 */ xmm4 = *(f32*)(r14);
    /* d2519 */ /* asm: xmm1, xmm3 */
    /* d251d */ /* asm: xmm4, xmm3 */
    /* d2521 */ rax = *(u64*)(rsp + 0x90);
    /* d2529 */ *(f32*)(rax) = xmm4;
    /* d252d */ *(f32*)(rax + 0x4) = xmm0;
    /* d2532 */ *(f32*)(rax + 0x8) = xmm1;
    /* d2537 */ *(f32*)(rax + 0xC) = xmm2;
    /* d253c */ rsp += 0x58;
    /* d2540 */ eax = ebx;
    /* d2542 */ pop(rbx);
    /* d2543 */ pop(rbp);
    /* d2544 */ pop(r12);
    /* d2546 */ pop(r13);
    /* d2548 */ pop(r14);
    /* d254a */ pop(r15);
    /* d254c */ return rax;
}
