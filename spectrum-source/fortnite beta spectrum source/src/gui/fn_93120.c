// fn_93120
// address 0x93120  size 0x324  instructions 245
// callers: fn_99e40_navupdatewindowing
// calls:   fn_83ca0, fn_84a90, fn_857f0, fn_8a200, fn_8a8c0, fn_90fc0, fn_910e0, fn_92a60, fn_930e0, fn_d59e0, fn_d5a00, fn_d5a20
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93120(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93120 */ push(r15);
    /* 93122 */ push(r14);
    /* 93124 */ push(r13);
    /* 93126 */ r13d ^= r13d;
    /* 93129 */ push(r12);
    /* 9312b */ r12d = edi;
    /* 9312e */ push(rbp);
    /* 9312f */ push(rbx);
    /* 93130 */ rsp -= 0x48;
    /* 93134 */ r14 = *(u64*)(g_143850);
    /* 9313b */ /* test dil, dil */
    /* 9313e */ if (((dil & dil) == 0)) goto L_9314c;
    /* 93140 */ /* cmp *(u32*)(r14 + 0x28E0), 0x1 */
    /* 93148 */ r13b = ((*(u32*)(r14 + 0x28E0) == 0x1) ? 1 : 0); /* sete */

    L_9314c:
    /* 9314c */ push(0x14);
    /* 9314e */ pop(rdx);
    /* 9314f */ esi ^= esi;
    /* 93151 */ ebx ^= ebx;
    /* 93153 */ ebp ^= ebp;
    /* 93155 */ r15d ^= r15d;
    /* 93158 */ rdi = (u64)(rsp + 0x2C);
    /* 9315d */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 93162 */ *(u8*)(rsp + 0x6) = 0x0;
    /* 93167 */ *(u8*)(rsp + 0x7) = 0x0;
    /* 9316c */ *(u8*)(rsp + 0x5) = 0x0;
    /* 93171 */ *(u8*)(rsp + 0x4) = 0x0;

    L_93176:
    /* 93176 */ /* cmp *(u32*)(r14 + 0x1308), ebx */
    /* 9317d */ if (((s32)*(u32*)(r14 + 0x1308) <= (s32)ebx)) goto L_ext_9344c; /* outside */
    /* 93183 */ /* asm: rdx, rbx, 0x1c */
    /* 93187 */ rdx += *(u64*)(r14 + 0x1310);
    /* 9318e */ eax = *(u32*)(rdx);
    /* 93190 */ /* cmp eax, 0x1 */
    /* 93193 */ if ((eax != 0x1)) goto L_931ee;
    /* 93195 */ /* cmp *(u8*)(r14 + 0xBB), 0x0 */
    /* 9319d */ if ((*(u8*)(r14 + 0xBB) != 0x0)) goto L_ext_93444; /* outside */
    /* 931a3 */ /* test r12b, r12b */
    /* 931a6 */ if (((r12b & r12b) == 0)) goto L_931cf;
    /* 931a8 */ /* test ebp, ebp */
    /* 931aa */ if (((ebp & ebp) != 0)) goto L_ext_9344c; /* outside */
    /* 931b0 */ /* cmp *(u8*)(rsp + 0x5), 0x0 */
    /* 931b5 */ if ((*(u8*)(rsp + 0x5) != 0x0)) goto L_ext_9344c; /* outside */
    /* 931bb */ /* test r15b, r15b */
    /* 931be */ if (((r15b & r15b) != 0)) goto L_ext_9344c; /* outside */
    /* 931c4 */ /* cmp *(u8*)(rsp + 0x6), 0x0 */
    /* 931c9 */ if ((*(u8*)(rsp + 0x6) != 0x0)) goto L_ext_9344c; /* outside */

    L_931cf:
    /* 931cf */ rax = *(u64*)(rdx + 0xC);
    /* 931d3 */ *(u8*)(rsp + 0x4) = 0x1;
    /* 931d8 */ *(u64*)(r14 + 0xE8) = rax;
    /* 931df */ eax = *(u32*)(rdx + 0x14);
    /* 931e2 */ *(u32*)(r14 + 0x100) = eax;
    /* 931e9 */ goto L_ext_93444;

    L_931ee:
    /* 931ee */ /* cmp eax, 0x3 */
    /* 931f1 */ if ((eax != 0x3)) goto L_93245;
    /* 931f3 */ ecx = *(u32*)(rdx + 0xC);
    /* 931f6 */ /* test r12b, r12b */
    /* 931f9 */ if (((r12b & r12b) == 0)) goto L_93220;
    /* 931fb */ /* ebp, ecx */
    /* 931fe */ if (/* b */ flags) goto L_ext_9344c; /* outside */
    /* 93204 */ /* cmp *(u8*)(rsp + 0x5), 0x0 */
    /* 93209 */ if ((*(u8*)(rsp + 0x5) != 0x0)) goto L_ext_9344c; /* outside */
    /* 9320f */ /* cmp *(u32*)(rdx + 0x14), 0x1 */
    /* 93213 */ if ((*(u32*)(rdx + 0x14) != 0x1)) goto L_93220;
    /* 93215 */ /* cmp *(u8*)(rsp + 0x4), 0x0 */
    /* 9321a */ if ((*(u8*)(rsp + 0x4) != 0x0)) goto L_ext_9344c; /* outside */

    L_93220:
    /* 93220 */ sil = *(u8*)(rdx + 0x10);
    /* 93224 */ rax = (s32)ecx;
    /* 93227 */ *(u8*)(r14 rax + 0xF0) = sil;
    /* 9322f */ eax = *(u32*)(rdx + 0x14);
    /* 93232 */ *(u32*)(r14 + 0x100) = eax;
    /* 93239 */ push(0x1);
    /* 9323b */ pop(rax);
    /* 9323c */ eax <<= cl;
    /* 9323e */ ebp |= eax;
    /* 93240 */ goto L_ext_93444;

    L_93245:
    /* 93245 */ /* cmp eax, 0x2 */
    /* 93248 */ if ((eax != 0x2)) goto L_932a4;
    /* 9324a */ /* test r12b, r12b */
    /* 9324d */ if (((r12b & r12b) == 0)) goto L_93262;
    /* 9324f */ /* test ebp, ebp */
    /* 93251 */ if (((ebp & ebp) != 0)) goto L_ext_9344c; /* outside */
    /* 93257 */ /* cmp *(u8*)(rsp + 0x4), 0x0 */
    /* 9325c */ if ((*(u8*)(rsp + 0x4) != 0x0)) goto L_ext_9344c; /* outside */

    L_93262:
    /* 93262 */ xmm0 = *(f32*)(r14 + 0xFC);
    /* 9326b */ /* asm: xmm0, dword ptr [rdx + 0xc] */
    /* 93270 */ *(u8*)(rsp + 0x5) = 0x1;
    /* 93275 */ eax = *(u32*)(rdx + 0x14);
    /* 93278 */ *(f32*)(r14 + 0xFC) = xmm0;
    /* 93281 */ xmm0 = *(f32*)(r14 + 0xF8);
    /* 9328a */ /* asm: xmm0, dword ptr [rdx + 0x10] */
    /* 9328f */ *(u32*)(r14 + 0x100) = eax;
    /* 93296 */ *(f32*)(r14 + 0xF8) = xmm0;
    /* 9329f */ goto L_ext_93444;

    L_932a4:
    /* 932a4 */ /* cmp eax, 0x4 */
    /* 932a7 */ if ((eax != 0x4)) goto L_9337b;
    /* 932ad */ /* test *(u8*)(r14 + 0x8), 0x40 */
    /* 932b2 */ if (((*(u8*)(r14 + 0x8) & 0x40) != 0)) goto L_ext_93444; /* outside */
    /* 932b8 */ r15d = *(u32*)(rdx + 0xC);
    /* 932bc */ *(u64*)(rsp + 0x8) = rdx;
    /* 932c1 */ edi = r15d;
    /* 932c4 */ fn_8a200(a0, a1, a2, a3, a4, a5);
    /* 932c9 */ rsi = (u64)(r14 + 0x10C);
    /* 932d0 */ rdx = *(u64*)(rsp + 0x8);
    /* 932d5 */ /* asm: rcx, rax */
    /* 932d7 */ rax = rcx;
    /* 932da */ rax -= rsi;
    /* 932dd */ rax >>= 0x4;
    /* 932e1 */ /* test r12b, r12b */
    /* 932e4 */ esi = eax;
    /* 932e6 */ if (/* e */ flags) goto L_9330e;
    /* 932e8 */ dil = *(u8*)(rdx + 0x10);
    /* 932ec */ /* cmp *(u8*)(rcx), dil */
    /* 932ef */ if ((*(u8*)(rcx) == dil)) goto L_9330e;
    /* 932f1 */ edi = eax;
    /* 932f3 */ edi >>= 0x5;
    /* 932f6 */ rdi = (s32)edi;
    /* 932f9 */ edi = *(u32*)(rsp rdi * 4 + 0x2C);
    /* 932fd */ /* edi, eax */
    /* 93300 */ if (/* b */ flags) goto L_ext_9344c; /* outside */
    /* 93306 */ /* test ebp, ebp */
    /* 93308 */ if (((ebp & ebp) != 0)) goto L_ext_9344c; /* outside */

    L_9330e:
    /* 9330e */ *(u64*)(rsp + 0x10) = rdx;
    /* 93313 */ *(u64*)(rsp + 0x18) = rcx;
    /* 93318 */ *(u32*)(rsp + 0x8) = esi;
    /* 9331c */ fn_8a8c0(a0, a1, a2, a3, a4, a5);
    /* 93321 */ eax |= r15d;
    /* 93324 */ /* asm: edi, eax */
    /* 93325 */ fn_83ca0(a0, a1, a2, a3, a4, a5);
    /* 9332a */ esi = *(u32*)(rsp + 0x8);
    /* 9332e */ rdx = *(u64*)(rsp + 0x10);
    /* 93333 */ eax ^= 0x1;
    /* 93336 */ /* test r13b, r13b */
    /* 93339 */ rcx = *(u64*)(rsp + 0x18);
    /* 9333e */ r15d = eax;
    /* 93341 */ if (/* e */ flags) goto L_93352;
    /* 93343 */ /* cmp *(u8*)(rsp + 0x6), 0x0 */
    /* 93348 */ if ((*(u8*)(rsp + 0x6) == 0x0)) goto L_93352;
    /* 9334a */ /* test al, al */
    /* 9334c */ if (((al & al) != 0)) goto L_ext_9344c; /* outside */

    L_93352:
    /* 93352 */ al = *(u8*)(rdx + 0x10);
    /* 93355 */ xmm0 = *(f32*)(rdx + 0x14);
    /* 9335a */ rdi = (u64)(rsp + 0x2C);
    /* 9335f */ r15d &= r13d;
    /* 93362 */ *(u8*)(rcx) = al;
    /* 93364 */ *(f32*)(rcx + 0xC) = xmm0;
    /* 93369 */ fn_84a90(a0, a1, a2, a3, a4, a5);
    /* 9336e */ *(u8*)(rsp + 0x7) |= r15b;
    /* 93373 */ r15b = 0x1;
    /* 93376 */ goto L_ext_93444;

    L_9337b:
    /* 9337b */ /* cmp eax, 0x5 */
    /* 9337e */ if ((eax != 0x5)) goto L_93432;
    /* 93384 */ /* test *(u8*)(r14 + 0x8), 0x40 */
    /* 93389 */ if (((*(u8*)(r14 + 0x8) & 0x40) != 0)) goto L_ext_93444; /* outside */
    /* 9338f */ /* test r12b, r12b */
    /* 93392 */ if (((r12b & r12b) == 0)) goto L_933aa;
    /* 93394 */ /* test ebp, ebp */
    /* 93396 */ if (((ebp & ebp) != 0)) goto L_ext_9344c; /* outside */
    /* 9339c */ al = *(u8*)(rsp + 0x4);
    /* 933a0 */ al |= *(u8*)(rsp + 0x5);
    /* 933a4 */ if (/* ne */ flags) goto L_ext_9344c; /* outside */

    L_933aa:
    /* 933aa */ /* cmp *(u8*)(rsp + 0x7), 0x0 */
    /* 933af */ if ((*(u8*)(rsp + 0x7) == 0x0)) goto L_933ba;
    /* 933b1 */ /* test r13b, r13b */
    /* 933b4 */ if (((r13b & r13b) != 0)) goto L_ext_9344c; /* outside */

    L_933ba:
    /* 933ba */ eax = *(u32*)(rdx + 0xC);
    /* 933bd */ ecx = 0xFFFD;
    /* 933c2 */ /* cmp eax, 0x10000 */
    /* 933c7 */ if (((u32)eax >= (u32)0x10000)) eax = ecx;
    /* 933ca */ ecx = *(u32*)(r14 + 0xBB8);
    /* 933d1 */ *(u16*)(rsp + 0x2A) = ax;
    /* 933d6 */ /* cmp ecx, *(u32*)(r14 + 0xBBC) */
    /* 933dd */ if ((ecx != *(u32*)(r14 + 0xBBC))) goto L_93406;
    /* 933df */ push(0x8);
    /* 933e1 */ rdi = (u64)(r14 + 0xBB8);
    /* 933e8 */ esi = (u64)(rcx + 0x1);
    /* 933eb */ pop(rax);
    /* 933ec */ /* test ecx, ecx */
    /* 933ee */ if (((ecx & ecx) == 0)) goto L_933fc;
    /* 933f0 */ eax = ecx;
    /* 933f2 */ push(0x2);
    /* 933f4 */ pop(r9);
    /* 933f6 */ /* sign extend for idiv */
    /* 933f7 */ /* rax = rdx:rax s/ r9d */
    /* 933fa */ eax += ecx;

    L_933fc:
    /* 933fc */ /* cmp esi, eax */
    /* 933fe */ if (((s32)esi < (s32)eax)) esi = eax;
    /* 93401 */ fn_90fc0(a0, a1, a2, a3, a4, a5);

    L_93406:
    /* 93406 */ rdi = (s32)*(u32*)(r14 + 0xBB8);
    /* 9340d */ rsi = (u64)(rsp + 0x2A);
    /* 93412 */ rdi += rdi;
    /* 93415 */ rdi += *(u64*)(r14 + 0xBC0);
    /* 9341c */ push(0x2);
    /* 9341e */ pop(rdx);
    /* 9341f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 93424 */ *(u32*)(r14 + 0xBB8)++;
    /* 9342b */ *(u8*)(rsp + 0x6) |= r13b;
    /* 93430 */ goto L_ext_93444;

    L_93432:
    /* 93432 */ /* cmp eax, 0x6 */
    /* 93435 */ if ((eax != 0x6)) goto L_ext_93444; /* outside */
    /* 93437 */ al = *(u8*)(rdx + 0xC);
    /* 9343a */ eax ^= 0x1;
    /* 9343d */ *(u8*)(r14 + 0xBB4) = al;
    /* 93444 */ rbx++;
    /* 93447 */ goto L_93176;
    /* 9344c */ ebp ^= ebp;
    /* 9344e */ /* cmp ebx, ebp */
    /* 93450 */ if (((s32)ebx <= (s32)ebp)) goto L_ext_9346e; /* outside */
    /* 93452 */ /* asm: rsi, rbp, 0x1c */
    /* 93456 */ rdi = (u64)(r14 + 0x1318);
    /* 9345d */ rsi += *(u64*)(r14 + 0x1310);
    /* 93464 */ rbp++;
    /* 93467 */ fn_92a60(a0, a1, a2, a3, a4, a5);
    /* 9346c */ goto L_ext_9344e;
    /* 9346e */ rdx = (s32)*(u32*)(r14 + 0x1308);
    /* 93475 */ /* cmp edx, ebx */
    /* 93477 */ if ((edx != ebx)) goto L_ext_93489; /* outside */
    /* 93479 */ rdi = (u64)(r14 + 0x1308);
    /* 93480 */ esi ^= esi;
    /* 93482 */ fn_930e0(a0, a1, a2, a3, a4, a5);
    /* 93487 */ goto L_ext_934c2;
    /* 93489 */ ebx = ebx;
    /* 9348b */ rdi = *(u64*)(r14 + 0x1310);
    /* 93492 */ rax = 0x6DB6DB6DB6DB6DB7;
    /* 9349c */ /* asm: rbx, rbx, 0x1c */
    /* 934a0 */ rbp = rbx;
    /* 934a3 */ rsi = (u64)(rdi rbx);
    /* 934a7 */ rbp >>= 0x2;
    /* 934ab */ rbp *= rax;
    /* 934af */ rdx -= rbp;
    /* 934b2 */ /* asm: rdx, rdx, 0x1c */
    /* 934b6 */ fn_d5a20(a0, a1, a2, a3, a4, a5);
    /* 934bb */ *(u32*)(r14 + 0x1308) -= ebp;
    /* 934c2 */ /* cmp *(u8*)(r14 + 0xBB4), 0x0 */
    /* 934ca */ if ((*(u8*)(r14 + 0xBB4) == 0x0)) goto L_ext_934de; /* outside */
    /* 934cc */ rdi = (u64)(r14 + 0x8);
    /* 934d0 */ fn_910e0(a0, a1, a2, a3, a4, a5);
    /* 934d5 */ rdi = (u64)(r14 + 0x8);
    /* 934d9 */ fn_857f0(a0, a1, a2, a3, a4, a5);
    /* 934de */ rsp += 0x48;
    /* 934e2 */ pop(rbx);
    /* 934e3 */ pop(rbp);
    /* 934e4 */ pop(r12);
    /* 934e6 */ pop(r13);
    /* 934e8 */ pop(r14);
    /* 934ea */ pop(r15);
    /* 934ec */ return rax;
}
