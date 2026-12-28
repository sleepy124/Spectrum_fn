// fn_c1f40
// address 0xc1f40  size 0x78  instructions 325
// callers: fn_ce4e0
// calls:   fn_8a590, fn_8a650, fn_8a8b0, fn_8d020, fn_b6c30, fn_b7a40, fn_b7b20, fn_bded0, fn_be170, fn_d6460
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efb80 (width 16)
// global g_efbf8 (width 4)
// global g_efc34 (width 4)
// global g_efc38 (width 4)
// global g_efc3c (width 4)
// global g_efc40 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c1f40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c1f40 */ push(r15);
    /* c1f42 */ push(r14);
    /* c1f44 */ push(r13);
    /* c1f46 */ r13d = xmm0;
    /* c1f4b */ push(r12);
    /* c1f4d */ r12d = r9d;
    /* c1f50 */ push(rbp);
    /* c1f51 */ ebp = ecx;
    /* c1f53 */ push(rbx);
    /* c1f54 */ ebx = edx;
    /* c1f56 */ rsp -= 0x38;
    /* c1f5a */ rax = *(u64*)(g_ef650);
    /* c1f61 */ *(u32*)(rsp + 0x28) = edi;
    /* c1f65 */ r14 = *(u64*)(rax);
    /* c1f68 */ /* asm: r9d, eax */
    /* c1f6a */ *(u64*)(rsp + 0x10) = rsi;
    /* c1f6f */ eax >>= 0x14;
    /* c1f72 */ *(u64*)(rsp + 0x20) = r8;
    /* c1f77 */ eax &= 0x1;
    /* c1f7a */ /* asm: r15d, eax */
    /* c1f7c */ /* cmp edx, ecx */
    /* c1f7e */ if (((u32)edx < (u32)ecx)) goto L_c1fa6;
    /* c1f80 */ if (/* e */ flags) goto L_c1f8e;

    L_c1f82:
    /* c1f82 */ *(u8*)(rsp + 0x1E) = 0x0;
    /* c1f87 */ *(u8*)(rsp + 0x1F) = 0x0;
    /* c1f8c */ goto L_ext_c1fb8;

    L_c1f8e:
    /* c1f8e */ eax = edx;
    /* c1f90 */ xmm0 = 0;
    /* c1f93 */ /* asm: xmm1, rax */
    /* c1f98 */ /* asm: xmm1, xmm0 */
    /* c1f9b */ if (/* p */ flags) goto L_c1fa6;
    /* c1f9d */ if (/* ne */ flags) goto L_c1fa6;
    /* c1f9f */ /* r12d, 0xa */
    /* c1fa4 */ if (/* ae */ flags) goto L_c1f82;

    L_c1fa6:
    /* c1fa6 */ eax = r12d;
    /* c1fa9 */ *(u8*)(rsp + 0x1E) = 0x1;
    /* c1fae */ eax >>= 0x8;
    /* c1fb1 */ eax &= 0x1;
    /* c1fb4 */ *(u8*)(rsp + 0x1F) = al;
    /* c1fb8 */ eax = *(u32*)(rsp + 0x28);
    /* c1fbc */ xmm0 = 0;
    /* c1fbf */ xmm4 = r13d;
    /* c1fc4 */ dl = 0x0;
    /* c1fc6 */ eax -= 0x8;
    /* c1fc9 */ /* asm: xmm4, xmm0 */
    /* c1fcc */ *(u32*)(rsp + 0xC) = eax;
    /* c1fd0 */ al = (/* np */ flags ? 1 : 0); /* setnp */
    /* c1fd3 */ if (/* ne */ flags) eax = edx;
    /* c1fd6 */ /* test al, al */
    /* c1fd8 */ if (((al & al) == 0)) goto L_ext_c1ff8; /* outside */
    /* c1fda */ /* cmp *(u8*)(rsp + 0x1E), 0x0 */
    /* c1fdf */ if ((*(u8*)(rsp + 0x1E) == 0x0)) goto L_ext_c1ff8; /* outside */
    /* c1fe1 */ eax = ebp;
    /* c1fe3 */ eax -= ebx;
    /* c1fe5 */ /* asm: xmm0, rax */
    /* c1fea */ /* asm: xmm0, dword ptr [r14 + 0x24f4] */
    /* c1ff3 */ r13d = xmm0;
    /* c1ff8 */ /* cmp *(u32*)(r14 + 0x1430), 0x1 */
    /* c2000 */ if ((*(u32*)(r14 + 0x1430) == 0x1)) goto L_ext_c201a; /* outside */
    /* c2002 */ eax = *(u32*)(r14 + 0x1430);
    /* c2009 */ xmm2 = 0;
    /* c200c */ eax -= 0x2;
    /* c200f */ /* cmp eax, 0x1 */
    /* c2012 */ if (((u32)eax > (u32)0x1)) goto L_ext_c214e; /* outside */
    /* c2018 */ goto L_ext_c208a;
    /* c201a */ edi ^= edi;
    /* c201c */ fn_8a650(a0, a1, a2, a3, a4, a5);
    /* c2021 */ /* test al, al */
    /* c2023 */ if (((al & al) == 0)) goto L_ext_c2002; /* outside */
    /* c2025 */ xmm0 = *(f32*)(g_efb54);
    /* c202d */ /* asm: xmm0, dword ptr [r14 + 0x78] */
    /* c2033 */ edi ^= edi;
    /* c2035 */ fn_8a590(a0, a1, a2, a3, a4, a5);
    /* c203a */ /* test al, al */
    /* c203c */ if (((al & al) == 0)) goto L_ext_c2002; /* outside */
    /* c203e */ eax = r15d;
    /* c2041 */ xmm2 = *(f32*)(r14 rax * 4 + 0xD4);
    /* c204b */ /* cmp *(u8*)(r14 + 0x106), 0x0 */
    /* c2053 */ if ((*(u8*)(r14 + 0x106) == 0x0)) goto L_ext_c2064; /* outside */
    /* c2055 */ /* r12d, 0xb */
    /* c205a */ if (/* b */ flags) goto L_ext_c2064; /* outside */
    /* c205c */ /* asm: xmm2, dword ptr [rip + 0x2db94] */
    /* c2064 */ /* cmp *(u8*)(r14 + 0x105), 0x0 */
    /* c206c */ if ((*(u8*)(r14 + 0x105) == 0x0)) goto L_ext_c214e; /* outside */
    /* c2072 */ /* r12d, 0xb */
    /* c2077 */ if (/* b */ flags) goto L_ext_c214e; /* outside */
    /* c207d */ /* asm: xmm2, dword ptr [rip + 0x2dbaf] */
    /* c2085 */ goto L_ext_c214e;
    /* c208a */ *(u32*)(rsp + 0x18) &= 0x0;
    /* c208f */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* c2094 */ if (((u32)*(u32*)(rsp + 0xC) > (u32)0x1)) goto L_ext_c20a7; /* outside */
    /* c2096 */ push(0x3);
    /* c2098 */ pop(rsi);
    /* c2099 */ rdi = *(u64*)(rsp + 0x20);
    /* c209e */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* c20a3 */ *(u32*)(rsp + 0x18) = eax;
    /* c20a7 */ /* cmp *(u32*)(r14 + 0x1F28), 0x3 */
    /* c20af */ eax = 0x282;
    /* c20b4 */ edi = 0x1000;
    /* c20b9 */ if (/* e */ flags) edi = eax;
    /* c20bc */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* c20c1 */ /* cmp *(u32*)(r14 + 0x1F28), 0x3 */
    /* c20c9 */ edi = 0x2000;
    /* c20ce */ *(u8*)(rsp + 0x2C) = al;
    /* c20d2 */ eax = 0x283;
    /* c20d7 */ if (/* e */ flags) edi = eax;
    /* c20da */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* c20df */ /* r12d, 0xb */
    /* c20e4 */ if (/* b */ flags) goto L_ext_c20f1; /* outside */
    /* c20e6 */ /* cmp *(u8*)(rsp + 0x2C), 0x0 */
    /* c20eb */ if ((*(u8*)(rsp + 0x2C) != 0x0)) goto L_ext_c20fb; /* outside */
    /* c20ed */ /* test al, al */
    /* c20ef */ if (((al & al) != 0)) goto L_ext_c2105; /* outside */
    /* c20f1 */ xmm1 = *(f32*)(g_efb48);
    /* c20f9 */ goto L_ext_c210d;
    /* c20fb */ xmm1 = *(f32*)(g_efc38);
    /* c2103 */ goto L_ext_c210d;
    /* c2105 */ xmm1 = *(f32*)(g_efc34);
    /* c210d */ edi = r15d;
    /* c2110 */ *(f32*)(rsp + 0x2C) = xmm1;
    /* c2116 */ fn_8d020(a0, a1, a2, a3, a4, a5);
    /* c211b */ xmm2 = *(f32*)(rsp + 0x2C);
    /* c2121 */ edi = *(u32*)(rsp + 0x18);
    /* c2125 */ /* asm: xmm2, xmm0 */
    /* c2129 */ *(f32*)(rsp + 0x2C) = xmm2;
    /* c212f */ fn_b6c30(a0, a1, a2, a3, a4, a5);
    /* c2134 */ xmm5 = r13d;
    /* c2139 */ xmm2 = *(f32*)(rsp + 0x2C);
    /* c213f */ /* asm: xmm5, xmm0 */
    /* c2142 */ if (/* b */ flags) goto L_ext_c2149; /* outside */
    /* c2144 */ xmm0 = r13d;
    /* c2149 */ r13d = xmm0;
    /* c214e */ xmm3 = r13d;
    /* c2153 */ /* asm: xmm3, xmm2 */
    /* c2157 */ xmm2 = xmm3;
    /* c215a */ /* test r15d, r15d */
    /* c215d */ if (((r15d & r15d) == 0)) goto L_ext_c2166; /* outside */
    /* c215f */ /* asm: xmm2, xmmword ptr [rip + 0x2da1a] */
    /* c2166 */ /* test r12d, 0x20 */
    /* c216d */ if (((r12d & 0x20) == 0)) goto L_ext_c2185; /* outside */
    /* c216f */ eax = ebp;
    /* c2171 */ eax -= ebx;
    /* c2173 */ /* asm: xmm0, rax */
    /* c2178 */ /* asm: xmm0, dword ptr [rip + 0x2dabd] */
    /* c217f */ if (/* be */ flags) goto L_ext_c2185; /* outside */
    /* c2181 */ /* asm: xmm2, xmm0 */
    /* c2185 */ /* cmp *(u8*)(rsp + 0x1F), 0x0 */
    /* c218a */ if ((*(u8*)(rsp + 0x1F) != 0x0)) goto L_ext_c2193; /* outside */
    /* c218c */ /* cmp *(u8*)(rsp + 0x1E), 0x0 */
    /* c2191 */ if ((*(u8*)(rsp + 0x1E) != 0x0)) goto L_ext_c219f; /* outside */
    /* c2193 */ /* cmp *(u8*)(r14 + 0x1410), 0x0 */
    /* c219b */ if ((*(u8*)(r14 + 0x1410) != 0x0)) goto L_ext_c21be; /* outside */
    /* c219d */ goto L_ext_c21d6;
    /* c219f */ rax = *(u64*)(rsp + 0x10);
    /* c21a4 */ eax = *(u32*)(rax);
    /* c21a6 */ /* cmp eax, ebp */
    /* c21a8 */ if (((u32)eax < (u32)ebp)) goto L_ext_c21b2; /* outside */
    /* c21aa */ xmm0 = 0;
    /* c21ad */ /* asm: xmm2, xmm0 */
    /* c21b0 */ if (/* a */ flags) goto L_ext_c21be; /* outside */
    /* c21b2 */ /* cmp ebx, eax */
    /* c21b4 */ if (((u32)ebx < (u32)eax)) goto L_ext_c2193; /* outside */
    /* c21b6 */ xmm0 = 0;
    /* c21b9 */ /* asm: xmm0, xmm2 */
    /* c21bc */ if (/* be */ flags) goto L_ext_c2193; /* outside */
    /* c21be */ *(u32*)(r14 + 0x24F0) = 0x0;
    /* c21c9 */ *(u8*)(r14 + 0x24ED) = 0x0;
    /* c21d1 */ goto L_ext_c2355;
    /* c21d6 */ xmm0 = 0;
    /* c21d9 */ /* asm: xmm2, xmm0 */
    /* c21dc */ if (/* p */ flags) goto L_ext_c21e0; /* outside */
    /* c21de */ if (/* e */ flags) goto L_ext_c2200; /* outside */
    /* c21e0 */ xmm0 = *(f32*)(r14 + 0x24F0);
    /* c21e9 */ *(u8*)(r14 + 0x24ED) = 0x1;
    /* c21f1 */ /* asm: xmm0, xmm2 */
    /* c21f5 */ *(f32*)(r14 + 0x24F0) = xmm0;
    /* c21fe */ goto L_ext_c220f;
    /* c2200 */ al = *(u8*)(r14 + 0x24ED);
    /* c2207 */ /* test al, al */
    /* c2209 */ if (((al & al) == 0)) goto L_ext_c23f8; /* outside */
    /* c220f */ rax = *(u64*)(rsp + 0x10);
    /* c2214 */ r13d = *(u32*)(rax);
    /* c2217 */ /* test r12d, 0x20 */
    /* c221e */ if (((r12d & 0x20) == 0)) goto L_ext_c229c; /* outside */
    /* c2220 */ push(0x1);
    /* c2222 */ pop(rax);
    /* c2223 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* c2228 */ if (((u32)*(u32*)(rsp + 0xC) > (u32)0x1)) goto L_ext_c2237; /* outside */
    /* c222a */ push(0x3);
    /* c222c */ pop(rsi);
    /* c222d */ rdi = *(u64*)(rsp + 0x20);
    /* c2232 */ fn_be170(a0, a1, a2, a3, a4, a5);
    /* c2237 */ /* asm: xmm1, eax */
    /* c223b */ xmm0 = *(f64*)(g_efc40);
    /* c2243 */ *(f32*)(rsp + 0x2C) = xmm2;
    /* c2249 */ /* asm: xmm1, xmm1 */
    /* c224d */ fn_d6460(a0, a1, a2, a3, a4, a5);
    /* c2252 */ edi = r13d;
    /* c2255 */ edx = ebp;
    /* c2257 */ /* asm: xmm6, xmm0 */
    /* c225b */ *(f32*)(rsp + 0x18) = xmm6;
    /* c2261 */ xmm0 = xmm6;
    /* c2264 */ esi = ebx;
    /* c2266 */ push(0x1);
    /* c2268 */ pop(rcx);
    /* c2269 */ fn_b7b20(a0, a1, a2, a3, a4, a5);
    /* c226e */ xmm1 = *(f32*)(rsp + 0x18);
    /* c2274 */ edx = ebp;
    /* c2276 */ esi = ebx;
    /* c2278 */ r13d = xmm0;
    /* c227d */ /* asm: xmm0, dword ptr [r14 + 0x24f0] */
    /* c2286 */ push(0x1);
    /* c2288 */ pop(rcx);
    /* c2289 */ edi = *(u32*)(rsp + 0x28);
    /* c228d */ fn_b7a40(a0, a1, a2, a3, a4, a5);
    /* c2292 */ xmm2 = *(f32*)(rsp + 0x2C);
    /* c2298 */ /* asm: r15d, eax */
    /* c229a */ goto L_ext_c22b3;
    /* c229c */ /* asm: r15d, dword ptr [r14 + 0x24f0] */
    /* c22a5 */ *(u32*)(rsp + 0x18) = 0x0;
    /* c22ad */ r15d += r13d;
    /* c22b0 */ r13d ^= r13d;
    /* c22b3 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* c22b8 */ if (((u32)*(u32*)(rsp + 0xC) > (u32)0x1)) goto L_ext_c22de; /* outside */
    /* c22ba */ /* test r12d, 0x40 */
    /* c22c1 */ if (((r12d & 0x40) != 0)) goto L_ext_c22de; /* outside */
    /* c22c3 */ rdi = *(u64*)(rsp + 0x20);
    /* c22c8 */ esi = r15d;
    /* c22cb */ *(f32*)(rsp + 0x28) = xmm2;
    /* c22d1 */ fn_bded0(a0, a1, a2, a3, a4, a5);
    /* c22d6 */ xmm2 = *(f32*)(rsp + 0x28);
    /* c22dc */ /* asm: r15d, eax */
    /* c22de */ r12d &= 0x20;
    /* c22e2 */ *(u8*)(r14 + 0x24ED) = 0x0;
    /* c22ea */ if (/* e */ flags) goto L_ext_c2325; /* outside */
    /* c22ec */ *(f32*)(rsp + 0x20) = xmm2;
    /* c22f2 */ xmm0 = *(f32*)(rsp + 0x18);
    /* c22f8 */ edx = ebp;
    /* c22fa */ esi = ebx;
    /* c22fc */ push(0x1);
    /* c22fe */ edi = r15d;
    /* c2301 */ pop(rcx);
    /* c2302 */ fn_b7b20(a0, a1, a2, a3, a4, a5);
    /* c2307 */ xmm7 = r13d;
    /* c230c */ xmm2 = *(f32*)(rsp + 0x20);
    /* c2312 */ xmm1 = *(f32*)(r14 + 0x24F0);
    /* c231b */ /* asm: xmm0, xmm7 */
    /* c231f */ /* asm: xmm1, xmm0 */
    /* c2323 */ goto L_ext_c2340;
    /* c2325 */ rsi = *(u64*)(rsp + 0x10);
    /* c232a */ eax = r15d;
    /* c232d */ xmm1 = *(f32*)(r14 + 0x24F0);
    /* c2336 */ eax -= *(u32*)(rsi);
    /* c2338 */ /* asm: xmm0, eax */
    /* c233c */ /* asm: xmm1, xmm0 */
    /* c2340 */ *(f32*)(r14 + 0x24F0) = xmm1;
    /* c2349 */ rax = *(u64*)(rsp + 0x10);
    /* c234e */ eax = *(u32*)(rax);
    /* c2350 */ /* cmp eax, r15d */
    /* c2353 */ if ((eax != r15d)) goto L_ext_c235c; /* outside */
    /* c2355 */ eax ^= eax;
    /* c2357 */ goto L_ext_c23f8;
    /* c235c */ /* cmp *(u8*)(rsp + 0x1E), 0x0 */
    /* c2361 */ if ((*(u8*)(rsp + 0x1E) == 0x0)) goto L_ext_c23f3; /* outside */
    /* c2367 */ /* cmp *(u8*)(rsp + 0x1F), 0x0 */
    /* c236c */ if ((*(u8*)(rsp + 0x1F) == 0x0)) goto L_ext_c239f; /* outside */
    /* c236e */ /* cmp r15d, ebx */
    /* c2371 */ if (((u32)r15d >= (u32)ebx)) goto L_ext_c23ee; /* outside */
    /* c2373 */ edx = ebp;
    /* c2375 */ ecx ^= ecx;
    /* c2377 */ edx -= ebx;
    /* c2379 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* c237e */ cl = (((u32)*(u32*)(rsp + 0xC) > (u32)0x1) ? 1 : 0); /* seta */
    /* c2381 */ edx += ecx;
    /* c2383 */ r15d += edx;
    /* c2386 */ /* cmp ebp, r15d */
    /* c2389 */ if (((u32)ebp >= (u32)r15d)) goto L_ext_c23d4; /* outside */
    /* c238b */ ebx -= ebp;
    /* c238d */ edx ^= edx;
    /* c238f */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* c2394 */ dl = (((u32)*(u32*)(rsp + 0xC) > (u32)0x1) ? 1 : 0); /* seta */
    /* c2397 */ ebx -= edx;
    /* c2399 */ ebp = (u64)(rbx r15);
    /* c239d */ goto L_ext_c23db;
    /* c239f */ /* cmp r15d, ebx */
    /* c23a2 */ if (((u32)r15d < (u32)ebx)) goto L_ext_c23bb; /* outside */
    /* c23a4 */ /* cmp eax, r15d */
    /* c23a7 */ if (((u32)eax >= (u32)r15d)) goto L_ext_c23b8; /* outside */
    /* c23a9 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* c23ae */ if (((u32)*(u32*)(rsp + 0xC) <= (u32)0x1)) goto L_ext_c23b8; /* outside */
    /* c23b0 */ xmm0 = 0;
    /* c23b3 */ /* asm: xmm0, xmm2 */
    /* c23b6 */ if (/* a */ flags) goto L_ext_c23bb; /* outside */
    /* c23b8 */ ebx = r15d;
    /* c23bb */ /* cmp ebp, ebx */
    /* c23bd */ if (((u32)ebp < (u32)ebx)) goto L_ext_c23db; /* outside */
    /* c23bf */ /* cmp ebx, eax */
    /* c23c1 */ if (((u32)ebx >= (u32)eax)) goto L_ext_c23d9; /* outside */
    /* c23c3 */ /* cmp *(u32*)(rsp + 0xC), 0x1 */
    /* c23c8 */ if (((u32)*(u32*)(rsp + 0xC) <= (u32)0x1)) goto L_ext_c23d9; /* outside */
    /* c23ca */ xmm0 = 0;
    /* c23cd */ /* asm: xmm2, xmm0 */
    /* c23d0 */ if (/* a */ flags) goto L_ext_c23db; /* outside */
    /* c23d2 */ goto L_ext_c23d9;
    /* c23d4 */ ebp = r15d;
    /* c23d7 */ goto L_ext_c23db;
    /* c23d9 */ ebp = ebx;
    /* c23db */ /* cmp eax, ebp */
    /* c23dd */ if ((eax == ebp)) goto L_ext_c2355; /* outside */
    /* c23e3 */ rax = *(u64*)(rsp + 0x10);
    /* c23e8 */ *(u32*)(rax) = ebp;
    /* c23ea */ al = 0x1;
    /* c23ec */ goto L_ext_c23f8;
    /* c23ee */ /* cmp ebp, r15d */
    /* c23f1 */ if (((u32)ebp < (u32)r15d)) goto L_ext_c238b; /* outside */
    /* c23f3 */ ebp = r15d;
    /* c23f6 */ goto L_ext_c23e3;
    /* c23f8 */ rsp += 0x38;
    /* c23fc */ pop(rbx);
    /* c23fd */ pop(rbp);
    /* c23fe */ pop(r12);
    /* c2400 */ pop(r13);
    /* c2402 */ pop(r14);
    /* c2404 */ pop(r15);
    /* c2406 */ return rax;
}
