// fn_94fe0
// address 0x94fe0  size 0x187  instructions 206
// callers: fn_99e40_navupdatewindowing
// calls:   fn_8a200, fn_8a8c0, fn_910e0, fn_94f40, fn_94f90
// global g_e8648 (width 4)
// global g_e866c (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_94fe0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 94fe0 */ push(r15);
    /* 94fe2 */ push(r14);
    /* 94fe4 */ push(r13);
    /* 94fe6 */ push(r12);
    /* 94fe8 */ push(rbp);
    /* 94fe9 */ push(rbx);
    /* 94fea */ rsp -= 0x18;
    /* 94fee */ rbx = *(u64*)(g_143850);
    /* 94ff5 */ /* test *(u8*)(rbx + 0x8), 0x40 */
    /* 94ff9 */ if (((*(u8*)(rbx + 0x8) & 0x40) == 0)) goto L_95004;
    /* 94ffb */ rdi = (u64)(rbx + 0x8);
    /* 94fff */ fn_910e0(a0, a1, a2, a3, a4, a5);

    L_95004:
    /* 95004 */ ebp ^= ebp;

    L_95006:
    /* 95006 */ r13b = *(u8*)(rbx rbp + 0xF0);
    /* 9500e */ r12d ^= r12d;
    /* 95011 */ /* test r13b, r13b */
    /* 95014 */ if (((r13b & r13b) == 0)) goto L_9501d;
    /* 95016 */ r12d = *(u32*)(g_e8648);

    L_9501d:
    /* 9501d */ edi = (u64)(rbp + 0x290);
    /* 95023 */ rbp++;
    /* 95026 */ fn_8a200(a0, a1, a2, a3, a4, a5);
    /* 9502b */ *(u8*)(rax) = r13b;
    /* 9502e */ *(u32*)(rax + 0xC) = r12d;
    /* 95032 */ /* cmp rbp, 0x5 */
    /* 95036 */ if ((rbp != 0x5)) goto L_95006;
    /* 95038 */ ebp = *(u32*)(rbx + 0xFC);
    /* 9503e */ edi = 0x295;
    /* 95043 */ r12b = 0x1;
    /* 95046 */ fn_8a200(a0, a1, a2, a3, a4, a5);
    /* 9504b */ xmm4 = 0;
    /* 9504e */ edi = 0x296;
    /* 95053 */ xmm3 = ebp;
    /* 95057 */ /* asm: rdx, rax */
    /* 95059 */ /* asm: xmm3, xmm4 */
    /* 9505c */ *(u32*)(rdx + 0xC) = ebp;
    /* 9505f */ ebp = *(u32*)(rbx + 0xF8);
    /* 95065 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* 95068 */ if (/* ne */ flags) eax = r12d;
    /* 9506c */ *(u8*)(rdx) = al;
    /* 9506e */ fn_8a200(a0, a1, a2, a3, a4, a5);
    /* 95073 */ xmm5 = ebp;
    /* 95077 */ xmm6 = 0;
    /* 9507a */ /* asm: xmm5, xmm6 */
    /* 9507d */ /* asm: rdx, rax */
    /* 9507f */ *(u32*)(rdx + 0xC) = ebp;
    /* 95082 */ ebp = *(u32*)(rbx + 0x108);
    /* 95088 */ al = (/* p */ flags ? 1 : 0); /* setp */
    /* 9508b */ if (/* ne */ flags) eax = r12d;
    /* 9508f */ *(u8*)(rdx) = al;
    /* 95091 */ fn_8a8c0(a0, a1, a2, a3, a4, a5);
    /* 95096 */ edx = eax;
    /* 95098 */ *(u32*)(rbx + 0x108) = eax;
    /* 9509e */ edx >>= 0xC;
    /* 950a1 */ edx &= 0x1;
    /* 950a4 */ *(u8*)(rbx + 0x104) = dl;
    /* 950aa */ edx = eax;
    /* 950ac */ edx >>= 0xD;
    /* 950af */ edx &= 0x1;
    /* 950b2 */ *(u8*)(rbx + 0x105) = dl;
    /* 950b8 */ edx = eax;
    /* 950ba */ edx >>= 0xE;
    /* 950bd */ edx &= 0x1;
    /* 950c0 */ *(u8*)(rbx + 0x106) = dl;
    /* 950c6 */ edx = eax;
    /* 950c8 */ edx >>= 0xF;
    /* 950cb */ edx &= 0x1;
    /* 950ce */ *(u8*)(rbx + 0x107) = dl;
    /* 950d4 */ /* cmp eax, ebp */
    /* 950d6 */ if ((eax == ebp)) goto L_950f4;
    /* 950d8 */ xmm0 = *(f64*)(rbx + 0x12D0);
    /* 950e0 */ *(f64*)(rbx + 0x1458) = xmm0;
    /* 950e8 */ /* test ebp, ebp */
    /* 950ea */ if (((ebp & ebp) != 0)) goto L_950f4;
    /* 950ec */ *(f64*)(rbx + 0x1460) = xmm0;

    L_950f4:
    /* 950f4 */ /* test *(u8*)(rbx + 0xC), 0x1 */
    /* 950f8 */ if (((*(u8*)(rbx + 0xC) & 0x1) != 0)) goto L_9511b;
    /* 950fa */ eax ^= eax;

    L_950fc:
    /* 950fc */ *(u8*)(rbx rax + 0x88C) = 0x0;
    /* 95104 */ *(u32*)(rbx rax + 0x898) = 0x0;
    /* 9510f */ rax += 0x10;
    /* 95113 */ /* cmp rax, 0x180 */
    /* 95119 */ if ((rax != 0x180)) goto L_950fc;

    L_9511b:
    /* 9511b */ rcx = (u64)(rbx + 0x10C);
    /* 95122 */ xmm2 = *(f32*)(g_e866c);
    /* 9512a */ edx ^= edx;
    /* 9512c */ xmm1 = 0;
    /* 9512f */ rax = rcx;

    L_95132:
    /* 95132 */ xmm0 = *(f32*)(rax + 0x4);
    /* 95137 */ *(f32*)(rax + 0x8) = xmm0;
    /* 9513c */ /* cmp *(u8*)(rax), 0x0 */
    /* 9513f */ if ((*(u8*)(rax) != 0x0)) goto L_95148;
    /* 95141 */ *(f32*)(rax + 0x4) = xmm2;
    /* 95146 */ goto L_ext_95188;

    L_95148:
    /* 95148 */ /* asm: xmm1, xmm0 */
    /* 9514b */ if (/* be */ flags) goto L_95156;
    /* 9514d */ *(u32*)(rax + 0x4) = 0x0;
    /* 95154 */ goto L_ext_95167;

    L_95156:
    /* 95156 */ /* asm: xmm0, dword ptr [rbx + 0x18] */
    /* 9515b */ /* asm: xmm0, xmm1 */
    /* 9515e */ *(f32*)(rax + 0x4) = xmm0;
    /* 95163 */ if (/* p */ flags) goto L_ext_95188; /* outside */
    /* 95165 */ if (/* ne */ flags) goto L_ext_95188; /* outside */
    /* 95167 */ /* cmp rdx, 0x77 */
    /* 9516b */ if (((u64)rdx <= (u64)0x77)) goto L_ext_95178; /* outside */
    /* 9516d */ esi = (u64)(rdx - 0x97);
    /* 95173 */ /* cmp esi, 0x3 */
    /* 95176 */ if (((u32)esi > (u32)0x3)) goto L_ext_95188; /* outside */
    /* 95178 */ xmm0 = *(f64*)(rbx + 0x12D0);
    /* 95180 */ *(f64*)(rbx + 0x1468) = xmm0;
    /* 95188 */ rdx++;
    /* 9518b */ rax += 0x10;
    /* 9518f */ /* cmp rdx, 0x9B */
    /* 95196 */ if ((rdx != 0x9B)) goto L_95132;
    /* 95198 */ rax = (u64)(rbx + 0x1484);
    /* 9519f */ rsi = (u64)(rbx + 0x1BC8);
    /* 951a6 */ edx = *(u32*)(rax + 0x4);
    /* 951a9 */ *(u32*)(rax) = edx;
    /* 951ab */ dl = *(u8*)(rcx);
    /* 951ad */ /* test dl, dl */
    /* 951af */ if (((dl & dl) != 0)) goto L_ext_951b5; /* outside */
    /* 951b1 */ *(u32*)(rax + 0x4) |= 0xFFFFFFFF;
    /* 951b5 */ dl &= *(u8*)(rax + 0x9);
    /* 951b8 */ rax += 0xC;
    /* 951bc */ rcx += 0x10;
    /* 951c0 */ *(u8*)(rax - 0x3) = dl;
    /* 951c3 */ *(u8*)(rax - 0x4) = dl;
    /* 951c6 */ /* cmp rax, rsi */
    /* 951c9 */ if ((rax != rsi)) goto L_ext_951a6; /* outside */
    /* 951cb */ r12 = *(u64*)(g_143850);
    /* 951d2 */ /* cmp *(u32*)(rbx + 0x1D14), 0x0 */
    /* 951d9 */ if ((*(u32*)(rbx + 0x1D14) /* ns */ 0x0)) goto L_ext_951e9; /* outside */
    /* 951db */ esi ^= esi;
    /* 951dd */ rdi = (u64)(rbx + 0x1D10);
    /* 951e4 */ fn_94f40(a0, a1, a2, a3, a4, a5);
    /* 951e9 */ *(u32*)(rbx + 0x1D10) &= 0x0;
    /* 951f0 */ r8 = (u64)(r12 + 0x1484);
    /* 951f8 */ r14d ^= r14d;
    /* 951fb */ r15d ^= r15d;
    /* 951fe */ rbp = (s16)*(u16*)(rbx r14 * 2 + 0x1BC8);
    /* 95207 */ /* cmp ebp, -0x1 */
    /* 9520a */ if ((ebp == -0x1)) goto L_ext_95269; /* outside */
    /* 9520c */ rbp <<= 0x4;
    /* 95210 */ rbp += *(u64*)(rbx + 0x1D08);
    /* 95217 */ al = *(u8*)(rbp + 0x5);
    /* 9521a */ *(u8*)(rbp + 0x5) = 0xFF;
    /* 9521e */ *(u8*)(rbp + 0x4) = al;
    /* 95221 */ eax = *(u32*)(rbp + 0xC);
    /* 95224 */ *(u32*)(rbp + 0xC) |= 0xFFFFFFFF;
    /* 95228 */ *(u32*)(rbp + 0x8) = eax;
    /* 9522b */ eax++;
    /* 9522d */ if (/* e */ flags) goto L_ext_95262; /* outside */
    /* 9522f */ rsi = rbp;
    /* 95232 */ rdi = (u64)(rbx + 0x1D10);
    /* 95239 */ *(u64*)(rsp + 0x8) = r8;
    /* 9523e */ fn_94f90(a0, a1, a2, a3, a4, a5);
    /* 95243 */ eax = (u16)*(u16*)(rbp + 0x2);
    /* 95247 */ r8 = *(u64*)(rsp + 0x8);
    /* 9524c */ /* cmp eax, *(u32*)(r12 + 0x108) */
    /* 95254 */ if ((eax != *(u32*)(r12 + 0x108))) goto L_ext_95262; /* outside */
    /* 95256 */ /* cmp *(u32*)(r8), -0x1 */
    /* 9525a */ if ((*(u32*)(r8) != -0x1)) goto L_ext_95262; /* outside */
    /* 9525c */ eax = *(u32*)(rbp + 0x8);
    /* 9525f */ *(u32*)(r8) = eax;
    /* 95262 */ rbp = (s16)*(u16*)(rbp);
    /* 95267 */ goto L_ext_95207;
    /* 95269 */ eax = *(u32*)(rbx + 0x1D10);
    /* 9526f */ rcx = (s32)r15d;
    /* 95272 */ /* cmp r15d, eax */
    /* 95275 */ if (((s32)r15d < (s32)eax)) ebp = r15d;
    /* 95279 */ rcx <<= 0x4;
    /* 9527d */ *(u16*)(rbx r14 * 2 + 0x1BC8) = bp;
    /* 95286 */ /* cmp eax, r15d */
    /* 95289 */ if (((s32)eax <= (s32)r15d)) goto L_ext_952ab; /* outside */
    /* 9528b */ r15d++;
    /* 9528e */ edi = 0xFFFF;
    /* 95293 */ rsi = *(u64*)(rbx + 0x1D18);
    /* 9529a */ /* cmp eax, r15d */
    /* 9529d */ if (((s32)eax > (s32)r15d)) edi = r15d;
    /* 952a1 */ *(u16*)(rsi rcx) = di;
    /* 952a5 */ rcx += 0x10;
    /* 952a9 */ goto L_ext_95286;
    /* 952ab */ r14++;
    /* 952ae */ r8 += 0xC;
    /* 952b2 */ /* cmp r14, 0x9B */
    /* 952b9 */ if ((r14 == 0x9B)) goto L_ext_952c2; /* outside */
    /* 952bb */ /* asm: r15d, eax */
    /* 952bd */ goto L_ext_951fe;
    /* 952c2 */ edx = *(u32*)(rbx + 0x1D00);
    /* 952c8 */ *(u32*)(rbx + 0x1D00) = eax;
    /* 952ce */ eax = *(u32*)(rbx + 0x1D14);
    /* 952d4 */ *(u32*)(rbx + 0x1D10) = edx;
    /* 952da */ edx = *(u32*)(rbx + 0x1D04);
    /* 952e0 */ *(u32*)(rbx + 0x1D04) = eax;
    /* 952e6 */ rax = *(u64*)(rbx + 0x1D18);
    /* 952ed */ *(u32*)(rbx + 0x1D14) = edx;
    /* 952f3 */ rdx = *(u64*)(rbx + 0x1D08);
    /* 952fa */ *(u64*)(rbx + 0x1D08) = rax;
    /* 95301 */ *(u64*)(rbx + 0x1D18) = rdx;
    /* 95308 */ rsp += 0x18;
    /* 9530c */ pop(rbx);
    /* 9530d */ pop(rbp);
    /* 9530e */ pop(r12);
    /* 95310 */ pop(r13);
    /* 95312 */ pop(r14);
    /* 95314 */ pop(r15);
    /* 95316 */ return rax;
}
