// fn_d8080
// address 0xd8080  size 0x18e  instructions 147
// callers: fn_d71a0, fn_d7540, fn_d7e30
// calls:   fn_d6660, fn_def20, imp_1c980
// global g_f0070 (width 16)
// global g_f17f0 (width 8)
// global g_f3bee (width 8)
// global g_ff790 (width 8)
// global g_103039 (width 8)
// global g_105cd0 (width 8)
// global g_d4c960 (width 8)
// global g_d6cab0 (width 8)
// global g_d6cac0 (width 8)
// global g_d6cb04 (width 1)
// global g_d6cb10 (width 8)
// global g_d6cb54 (width 1)
// global g_d6cb60 (width 8)
// global g_d6cbac (width 1)
// global g_d6cbb0 (width 8)
// global g_d6cbfc (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8080(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8080 */ /* test rdi, rdi */
    /* d8083 */ *(u8*)(rsi) = 0x0;
    /* d8086 */ if (/* e */ flags) goto L_d808e;
    /* d8088 */ /* test *(u8*)(rdi + 0x8), 0x30 */
    /* d808c */ if (((*(u8*)(rdi + 0x8) & 0x30) == 0)) goto L_d8091;

    L_d808e:
    /* d808e */ eax ^= eax;
    /* d8090 */ return rax;

    L_d8091:
    /* d8091 */ push(rbp);
    /* d8092 */ rbp = rsp;
    /* d8095 */ push(r15);
    /* d8097 */ push(r14);
    /* d8099 */ push(rbx);
    /* d809a */ rsp -= 0x38;
    /* d809e */ ecx = 0x12D69C50;
    /* d80a3 */ rax = *(u64*)(rdi + 0x10);
    /* d80a7 */ rcx += *(u64*)(g_d4c960);
    /* d80ae */ /* test rax, rax */
    /* d80b1 */ r8b = (((rax & rax) != 0) ? 1 : 0); /* setne */
    /* d80b5 */ r9b = (((rax & rax) == 0) ? 1 : 0); /* sete */
    /* d80b9 */ /* cmp rax, rcx */
    /* d80bc */ r10b = ((rax == rcx) ? 1 : 0); /* sete */
    /* d80c0 */ r10b |= r9b;
    /* d80c3 */ if (/* ne */ flags) goto L_d80f3;
    /* d80c5 */ r9d ^= r9d;

    L_d80d0:
    /* d80d0 */ rax = *(u64*)(rax + 0x40);
    /* d80d4 */ /* test rax, rax */
    /* d80d7 */ r10b = (((rax & rax) != 0) ? 1 : 0); /* setne */
    /* d80db */ /* cmp r9d, 0x27 */
    /* d80df */ r8b = (((u32)r9d < (u32)0x27) ? 1 : 0); /* setb */
    /* d80e3 */ r8b &= r10b;
    /* d80e6 */ /* cmp rax, rcx */
    /* d80e9 */ if ((rax == rcx)) goto L_d80f3;
    /* d80eb */ r9d++;
    /* d80ee */ /* test r8b, r8b */
    /* d80f1 */ if (((r8b & r8b) != 0)) goto L_d80d0;

    L_d80f3:
    /* d80f3 */ /* test r8b, r8b */
    /* d80f6 */ if (((r8b & r8b) == 0)) goto L_d820c;
    /* d80fc */ /* test *(u8*)(rdi + 0x5D), 0x2 */
    /* d8100 */ if (((*(u8*)(rdi + 0x5D) & 0x2) != 0)) goto L_d820c;
    /* d8106 */ /* test *(u8*)(rdi + 0x1C4C), 0x2 */
    /* d810d */ if (((*(u8*)(rdi + 0x1C4C) & 0x2) != 0)) goto L_d820c;
    /* d8113 */ /* test *(u8*)(rdi + 0x852), 0x10 */
    /* d811a */ if (((*(u8*)(rdi + 0x852) & 0x10) != 0)) goto L_d820c;
    /* d8120 */ rax = (u64)(rbp + 0x10);
    /* d8124 */ /* asm: xmm0, qword ptr [rax] */
    /* d8128 */ /* asm: xmm1, xmm0, xmmword ptr [rip + 0x17f40] */
    /* d8130 */ /* asm: xmm0, qword ptr [rip + 0x196b8] */
    /* d8138 */ /* asm: xmm0, xmm1 */
    /* d813c */ if (/* be */ flags) goto L_d820c;
    /* d8142 */ /* asm: xmm1, qword ptr [rax + 8] */
    /* d8147 */ /* asm: xmm1, xmm1, xmmword ptr [rip + 0x17f21] */
    /* d814f */ /* asm: xmm0, xmm1 */
    /* d8153 */ if (/* be */ flags) goto L_d820c;
    /* d8159 */ /* asm: xmm1, qword ptr [rax + 0x10] */
    /* d815e */ /* asm: xmm1, xmm1, xmmword ptr [rip + 0x17f0a] */
    /* d8166 */ /* asm: xmm0, xmm1 */
    /* d816a */ if (/* be */ flags) goto L_d820c;
    /* d8170 */ rcx = (u64)(rbp + 0x28);
    /* d8174 */ /* asm: xmm1, qword ptr [rcx] */
    /* d8178 */ /* asm: xmm1, xmm1, xmmword ptr [rip + 0x17ef0] */
    /* d8180 */ /* asm: xmm0, xmm1 */
    /* d8184 */ if (/* be */ flags) goto L_d820c;
    /* d818a */ /* asm: xmm1, qword ptr [rcx + 8] */
    /* d818f */ /* asm: xmm1, xmm1, xmmword ptr [rip + 0x17ed9] */
    /* d8197 */ /* asm: xmm0, xmm1 */
    /* d819b */ if (/* be */ flags) goto L_d820c;
    /* d819d */ /* asm: xmm1, qword ptr [rcx + 0x10] */
    /* d81a2 */ /* asm: xmm1, xmm1, xmmword ptr [rip + 0x17ec6] */
    /* d81aa */ /* asm: xmm0, xmm1 */
    /* d81ae */ if (/* be */ flags) goto L_d820c;
    /* d81b0 */ /* asm: xmm0, xmmword ptr [rax] */
    /* d81b4 */ /* asm: xmm1, xmmword ptr [rcx] */
    /* d81b8 */ r15d = edx;
    /* d81bb */ rdx = *(u64*)(rax + 0x10);
    /* d81bf */ rax = *(u64*)(rcx + 0x10);
    /* d81c3 */ rbx = rdi;
    /* d81c6 */ r14 = rsi;
    /* d81c9 */ *(u64*)(rbp - 0x40) = rdx;
    /* d81cd */ /* asm: xmmword ptr [rbp - 0x50], xmm0 */
    /* d81d2 */ /* asm: xmmword ptr [rbp - 0x38], xmm1 */
    /* d81d7 */ *(u64*)(rbp - 0x28) = rax;
    /* d81db */ *(u64*)(rbp - 0x20) = 0x0;
    /* d81e3 */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* d81e8 */ /* cmp rax, *(u64*)(g_d6cab0) */
    /* d81ef */ if (((u64)rax >= (u64)*(u64*)(g_d6cab0))) goto L_ext_d8219; /* outside */
    /* d81f1 */ rdx = (u64)(rbp - 0x50);
    /* d81f5 */ esi = 0x10FA5A38;
    /* d81fa */ rdi = rbx;
    /* d81fd */ ecx = 0x38;
    /* d8202 */ fn_def20(a0, a1, a2, a3, a4, a5);
    /* d8207 */ goto L_ext_d82eb;

    L_d820c:
    /* d820c */ eax ^= eax;
    /* d820e */ rsp += 0x38;
    /* d8212 */ pop(rbx);
    /* d8213 */ pop(r14);
    /* d8215 */ pop(r15);
    /* d8217 */ pop(rbp);
    /* d8218 */ return rax;
    /* d8219 */ rax += 0x3D090;
    /* d821f */ /* test r15b, r15b */
    /* d8222 */ *(u64*)(g_d6cab0) = rax;
    /* d8229 */ if (/* e */ flags) goto L_ext_d828b; /* outside */
    /* d822b */ /* cmp *(u8*)(g_d6cb04), 0x0 */
    /* d8232 */ if ((*(u8*)(g_d6cb04) != 0x0)) goto L_ext_d824e; /* outside */
    /* d8234 */ rdi = (u64)&g_d6cac0;
    /* d823b */ rsi = (u64)&g_ff790;
    /* d8242 */ fn_d6660(a0, a1, a2, a3, a4, a5);
    /* d8247 */ *(u8*)(g_d6cb04) = 0x1;
    /* d824e */ rdx = (u64)(rbp - 0x50);
    /* d8252 */ esi = 0x10FA5A38;
    /* d8257 */ rdi = rbx;
    /* d825a */ ecx = 0x38;
    /* d825f */ fn_def20(a0, a1, a2, a3, a4, a5);
    /* d8264 */ /* cmp *(u8*)(g_d6cbac), 0x0 */
    /* d826b */ ebx = eax;
    /* d826d */ if (/* ne */ flags) goto L_ext_d82e9; /* outside */
    /* d826f */ rdi = (u64)&g_d6cb60;
    /* d8276 */ rsi = (u64)&g_103039;
    /* d827d */ fn_d6660(a0, a1, a2, a3, a4, a5);
    /* d8282 */ *(u8*)(g_d6cbac) = 0x1;
    /* d8289 */ goto L_ext_d82e9;
    /* d828b */ /* cmp *(u8*)(g_d6cb54), 0x0 */
    /* d8292 */ if ((*(u8*)(g_d6cb54) != 0x0)) goto L_ext_d82ae; /* outside */
    /* d8294 */ rdi = (u64)&g_d6cb10;
    /* d829b */ rsi = (u64)&g_105cd0;
    /* d82a2 */ fn_d6660(a0, a1, a2, a3, a4, a5);
    /* d82a7 */ *(u8*)(g_d6cb54) = 0x1;
    /* d82ae */ rdx = (u64)(rbp - 0x50);
    /* d82b2 */ esi = 0x10FA5A38;
    /* d82b7 */ rdi = rbx;
    /* d82ba */ ecx = 0x38;
    /* d82bf */ fn_def20(a0, a1, a2, a3, a4, a5);
    /* d82c4 */ /* cmp *(u8*)(g_d6cbfc), 0x0 */
    /* d82cb */ ebx = eax;
    /* d82cd */ if (/* ne */ flags) goto L_ext_d82e9; /* outside */
    /* d82cf */ rdi = (u64)&g_d6cbb0;
    /* d82d6 */ rsi = (u64)&g_f3bee;
    /* d82dd */ fn_d6660(a0, a1, a2, a3, a4, a5);
    /* d82e2 */ *(u8*)(g_d6cbfc) = 0x1;
    /* d82e9 */ eax = ebx;
    /* d82eb */ ecx ^= ecx;
    /* d82ed */ /* test al, al */
    /* d82ef */ if (((al & al) == 0)) goto L_ext_d82f4; /* outside */
    /* d82f1 */ ecx = *(u32*)(rbp - 0x20);
    /* d82f4 */ *(u8*)(r14) = cl;
    /* d82f7 */ goto L_ext_d820e;
}
