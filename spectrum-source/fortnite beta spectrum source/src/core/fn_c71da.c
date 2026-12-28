// fn_c71da
// address 0xc71da  size 0x31b  instructions 199
// callers: (none)
// global g_ef650 (width 8)
// global g_efc58 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c71da(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c71da */ rsp -= 0x38;
    /* c71de */ rax = *(u64*)(g_ef650);
    /* c71e5 */ *(u32*)(rsp + 0x4) = edi;
    /* c71e9 */ r15 = *(u64*)(rax);
    /* c71ec */ rax = (u64)(r15 + 0x2528);
    /* c71f3 */ *(u64*)(rsp + 0x10) = rax;
    /* c71f8 */ /* cmp *(u8*)(r15 + 0x2540), 0x0 */
    /* c7200 */ if ((*(u8*)(r15 + 0x2540) == 0x0)) goto L_c72cd;
    /* c7206 */ al = *(u8*)(r15 + 0x1F39);
    /* c720d */ r13d = *(u32*)(r15 + 0x1EF0);
    /* c7214 */ ebp ^= ebp;
    /* c7216 */ xmm1 = *(f64*)(r15 + 0x12D0);
    /* c721f */ r12d = *(u32*)(r15 + 0x2580);
    /* c7226 */ *(u8*)(rsp + 0x18) = al;
    /* c722a */ ebx = *(u32*)(r15 + 0x2588);
    /* c7231 */ *(f64*)(rsp + 0x8) = xmm1;
    /* c7237 */ /* cmp *(u32*)(r15 + 0x1404), 0x0 */
    /* c723f */ if ((*(u32*)(r15 + 0x1404) == 0x0)) goto L_c724d;
    /* c7241 */ /* cmp *(u32*)(r15 + 0x1EF8), 0x0 */
    /* c7249 */ bpl = ((*(u32*)(r15 + 0x1EF8) == 0x0) ? 1 : 0); /* sete */

    L_c724d:
    /* c724d */ push(0x1);
    /* c724f */ edi = 0x20E;
    /* c7254 */ pop(rsi);
    /* c7255 */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c725a */ r14d = eax;
    /* c725d */ /* test al, al */
    /* c725f */ if (((al & al) != 0)) goto L_c7271;
    /* c7261 */ push(0x1);
    /* c7263 */ edi = 0x20D;
    /* c7268 */ pop(rsi);
    /* c7269 */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c726e */ r14d = eax;

    L_c7271:
    /* c7271 */ push(0x1);
    /* c7273 */ edi = 0x20B;
    /* c7278 */ pop(rsi);
    /* c7279 */ fn_8aa30(a0, a1, a2, a3, a4, a5);
    /* c727e */ /* test al, al */
    /* c7280 */ if (((al & al) == 0)) goto L_c7289;
    /* c7282 */ /* test *(u8*)(rsp + 0x4), 0x1 */
    /* c7287 */ if (((*(u8*)(rsp + 0x4) & 0x1) == 0)) goto L_c72bd;

    L_c7289:
    /* c7289 */ xmm0 = ebx;
    /* c728d */ /* asm: xmm0, dword ptr [rip + 0x289c3] */
    /* c7295 */ xmm2 = *(f64*)(rsp + 0x8);
    /* c729b */ /* asm: xmm0, xmm0 */
    /* c729f */ /* asm: xmm2, xmm0 */
    /* c72a3 */ al = (/* a */ flags ? 1 : 0); /* seta */
    /* c72a6 */ /* cmp r13d, r12d */
    /* c72a9 */ sil = ((r13d != r12d) ? 1 : 0); /* setne */
    /* c72ad */ esi |= *(u32*)(rsp + 0x18);
    /* c72b1 */ eax |= esi;
    /* c72b3 */ al |= bpl;
    /* c72b6 */ if (/* ne */ flags) goto L_c72bd;
    /* c72b8 */ /* test r14b, r14b */
    /* c72bb */ if (((r14b & r14b) == 0)) goto L_c72cd;

    L_c72bd:
    /* c72bd */ *(u8*)(r15 + 0x2540) = 0x0;
    /* c72c5 */ *(u8*)(r15 + 0x258C) = 0x0;

    L_c72cd:
    /* c72cd */ rbp = (u64)(r15 + 0x2540);
    /* c72d4 */ r14d ^= r14d;
    /* c72d7 */ rdi = rbp;
    /* c72da */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* c72df */ r13 = *(u64*)(r15 + 0xBC0);
    /* c72e6 */ /* asm: ebx, eax */
    /* c72e7 */ rax = (s32)*(u32*)(r15 + 0xBB8);
    /* c72ee */ rax += rax;
    /* c72f1 */ rax += r13;
    /* c72f4 */ *(u64*)(rsp + 0x18) = rax;

    L_c72f9:
    /* c72f9 */ /* cmp *(u64*)(rsp + 0x18), r13 */
    /* c72fe */ if ((*(u64*)(rsp + 0x18) == r13)) goto L_c73cf;
    /* c7304 */ ax = *(u16*)(r13);
    /* c7309 */ rsi = (u64)(rsp + 0x2A);
    /* c730e */ rdi = (u64)(rsp + 0x28);
    /* c7313 */ *(u16*)(rsp + 0x28) = ax;
    /* c7318 */ fn_86780(a0, a1, a2, a3, a4, a5);
    /* c731d */ esi = (u16)*(u16*)(rsp + 0x28);
    /* c7322 */ /* asm: r12d, eax */
    /* c7324 */ /* cmp si, 0x1F */
    /* c7328 */ if (((u16)si <= (u16)0x1F)) goto L_c73c6;
    /* c732e */ /* test ebx, ebx */
    /* c7330 */ if (((ebx & ebx) != 0)) goto L_c7342;
    /* c7332 */ edi = (u16)si;
    /* c7335 */ fn_b6480(a0, a1, a2, a3, a4, a5);
    /* c733a */ /* test al, al */
    /* c733c */ if (((al & al) != 0)) goto L_c73c6;

    L_c7342:
    /* c7342 */ eax = (u64)(rbx r12);
    /* c7346 */ *(u32*)(rsp + 0x8) = eax;
    /* c734a */ /* cmp eax, 0x3F */
    /* c734d */ if (((s32)eax > (s32)0x3F)) goto L_c73c6;
    /* c734f */ rdi = (u64)(rsp + 0x2B);
    /* c7354 */ fn_866d0(a0, a1, a2, a3, a4, a5);
    /* c7359 */ r14b = *(u8*)(r15 + 0x258C);
    /* c7360 */ /* test r14b, r14b */
    /* c7363 */ if (((r14b & r14b) == 0)) goto L_c73a7;
    /* c7365 */ eax = (s8)*(u8*)(r15 + 0x253A);
    /* c736d */ /* cmp eax, r12d */
    /* c7370 */ if ((eax != r12d)) goto L_c7390;
    /* c7372 */ rdx = (s32)r12d;
    /* c7375 */ rsi = rbp;
    /* c7378 */ rdi = (u64)(rsp + 0x2B);
    /* c737d */ fn_d5a50(a0, a1, a2, a3, a4, a5);
    /* c7382 */ /* test eax, eax */
    /* c7384 */ if (((eax & eax) == 0)) goto L_c73c6;
    /* c7386 */ /* cmp *(u8*)(r15 + 0x258C), 0x0 */
    /* c738e */ if ((*(u8*)(r15 + 0x258C) == 0x0)) goto L_c73a7;

    L_c7390:
    /* c7390 */ *(u8*)(r15 + 0x2540) = 0x0;
    /* c7398 */ ebx ^= ebx;
    /* c739a */ *(u8*)(r15 + 0x258C) = 0x0;
    /* c73a2 */ *(u32*)(rsp + 0x8) = r12d;

    L_c73a7:
    /* c73a7 */ rdi = (s32)ebx;
    /* c73aa */ edx = (u64)(r12 + 0x1);
    /* c73af */ rsi = (u64)(rsp + 0x2B);
    /* c73b4 */ r14b = 0x1;
    /* c73b7 */ rdx = (s32)edx;
    /* c73ba */ rdi += rbp;
    /* c73bd */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c73c2 */ ebx = *(u32*)(rsp + 0x8);

    L_c73c6:
    /* c73c6 */ r13 += 0x2;
    /* c73ca */ goto L_c72f9;

    L_c73cf:
    /* c73cf */ esi ^= esi;
    /* c73d1 */ rdi = (u64)(r15 + 0xBB8);
    /* c73d8 */ fn_910a0(a0, a1, a2, a3, a4, a5);
    /* c73dd */ /* test *(u8*)(rsp + 0x4), 0x1 */
    /* c73e2 */ if (((*(u8*)(rsp + 0x4) & 0x1) == 0)) goto L_c740b;
    /* c73e4 */ push(0x1);
    /* c73e6 */ edx ^= edx;
    /* c73e8 */ pop(rsi);
    /* c73e9 */ edi = 0x20B;
    /* c73ee */ fn_8a910(a0, a1, a2, a3, a4, a5);
    /* c73f3 */ /* test al, al */
    /* c73f5 */ if (((al & al) == 0)) goto L_c740b;
    /* c73f7 */ rsi = (s32)ebx;
    /* c73fa */ rdi = rbp;
    /* c73fd */ rsi += rbp;
    /* c7400 */ fn_867c0(a0, a1, a2, a3, a4, a5);
    /* c7405 */ *(u8*)(rax) = 0x0;
    /* c7408 */ /* asm: ebx, eax */
    /* c7409 */ ebx -= ebp;

    L_c740b:
    /* c740b */ /* test ebx, ebx */
    /* c740d */ if (((ebx & ebx) == 0)) goto L_c74ef;
    /* c7413 */ eax = *(u32*)(r15 + 0x12D8);
    /* c741a */ /* test r14b, r14b */
    /* c741d */ if (((r14b & r14b) == 0)) goto L_c7446;
    /* c741f */ edx = *(u32*)(r15 + 0x1EF0);
    /* c7426 */ *(u32*)(r15 + 0x2584) = eax;
    /* c742d */ /* asm: xmm0, qword ptr [r15 + 0x12d0] */
    /* c7436 */ *(f32*)(r15 + 0x2588) = xmm0;
    /* c743f */ *(u32*)(r15 + 0x2580) = edx;

    L_c7446:
    /* c7446 */ ecx = *(u32*)(rsp + 0x4);
    /* c744a */ /* cmp *(u32*)(r15 + 0x2584), eax */
    /* c7451 */ *(u32*)(r15 + 0x252C) = ebx;
    /* c7458 */ *(u8*)(r15 + 0x2538) = (/* e */ flags ? 1 : 0); /* sete */
    /* c7460 */ *(u32*)(r15 + 0x2528) = ecx;
    /* c7467 */ *(u16*)(r15 + 0x2539) &= 0x0;
    /* c7470 */ cl &= 0x2;
    /* c7473 */ *(u64*)(r15 + 0x2530) = rbp;
    /* c747a */ if (/* e */ flags) goto L_ext_c74f5; /* outside */
    /* c747c */ rbx = (s32)ebx;
    /* c747f */ rdi = rbp;
    /* c7482 */ rbx += rbp;
    /* c7485 */ rsi = rbx;
    /* c7488 */ fn_866f0(a0, a1, a2, a3, a4, a5);
    /* c748d */ r14 = (s32)eax;
    /* c7490 */ r12 = r14;
    /* c7493 */ r13 = (u64)(rbp r14);

    L_c7498:
    /* c7498 */ /* cmp r13, rbx */
    /* c749b */ if (((u64)r13 >= (u64)rbx)) goto L_c74b8;
    /* c749d */ rdx = r14;
    /* c74a0 */ rsi = r13;
    /* c74a3 */ rdi = rbp;
    /* c74a6 */ fn_d5a50(a0, a1, a2, a3, a4, a5);
    /* c74ab */ /* test eax, eax */
    /* c74ad */ if (((eax & eax) == 0)) goto L_c74b3;

    L_c74af:
    /* c74af */ eax ^= eax;
    /* c74b1 */ goto L_c74cb;

    L_c74b3:
    /* c74b3 */ r13 += r14;
    /* c74b6 */ goto L_c7498;

    L_c74b8:
    /* c74b8 */ if (/* ne */ flags) goto L_c74af;
    /* c74ba */ eax = *(u32*)(r15 + 0x252C);
    /* c74c1 */ /* sign extend for idiv */
    /* c74c2 */ /* rax = rdx:rax s/ r12d */
    /* c74c5 */ dl = 0x1;
    /* c74c7 */ /* test eax, eax */
    /* c74c9 */ if (((eax & eax) /* g */)) goto L_c74d2;

    L_c74cb:
    /* c74cb */ dl = *(u8*)(r15 + 0x258C);

    L_c74d2:
    /* c74d2 */ /* cmp eax, 0x3 */
    /* c74d5 */ *(u8*)(r15 + 0x2539) = dl;
    /* c74dc */ al = (/* g */ flags ? 1 : 0); /* setg */
    /* c74df */ *(u8*)(r15 + 0x253A) = r12b;
    /* c74e6 */ *(u8*)(r15 + 0x258C) |= al;
    /* c74ed */ goto L_ext_c74f5;

    L_c74ef:
    /* c74ef */ *(u64*)(rsp + 0x10) &= 0x0;
    /* c74f5 */ rax = *(u64*)(rsp + 0x10);
    /* c74fa */ rsp += 0x38;
    /* c74fe */ pop(rbx);
    /* c74ff */ pop(rbp);
    /* c7500 */ pop(r12);
    /* c7502 */ pop(r13);
    /* c7504 */ pop(r14);
    /* c7506 */ pop(r15);
    /* c7508 */ return rax;
}
