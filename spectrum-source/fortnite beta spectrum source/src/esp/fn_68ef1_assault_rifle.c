// fn_68ef1_assault_rifle
// address 0x68ef1  size 0x104  instructions 333
// callers: fn_14990
// calls:   fn_6b10e, fn_6e358, fn_6e561, fn_6ee70, fn_6eeb9, fn_6ef72, fn_6f366
// str 0x739e7 "LIVE PREVIEW"
// str 0x739f4 "Player_Name"
// str 0x73a04 "Assault Rifle"
// str 0x73a12 "Sample only"
// str 0x77710 "pelvis"
// global g_73a00 (width 8)
// global g_73fe8 (width 8)
// global g_74044 (width 4)
// global g_74048 (width 8)
// global g_74058 (width 8)
// global g_74098 (width 8)
// global g_740a0 (width 8)
// global g_740a8 (width 8)
// global g_740b0 (width 8)
// global g_740b8 (width 8)
// global g_740c0 (width 4)
// global g_740c8 (width 8)
// global g_740d0 (width 8)
// global g_740d8 (width 8)
// global g_740e0 (width 8)
// global g_740e8 (width 8)
// global g_740f0 (width 8)
// global g_740f8 (width 8)
// global g_74100 (width 8)
// global g_74108 (width 8)
// global g_74110 (width 8)
// global g_74118 (width 8)
// global g_74120 (width 8)
// global g_74128 (width 8)
// global g_74130 (width 8)
// global g_74138 (width 8)
// global g_74140 (width 8)
// global g_74148 (width 8)
// global g_74150 (width 16)
// global g_74158 (width 8)
// global g_74160 (width 8)
// global g_74168 (width 8)
// global g_74170 (width 8)
// global g_74178 (width 8)
// global g_74180 (width 8)
// global g_74188 (width 8)
// global g_74190 (width 8)
// global g_74198 (width 8)
// global g_741a0 (width 8)
// global g_741a8 (width 8)
// global g_741b0 (width 8)
// global g_741b8 (width 8)
// global g_741c0 (width 8)
// global g_74870 (width 8)
// global g_776b0 (width 8)
// global g_776b8 (width 8)
// global g_776c0 (width 8)
// global g_776c8 (width 8)
// global g_776f0 (width 8)
// global g_778d0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_68ef1_assault_rifle(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 68ef1 */ rcx = 0x3CED91683D3851EC;
    /* 68efb */ push(r15);
    /* 68efd */ edx ^= edx;
    /* 68eff */ push(r14);
    /* 68f01 */ xmm4 = rcx;
    /* 68f06 */ push(r13);
    /* 68f08 */ r13 = rdi;
    /* 68f0b */ push(r12);
    /* 68f0d */ push(rbp);
    /* 68f0e */ ebp = esi;
    /* 68f10 */ esi = 0xFFFFFFFF;
    /* 68f15 */ push(rbx);
    /* 68f16 */ rsi <<= 0x20;
    /* 68f1a */ rdx &= rsi;
    /* 68f1d */ rdx |= 0x3D99999A;
    /* 68f24 */ rsp -= 0x138;
    /* 68f2b */ rbx = rdx;
    /* 68f2e */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 68f33 */ esi = ebx;
    /* 68f35 */ xmm3 = *(f64*)(g_740c8);
    /* 68f3d */ xmm2 = *(f64*)(g_740d0);
    /* 68f45 */ /* asm: xmm0, dword ptr [rax + 0x62c4] */
    /* 68f4d */ /* asm: xmm0, dword ptr [rip + 0xb0ef] */
    /* 68f55 */ r15 = rax;
    /* 68f58 */ /* asm: xmm0, dword ptr [rip + 0xb160] */
    /* 68f60 */ xmm1 = *(f64*)(g_740d8);
    /* 68f68 */ edx = xmm0;
    /* 68f6c */ xmm0 = *(f64*)(g_740e0);
    /* 68f74 */ rdx <<= 0x20;
    /* 68f78 */ rdx |= rsi;
    /* 68f7b */ xmm5 = rdx;
    /* 68f80 */ fn_6e358(a0, a1, a2, a3, a4, a5);
    /* 68f85 */ xmm1 = *(f64*)(g_740e8);
    /* 68f8d */ xmm2 = *(f64*)(g_776b0);
    /* 68f95 */ rdi = (u64)&str_739e7; /* "LIVE PREVIEW" */
    /* 68f9c */ xmm3 = *(f64*)(g_776b8);
    /* 68fa4 */ xmm0 = *(f64*)(g_740f0);
    /* 68fac */ fn_6ef72(a0, a1, a2, a3, a4, a5);
    /* 68fb1 */ /* cmp *(u32*)(r15 + 0x1B4), 0x0 */
    /* 68fb9 */ if ((*(u32*)(r15 + 0x1B4) == 0x0)) goto L_68fcb;
    /* 68fbb */ r12 = *(u64*)(r15 + 0x1D8);
    /* 68fc2 */ rbp = *(u64*)(r15 + 0x1E0);
    /* 68fc9 */ goto L_ext_68ff5;

    L_68fcb:
    /* 68fcb */ /* cmp ebp, 0x74 */
    /* 68fce */ edx = *(u32*)(r15 + 0x1A8);
    /* 68fd5 */ if (/* ne */ flags) edx = *(u32*)(r15 + 0x1A4);
    /* 68fdd */ rcx = (u64)&g_778d0;
    /* 68fe4 */ rdx = (s32)edx;
    /* 68fe7 */ rdx <<= 0x4;
    /* 68feb */ rdx += rcx;
    /* 68fee */ r12 = *(u64*)(rdx);
    /* 68ff1 */ rbp = *(u64*)(rdx + 0x8);
    /* 68ff5 */ /* asm: xmm0, dword ptr [r15 + 0x62bc] */
    /* 68ffe */ /* asm: xmm0, qword ptr [rip + 0xb0f2] */
    /* 69006 */ rbx = 0x4060800000000000;
    /* 69010 */ r14 = xmm0;
    /* 69015 */ /* cmp *(u32*)(r15 + 0xD0), 0x0 */
    /* 6901d */ if ((*(u32*)(r15 + 0xD0) == 0x0)) goto L_ext_6904f; /* outside */
    /* 6901f */ xmm0 = *(f64*)(g_74098);
    /* 69027 */ xmm1 = r12;
    /* 6902c */ xmm2 = rbp;
    /* 69031 */ rdi = (u64)&str_739f4; /* "Player_Name" */
    /* 69038 */ fn_6ee70(a0, a1, a2, a3, a4, a5);
    /* 6903d */ xmm7 = r14;
    /* 69042 */ /* asm: xmm7, qword ptr [rip + 0xb04e] */
    /* 6904a */ rbx = xmm7;
    /* 6904f */ /* cmp *(u32*)(r15 + 0x198), 0x0 */
    /* 69057 */ if ((*(u32*)(r15 + 0x198) == 0x0)) goto L_ext_69087; /* outside */
    /* 69059 */ xmm0 = rbx;
    /* 6905e */ xmm1 = r12;
    /* 69063 */ xmm2 = rbp;
    /* 69068 */ rdi = (u64)&g_73a00;
    /* 6906f */ fn_6ee70(a0, a1, a2, a3, a4, a5);
    /* 69074 */ xmm7 = rbx;
    /* 69079 */ xmm6 = r14;
    /* 6907e */ /* asm: xmm7, xmm6 */
    /* 69082 */ rbx = xmm7;
    /* 69087 */ /* cmp *(u32*)(r15 + 0x6214), 0x0 */
    /* 6908f */ if ((*(u32*)(r15 + 0x6214) == 0x0)) goto L_ext_691a6; /* outside */
    /* 69095 */ xmm1 = rbx;
    /* 6909a */ eax = 0x7F;
    /* 6909f */ /* asm: xmm1, qword ptr [rip + 0xb061] */
    /* 690a7 */ xmm3 = *(f64*)(g_74100);
    /* 690af */ rax <<= 0x37;
    /* 690b3 */ xmm2 = *(f64*)(g_740d8);
    /* 690bb */ xmm0 = *(f64*)(g_74110);
    /* 690c3 */ xmm4 = 0;
    /* 690c6 */ xmm5 = rax;
    /* 690cb */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 690d0 */ xmm3 = *(f64*)(g_74118);
    /* 690d8 */ xmm1 = rbx;
    /* 690dd */ rdi = 0x3F8000003E4CCCCD;
    /* 690e7 */ xmm4 = rdi;
    /* 690ec */ xmm2 = *(f64*)(g_74120);
    /* 690f4 */ rdi += 0x666666;
    /* 690fb */ xmm0 = *(f64*)(g_74128);
    /* 69103 */ /* asm: xmm1, xmm3 */
    /* 69107 */ xmm5 = rdi;
    /* 6910c */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 69111 */ xmm1 = rbx;
    /* 69116 */ xmm4 = 0;
    /* 69119 */ /* asm: xmm1, qword ptr [rip + 0xb00f] */
    /* 69121 */ eax = 0x7F;
    /* 69126 */ xmm3 = *(f64*)(g_74100);
    /* 6912e */ xmm2 = *(f64*)(g_740d8);
    /* 69136 */ rax <<= 0x37;
    /* 6913a */ xmm0 = *(f64*)(g_74110);
    /* 69142 */ xmm5 = rax;
    /* 69147 */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 6914c */ xmm1 = rbx;
    /* 69151 */ rax = 0x3F0CCCCD3E800000;
    /* 6915b */ /* asm: xmm1, qword ptr [rip + 0xafdd] */
    /* 69163 */ xmm4 = rax;
    /* 69168 */ xmm3 = *(f64*)(g_74118);
    /* 69170 */ rax = 0x3F8000003F800000;
    /* 6917a */ xmm2 = *(f64*)(g_74138);
    /* 69182 */ xmm0 = *(f64*)(g_74128);
    /* 6918a */ xmm5 = rax;
    /* 6918f */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 69194 */ xmm7 = rbx;
    /* 69199 */ /* asm: xmm7, qword ptr [rip + 0xafa7] */
    /* 691a1 */ rbx = xmm7;
    /* 691a6 */ /* cmp *(u32*)(r15 + 0x6218), 0x0 */
    /* 691ae */ if ((*(u32*)(r15 + 0x6218) == 0x0)) goto L_ext_691de; /* outside */
    /* 691b0 */ xmm0 = rbx;
    /* 691b5 */ xmm1 = r12;
    /* 691ba */ xmm2 = rbp;
    /* 691bf */ rdi = (u64)&str_73a04; /* "Assault Rifle" */
    /* 691c6 */ fn_6ee70(a0, a1, a2, a3, a4, a5);
    /* 691cb */ xmm7 = rbx;
    /* 691d0 */ xmm4 = r14;
    /* 691d5 */ /* asm: xmm7, xmm4 */
    /* 691d9 */ rbx = xmm7;
    /* 691de */ xmm7 = rbx;
    /* 691e3 */ /* asm: xmm7, xmmword ptr [rip + 0xaf65] */
    /* 691eb */ if (/* be */ flags) goto L_ext_691fc; /* outside */
    /* 691ed */ /* asm: xmm7, qword ptr [rip + 0xaf63] */
    /* 691f5 */ rbx = xmm7;
    /* 691fa */ goto L_ext_69203;
    /* 691fc */ rbx = *(u64*)(g_740a0);
    /* 69203 */ xmm0 = *(f64*)(g_74160);
    /* 6920b */ xmm5 = rbx;
    /* 69210 */ xmm2 = *(f64*)(g_74168);
    /* 69218 */ rcx = (u64)&g_74870;
    /* 6921f */ rdx = (u64)(rsp + 0x10);
    /* 69224 */ /* asm: xmm0, xmm5 */
    /* 69228 */ *(f64*)(rsp) = xmm0;
    /* 6922d */ esi = (s16)*(u16*)(rcx + 0x2);
    /* 69231 */ rdx += 0x10;
    /* 69235 */ rcx += 0x4;
    /* 69239 */ xmm6 = rbx;
    /* 6923e */ rax = (u64)(rsp + 0x130);
    /* 69246 */ esi -= 0xD8;
    /* 6924c */ /* asm: xmm0, esi */
    /* 69250 */ /* asm: xmm0, qword ptr [rsp] */
    /* 69255 */ esi = (s16)*(u16*)(rcx - 0x4);
    /* 69259 */ esi += 0x415;
    /* 6925f */ /* asm: xmm1, esi */
    /* 69263 */ /* asm: xmm0, xmm2 */
    /* 69267 */ *(f64*)(rdx - 0x10) = xmm1;
    /* 6926c */ /* asm: xmm0, xmm6 */
    /* 69270 */ *(f64*)(rdx - 0x8) = xmm0;
    /* 69275 */ /* cmp rax, rdx */
    /* 69278 */ if ((rax != rdx)) goto L_ext_6922d; /* outside */
    /* 6927a */ /* cmp *(u32*)(r15 + 0xF8B0), 0x0 */
    /* 69282 */ if ((*(u32*)(r15 + 0xF8B0) == 0x0)) goto L_ext_692f6; /* outside */
    /* 69284 */ edx = *(u32*)(r15 + 0xF8B4);
    /* 6928b */ rsi = *(u64*)(g_74058);
    /* 69292 */ /* asm: xmm6, dword ptr [r15 + 0xf8b8] */
    /* 6929b */ /* asm: xmm6, qword ptr [rip + 0xad45] */
    /* 692a3 */ /* cmp edx, 0x1 */
    /* 692a6 */ if ((edx == 0x1)) goto L_ext_692b7; /* outside */
    /* 692a8 */ /* cmp edx, 0x2 */
    /* 692ab */ if ((edx != 0x2)) goto L_ext_692c1; /* outside */
    /* 692ad */ xmm0 = *(f64*)(g_740b8);
    /* 692b5 */ goto L_ext_692c9;
    /* 692b7 */ xmm0 = *(f64*)(g_740b0);
    /* 692bf */ goto L_ext_692c9;
    /* 692c1 */ xmm0 = *(f64*)(g_740a8);
    /* 692c9 */ rdi = xmm0;
    /* 692ce */ xmm2 = *(f64*)(rsp + 0x60);
    /* 692d4 */ xmm3 = *(f64*)(rsp + 0x68);
    /* 692da */ xmm4 = r12;
    /* 692df */ xmm1 = rdi;
    /* 692e4 */ xmm5 = rbp;
    /* 692e9 */ xmm0 = rsi;
    /* 692ee */ rdi = r13;
    /* 692f1 */ fn_6e561(a0, a1, a2, a3, a4, a5);
    /* 692f6 */ r14 = (u64)&g_776f0;
    /* 692fd */ rdx = r14;
    /* 69300 */ esi = (u8)*(u8*)(rdx + 0x1);
    /* 69304 */ ecx = (u8)*(u8*)(rdx);
    /* 69307 */ rdi = r13;
    /* 6930a */ *(u64*)(rsp + 0x8) = rdx;
    /* 6930f */ rax = 0x3E8000003E8F5C29;
    /* 69319 */ xmm6 = *(f64*)(g_74158);
    /* 69321 */ rsi <<= 0x4;
    /* 69325 */ rcx <<= 0x4;
    /* 69329 */ xmm4 = rax;
    /* 6932e */ rax = 0x3F8000003EAE147B;
    /* 69338 */ xmm0 = *(f64*)(rsp rcx + 0x10);
    /* 6933e */ xmm2 = *(f64*)(rsp rsi + 0x10);
    /* 69344 */ xmm5 = rax;
    /* 69349 */ xmm3 = *(f64*)(rsp rsi + 0x18);
    /* 6934f */ xmm1 = *(f64*)(rsp rcx + 0x18);
    /* 69355 */ fn_6e561(a0, a1, a2, a3, a4, a5);
    /* 6935a */ rdx = *(u64*)(rsp + 0x8);
    /* 6935f */ rax = (u64)&str_77710; /* "pelvis" */
    /* 69366 */ rdx += 0x2;
    /* 6936a */ /* cmp rax, rdx */
    /* 6936d */ if ((rax != rdx)) goto L_ext_69300; /* outside */
    /* 6936f */ rax = 0x3E8000003E8F5C29;
    /* 69379 */ rdi = r13;
    /* 6937c */ xmm6 = *(f64*)(g_74158);
    /* 69384 */ xmm2 = *(f64*)(rsp + 0x120);
    /* 6938d */ xmm3 = *(f64*)(rsp + 0x128);
    /* 69396 */ xmm4 = rax;
    /* 6939b */ xmm0 = *(f64*)(rsp + 0x110);
    /* 693a4 */ rax = 0x3F8000003EAE147B;
    /* 693ae */ xmm1 = *(f64*)(rsp + 0x118);
    /* 693b7 */ xmm5 = rax;
    /* 693bc */ fn_6e561(a0, a1, a2, a3, a4, a5);
    /* 693c1 */ /* cmp *(u32*)(r15 + 0x1A0), 0x0 */
    /* 693c9 */ if ((*(u32*)(r15 + 0x1A0) == 0x0)) goto L_ext_6947c; /* outside */
    /* 693cf */ xmm4 = r12;
    /* 693d4 */ xmm5 = rbp;
    /* 693d9 */ xmm1 = rbx;
    /* 693de */ xmm3 = *(f64*)(g_74048);
    /* 693e6 */ xmm2 = *(f64*)(g_74170);
    /* 693ee */ xmm0 = *(f64*)(g_74178);
    /* 693f6 */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 693fb */ xmm3 = *(f64*)(g_74048);
    /* 69403 */ xmm2 = *(f64*)(g_74170);
    /* 6940b */ xmm4 = r12;
    /* 69410 */ xmm1 = *(f64*)(g_74180);
    /* 69418 */ xmm0 = *(f64*)(g_74178);
    /* 69420 */ xmm5 = rbp;
    /* 69425 */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 6942a */ xmm3 = *(f64*)(rsp);
    /* 6942f */ xmm4 = r12;
    /* 69434 */ xmm2 = *(f64*)(g_74048);
    /* 6943c */ xmm0 = *(f64*)(g_74178);
    /* 69444 */ xmm5 = rbp;
    /* 69449 */ xmm1 = rbx;
    /* 6944e */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 69453 */ xmm3 = *(f64*)(rsp);
    /* 69458 */ xmm4 = r12;
    /* 6945d */ xmm2 = *(f64*)(g_74048);
    /* 69465 */ xmm0 = *(f64*)(g_74188);
    /* 6946d */ xmm5 = rbp;
    /* 69472 */ xmm1 = rbx;
    /* 69477 */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 6947c */ /* cmp *(u32*)(r15), 0x0 */
    /* 69480 */ if ((*(u32*)(r15) == 0x0)) goto L_ext_69529; /* outside */
    /* 69486 */ ecx = (u8)*(u8*)(r14 + 0x1);
    /* 6948b */ edx = (u8)*(u8*)(r14);
    /* 6948f */ rdi = r13;
    /* 69492 */ r14 += 0x2;
    /* 69496 */ /* asm: xmm6, dword ptr [r15 + 0x1ac] */
    /* 6949f */ xmm4 = r12;
    /* 694a4 */ xmm5 = rbp;
    /* 694a9 */ /* asm: xmm6, qword ptr [rip + 0xab37] */
    /* 694b1 */ rcx <<= 0x4;
    /* 694b5 */ rdx <<= 0x4;
    /* 694b9 */ xmm2 = *(f64*)(rsp rcx + 0x10);
    /* 694bf */ xmm3 = *(f64*)(rsp rcx + 0x18);
    /* 694c5 */ xmm0 = *(f64*)(rsp rdx + 0x10);
    /* 694cb */ xmm1 = *(f64*)(rsp rdx + 0x18);
    /* 694d1 */ fn_6e561(a0, a1, a2, a3, a4, a5);
    /* 694d6 */ rax = (u64)&str_77710; /* "pelvis" */
    /* 694dd */ /* cmp rax, r14 */
    /* 694e0 */ if ((rax != r14)) goto L_ext_69486; /* outside */
    /* 694e2 */ /* asm: xmm6, dword ptr [r15 + 0x1ac] */
    /* 694eb */ xmm4 = r12;
    /* 694f0 */ rdi = r13;
    /* 694f3 */ xmm2 = *(f64*)(rsp + 0x120);
    /* 694fc */ /* asm: xmm6, qword ptr [rip + 0xaae4] */
    /* 69504 */ xmm5 = rbp;
    /* 69509 */ xmm3 = *(f64*)(rsp + 0x128);
    /* 69512 */ xmm0 = *(f64*)(rsp + 0x110);
    /* 6951b */ xmm1 = *(f64*)(rsp + 0x118);
    /* 69524 */ fn_6e561(a0, a1, a2, a3, a4, a5);
    /* 69529 */ /* cmp *(u32*)(r15 + 0x621C), 0x0 */
    /* 69531 */ if ((*(u32*)(r15 + 0x621C) == 0x0)) goto L_ext_695e0; /* outside */
    /* 69537 */ xmm6 = *(f64*)(g_74048);
    /* 6953f */ xmm2 = *(f64*)(g_74190);
    /* 69547 */ xmm4 = r12;
    /* 6954c */ xmm5 = rbp;
    /* 69551 */ xmm3 = *(f64*)(g_74198);
    /* 69559 */ xmm0 = *(f64*)(g_741a0);
    /* 69561 */ rdi = r13;
    /* 69564 */ xmm1 = *(f64*)(g_741a8);
    /* 6956c */ fn_6e561(a0, a1, a2, a3, a4, a5);
    /* 69571 */ xmm6 = *(f64*)(g_74048);
    /* 69579 */ rdi = r13;
    /* 6957c */ xmm2 = *(f64*)(g_741a0);
    /* 69584 */ xmm3 = *(f64*)(g_741b0);
    /* 6958c */ xmm4 = r12;
    /* 69591 */ xmm5 = rbp;
    /* 69596 */ xmm0 = *(f64*)(g_74190);
    /* 6959e */ xmm1 = *(f64*)(g_74198);
    /* 695a6 */ fn_6e561(a0, a1, a2, a3, a4, a5);
    /* 695ab */ xmm2 = *(f64*)(g_741a0);
    /* 695b3 */ rdi = r13;
    /* 695b6 */ xmm6 = *(f64*)(g_74048);
    /* 695be */ xmm3 = *(f64*)(g_741a8);
    /* 695c6 */ xmm4 = r12;
    /* 695cb */ xmm5 = rbp;
    /* 695d0 */ xmm1 = *(f64*)(g_741b0);
    /* 695d8 */ xmm0 = xmm2;
    /* 695db */ fn_6e561(a0, a1, a2, a3, a4, a5);
    /* 695e0 */ xmm2 = *(f64*)(r15 + 0x6300);
    /* 695e9 */ xmm1 = *(f64*)(g_741b8);
    /* 695f1 */ rdi = r13;
    /* 695f4 */ xmm0 = *(f64*)(g_74058);
    /* 695fc */ /* asm: xmm1, xmm2 */
    /* 69600 */ /* asm: xmm1, qword ptr [r15 + 0x6310] */
    /* 69609 */ /* asm: xmm0, xmm2 */
    /* 6960d */ /* asm: xmm0, qword ptr [r15 + 0x6308] */
    /* 69616 */ fn_6b10e(a0, a1, a2, a3, a4, a5);
    /* 6961b */ xmm1 = *(f64*)(g_741c0);
    /* 69623 */ xmm2 = *(f64*)(g_776c0);
    /* 6962b */ rdi = (u64)&str_73a12; /* "Sample only" */
    /* 69632 */ xmm3 = *(f64*)(g_776c8);
    /* 6963a */ xmm0 = *(f64*)(g_740f0);
    /* 69642 */ rsp += 0x138;
    /* 69649 */ pop(rbx);
    /* 6964a */ pop(rbp);
    /* 6964b */ pop(r12);
    /* 6964d */ pop(r13);
    /* 6964f */ pop(r14);
    /* 69651 */ pop(r15);
    /* 69653 */ return fn_6ef72(a0, a1, a2, a3, a4, a5); /* tail */
}
