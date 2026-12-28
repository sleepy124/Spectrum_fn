// fn_ce840
// address 0xce840  size 0xfa  instructions 354
// callers: fn_cede0, fn_cf030, fn_cf250
// calls:   fn_84fb0, fn_86ef0, fn_87340, fn_87570, fn_877e0, fn_87950, fn_89140, fn_8a590, fn_8a810, fn_8aae0, fn_8ac80, fn_8b9d0, fn_8d660, fn_8f400, fn_8f570, fn_91540, fn_94000, fn_94d60, fn_95620_333, fn_9d290, fn_b80c0, fn_b89f0, fn_bd590, fn_bd9c0, fn_bdc30, fn_c6970, fn_ce4e0, fn_d59e0
// global g_ef650 (width 8)
// global g_ef6c9 (width 8)
// global g_ef6cb (width 8)
// global g_efb48 (width 4)
// global g_efb54 (width 4)
// global g_efbd0 (width 4)
// global g_efe70 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ce840(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ce840 */ push(r15);
    /* ce842 */ r15 = r8;
    /* ce845 */ push(r14);
    /* ce847 */ push(r13);
    /* ce849 */ r13 = rcx;
    /* ce84c */ push(r12);
    /* ce84e */ push(rbp);
    /* ce84f */ ebp ^= ebp;
    /* ce851 */ push(rbx);
    /* ce852 */ rsp -= 0xB8;
    /* ce859 */ *(u64*)(rsp + 0x20) = rdi;
    /* ce85e */ *(u32*)(rsp + 0xC) = esi;
    /* ce862 */ *(u64*)(rsp + 0x28) = rdx;
    /* ce867 */ *(u64*)(rsp + 0x10) = r9;
    /* ce86c */ *(f32*)(rsp + 0x38) = xmm0;
    /* ce872 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* ce877 */ r14 = rax;
    /* ce87a */ al = *(u8*)(rax + 0xD1);
    /* ce880 */ *(u8*)(rsp + 0x1B) = al;
    /* ce884 */ /* test al, al */
    /* ce886 */ if (((al & al) != 0)) goto L_ext_cedbe; /* outside */
    /* ce88c */ rsi = *(u64*)(rsp + 0x20);
    /* ce891 */ rax = *(u64*)(g_ef650);
    /* ce898 */ edx ^= edx;
    /* ce89a */ rdi = r14;
    /* ce89d */ rbx = *(u64*)(rax);
    /* ce8a0 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* ce8a5 */ /* asm: r12d, eax */
    /* ce8a7 */ fn_8b9d0(a0, a1, a2, a3, a4, a5);
    /* ce8ac */ esi ^= esi;
    /* ce8ae */ *(f32*)(rsp + 0x1C) = xmm0;
    /* ce8b4 */ xmm0 = *(f32*)(g_efbd0);
    /* ce8bc */ push(0x1);
    /* ce8be */ pop(rdx);
    /* ce8bf */ rdi = *(u64*)(rsp + 0x20);
    /* ce8c4 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* ce8c9 */ xmm4 = *(f32*)(rbx + 0xC54);
    /* ce8d1 */ xmm2 = *(f32*)(rsp + 0x1C);
    /* ce8d7 */ xmm1 = *(f32*)(r14 + 0x11C);
    /* ce8e0 */ xmm6 = xmm0;
    /* ce8e3 */ xmm5 = xmm0;
    /* ce8e6 */ xmm0 = *(f32*)(r14 + 0x118);
    /* ce8ef */ xmm3 = xmm4;
    /* ce8f2 */ /* asm: xmm6, xmm6, 0x55 */
    /* ce8f6 */ /* asm: xmm3, xmm4 */
    /* ce8fa */ /* asm: xmm3, xmm6 */
    /* ce8fe */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* ce903 */ *(f32*)(rsp + 0x34) = xmm5;
    /* ce909 */ xmm7 = *(f32*)(rsp + 0x34);
    /* ce90f */ rax = *(u64*)(r14 + 0x118);
    /* ce916 */ *(f64*)(rsp + 0x58) = xmm0;
    /* ce91c */ xmm0 = 0;
    /* ce91f */ /* asm: xmm7, xmm0 */
    /* ce922 */ *(u64*)(rsp + 0x50) = rax;
    /* ce927 */ if (/* be */ flags) goto L_ce937;
    /* ce929 */ xmm0 = *(f32*)(rbx + 0xC68);
    /* ce931 */ /* asm: xmm0, xmm7 */
    /* ce935 */ goto L_ext_ce93a;

    L_ce937:
    /* ce937 */ xmm0 = 0;
    /* ce93a */ rax = *(u64*)(rsp + 0x50);
    /* ce93f */ /* asm: xmm0, dword ptr [rsp + 0x58] */
    /* ce945 */ xmm1 = 0;
    /* ce948 */ rdi = (u64)(rsp + 0x60);
    /* ce94d */ /* asm: xmm1, dword ptr [rsp + 0x5c] */
    /* ce953 */ *(u64*)(rsp + 0x60) = rax;
    /* ce958 */ eax = *(u32*)(rsp + 0xF0);
    /* ce95f */ *(f32*)(rsp + 0x68) = xmm0;
    /* ce965 */ xmm0 = xmm4;
    /* ce968 */ eax &= 0x80;
    /* ce96d */ *(f32*)(rsp + 0x6C) = xmm1;
    /* ce973 */ *(u32*)(rsp + 0x30) = eax;
    /* ce977 */ eax >>= 0x7;
    /* ce97a */ eax ^= 0x1;
    /* ce97d */ *(u8*)(rsp + 0x3D) = al;
    /* ce981 */ fn_b89f0(a0, a1, a2, a3, a4, a5);
    /* ce986 */ ecx = (u8)*(u8*)(rsp + 0x3D);
    /* ce98b */ rdx = (u64)(rsp + 0x50);
    /* ce990 */ esi = r12d;
    /* ce993 */ rdi = (u64)(rsp + 0x60);
    /* ce998 */ ecx <<= 0x14;
    /* ce99b */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* ce9a0 */ ebp = eax;
    /* ce9a2 */ /* test al, al */
    /* ce9a4 */ if (((al & al) == 0)) goto L_ext_cedbe; /* outside */
    /* ce9aa */ /* cmp *(u64*)(rsp + 0x10), 0x0 */
    /* ce9b0 */ if ((*(u64*)(rsp + 0x10) != 0x0)) goto L_ext_ce9cc; /* outside */
    /* ce9b2 */ rax = (s32)*(u32*)(rsp + 0xC);
    /* ce9b7 */ rdx = (u64)&g_efe70;
    /* ce9be */ rax <<= 0x5;
    /* ce9c2 */ rax = *(u64*)(rdx rax + 0x10);
    /* ce9c7 */ *(u64*)(rsp + 0x10) = rax;
    /* ce9cc */ edx = *(u32*)(rbx + 0x1D74);
    /* ce9d2 */ rdi = (u64)(rsp + 0x50);
    /* ce9d7 */ esi = r12d;
    /* ce9da */ fn_9d290(a0, a1, a2, a3, a4, a5);
    /* ce9df */ *(u8*)(rsp + 0x1C) = al;
    /* ce9e3 */ /* cmp *(u32*)(rsp + 0x30), 0x0 */
    /* ce9e8 */ if ((*(u32*)(rsp + 0x30) != 0x0)) goto L_ext_cea20; /* outside */
    /* ce9ea */ rax = *(u64*)(g_ef650);
    /* ce9f1 */ rax = *(u64*)(rax);
    /* ce9f4 */ /* cmp r12d, *(u32*)(rax + 0x1404) */
    /* ce9fb */ if ((r12d != *(u32*)(rax + 0x1404))) goto L_ext_cea20; /* outside */
    /* ce9fd */ /* cmp r12d, *(u32*)(rax + 0x2460) */
    /* cea04 */ if ((r12d != *(u32*)(rax + 0x2460))) goto L_ext_cea20; /* outside */
    /* cea06 */ /* dword ptr [rsp + 0xf0], 9 */
    /* cea0f */ if (/* b */ flags) goto L_ext_cebbb; /* outside */
    /* cea15 */ r15d ^= r15d;
    /* cea18 */ r13d ^= r13d;
    /* cea1b */ goto L_ext_cec23;
    /* cea20 */ /* cmp *(u8*)(rsp + 0x1C), 0x0 */
    /* cea25 */ if ((*(u8*)(rsp + 0x1C) != 0x0)) goto L_ext_cea3b; /* outside */
    /* cea27 */ /* cmp *(u32*)(rbx + 0x1EF8), r12d */
    /* cea2e */ if ((*(u32*)(rbx + 0x1EF8) == r12d)) goto L_ext_cedac; /* outside */
    /* cea34 */ ebp ^= ebp;
    /* cea36 */ goto L_ext_cedb7;
    /* cea3b */ edx = r12d;
    /* cea3e */ esi ^= esi;
    /* cea40 */ edi ^= edi;
    /* cea42 */ fn_8aae0(a0, a1, a2, a3, a4, a5);
    /* cea47 */ *(u8*)(rsp + 0x3E) = al;
    /* cea4b */ /* cmp *(u16*)(rbx + 0xB22), 0x2 */
    /* cea53 */ if ((*(u16*)(rbx + 0xB22) == 0x2)) goto L_ext_cea60; /* outside */
    /* cea55 */ eax ^= eax;
    /* cea57 */ /* cmp *(u8*)(rsp + 0x3E), 0x0 */
    /* cea5c */ if ((*(u8*)(rsp + 0x3E) != 0x0)) goto L_ext_cea71; /* outside */
    /* cea5e */ goto L_ext_cea27;
    /* cea60 */ esi = r12d;
    /* cea63 */ edi = 0x290;
    /* cea68 */ fn_8a810(a0, a1, a2, a3, a4, a5);
    /* cea6d */ /* test al, al */
    /* cea6f */ if (((al & al) == 0)) goto L_ext_cea55; /* outside */
    /* cea71 */ edx ^= edx;
    /* cea73 */ esi = r12d;
    /* cea76 */ edi = 0x290;
    /* cea7b */ *(u8*)(rsp + 0x3F) = al;
    /* cea7f */ fn_8ac80(a0, a1, a2, a3, a4, a5);
    /* cea84 */ /* cmp *(u32*)(rsp + 0x30), 0x0 */
    /* cea89 */ if ((*(u32*)(rsp + 0x30) != 0x0)) goto L_ext_ceab8; /* outside */
    /* cea8b */ /* cmp *(u8*)(rsp + 0x3E), 0x0 */
    /* cea90 */ al = *(u8*)(rsp + 0x3F);
    /* cea94 */ if (/* e */ flags) goto L_ext_ceaa0; /* outside */
    /* cea96 */ dl = *(u8*)(rbx + 0x104);
    /* cea9c */ /* test dl, dl */
    /* cea9e */ if (((dl & dl) != 0)) goto L_ext_ceac2; /* outside */
    /* ceaa0 */ /* test al, al */
    /* ceaa2 */ if (((al & al) != 0)) goto L_ext_ceac8; /* outside */
    /* ceaa4 */ /* cmp *(u32*)(rbx + 0x1EF8), r12d */
    /* ceaab */ if ((*(u32*)(rbx + 0x1EF8) != r12d)) goto L_ext_ceacc; /* outside */
    /* ceaad */ al = *(u8*)(rbx + 0x1F04);
    /* ceab3 */ eax &= 0x1;
    /* ceab6 */ goto L_ext_cead1;
    /* ceab8 */ bpl = *(u8*)(rsp + 0x1C);
    /* ceabd */ goto L_ext_cedb7;
    /* ceac2 */ ebp = edx;
    /* ceac4 */ eax = edx;
    /* ceac6 */ goto L_ext_cead1;
    /* ceac8 */ ebp = eax;
    /* ceaca */ goto L_ext_cead1;
    /* ceacc */ bpl = *(u8*)(rsp + 0x1C);
    /* cead1 */ /* cmp *(u8*)(rbx + 0x64), 0x0 */
    /* cead5 */ if ((*(u8*)(rbx + 0x64) == 0x0)) goto L_ext_ceae2; /* outside */
    /* cead7 */ /* cmp al, 0x1 */
    /* cead9 */ if ((al == 0x1)) goto L_ext_ceae2; /* outside */
    /* ceadb */ /* cmp *(u8*)(rsp + 0x3D), 0x0 */
    /* ceae0 */ if ((*(u8*)(rsp + 0x3D) != 0x0)) goto L_ext_ceae8; /* outside */
    /* ceae2 */ *(u8*)(rsp + 0x1B) = al;
    /* ceae6 */ goto L_ext_ceb47;
    /* ceae8 */ /* cmp *(u32*)(rbx + 0x1404), r12d */
    /* ceaef */ if ((*(u32*)(rbx + 0x1404) != r12d)) goto L_ext_cec52; /* outside */
    /* ceaf5 */ /* cmp *(u8*)(rsp + 0x1C), 0x0 */
    /* ceafa */ if ((*(u8*)(rsp + 0x1C) == 0x0)) goto L_ext_cec52; /* outside */
    /* ceb00 */ dl = *(u8*)(rbx + 0xB36);
    /* ceb06 */ /* test dl, dl */
    /* ceb08 */ if (((dl & dl) == 0)) goto L_ext_cec52; /* outside */
    /* ceb0e */ xmm0 = *(f32*)(g_efb54);
    /* ceb16 */ /* asm: xmm0, dword ptr [rbx + 0x78] */
    /* ceb1b */ edi ^= edi;
    /* ceb1d */ *(u8*)(rsp + 0x30) = dl;
    /* ceb21 */ fn_8a590(a0, a1, a2, a3, a4, a5);
    /* ceb26 */ /* test al, al */
    /* ceb28 */ if (((al & al) != 0)) goto L_ext_cec52; /* outside */
    /* ceb2e */ dl = *(u8*)(rsp + 0x30);
    /* ceb32 */ *(u32*)(rbx + 0x1EF8) = r12d;
    /* ceb39 */ *(u32*)(rbx + 0x1F04) = 0x1;
    /* ceb43 */ *(u8*)(rsp + 0x1B) = dl;
    /* ceb47 */ /* test bpl, bpl */
    /* ceb4a */ if (((bpl & bpl) == 0)) goto L_ext_cebab; /* outside */
    /* ceb4c */ rax = (s32)*(u32*)(rsp + 0xC);
    /* ceb51 */ rdx = (u64)&g_efe70;
    /* ceb58 */ rsi = *(u64*)(rsp + 0x28);
    /* ceb5d */ rdi = (u64)(rbx + 0x1444);
    /* ceb64 */ rax <<= 0x5;
    /* ceb68 */ rdx = *(u64*)(rdx rax);
    /* ceb6c */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* ceb71 */ /* cmp *(u8*)(rsp + 0x1B), 0x0 */
    /* ceb76 */ if ((*(u8*)(rsp + 0x1B) != 0x0)) goto L_ext_cea06; /* outside */
    /* ceb7c */ rsi = r14;
    /* ceb7f */ edi = r12d;
    /* ceb82 */ fn_877e0(a0, a1, a2, a3, a4, a5);
    /* ceb87 */ rsi = r14;
    /* ceb8a */ edi = r12d;
    /* ceb8d */ fn_94d60(a0, a1, a2, a3, a4, a5);
    /* ceb92 */ esi ^= esi;
    /* ceb94 */ rdi = r14;
    /* ceb97 */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* ceb9c */ *(u32*)(rbx + 0x1D20) = 0x3;
    /* ceba6 */ goto L_ext_cec5b;
    /* cebab */ /* cmp *(u8*)(rsp + 0x1B), 0x0 */
    /* cebb0 */ if ((*(u8*)(rsp + 0x1B) != 0x0)) goto L_ext_cea06; /* outside */
    /* cebb6 */ goto L_ext_cec5b;
    /* cebbb */ rax = r13;
    /* cebbe */ rax |= r15;
    /* cebc1 */ if (/* e */ flags) goto L_ext_cea15; /* outside */
    /* cebc7 */ /* test r13, r13 */
    /* cebca */ if (((r13 & r13) == 0)) goto L_ext_cebe2; /* outside */
    /* cebcc */ /* test r15, r15 */
    /* cebcf */ if (((r15 & r15) == 0)) goto L_ext_cebe2; /* outside */
    /* cebd1 */ edi = *(u32*)(rsp + 0xC);
    /* cebd5 */ rdx = r15;
    /* cebd8 */ rsi = r13;
    /* cebdb */ fn_bd9c0(a0, a1, a2, a3, a4, a5);
    /* cebe0 */ goto L_ext_cebe4;
    /* cebe2 */ eax ^= eax;
    /* cebe4 */ /* test r13, r13 */
    /* cebe7 */ dl = (((r13 & r13) == 0) ? 1 : 0); /* sete */
    /* cebea */ /* test r15, r15 */
    /* cebed */ cl = (((r15 & r15) == 0) ? 1 : 0); /* sete */
    /* cebf0 */ dl |= cl;
    /* cebf2 */ if (/* ne */ flags) goto L_ext_cec23; /* outside */
    /* cebf4 */ /* cmp eax, -0x1 */
    /* cebf7 */ if ((eax == -0x1)) goto L_ext_cec23; /* outside */
    /* cebf9 */ /* test eax, eax */
    /* cebfb */ if (((eax & eax) != 0)) goto L_ext_cea15; /* outside */
    /* cec01 */ edi = *(u32*)(rsp + 0xC);
    /* cec05 */ rsi = r13;
    /* cec08 */ fn_bdc30(a0, a1, a2, a3, a4, a5);
    /* cec0d */ /* test al, al */
    /* cec0f */ if (((al & al) == 0)) goto L_ext_cec23; /* outside */
    /* cec11 */ eax ^= eax;
    /* cec13 */ /* test *(u8*)(rsp + 0xF1), 0x4 */
    /* cec1b */ if (((*(u8*)(rsp + 0xF1) & 0x4) == 0)) r15 = rax;
    /* cec1f */ if (((*(u8*)(rsp + 0xF1) & 0x4) == 0)) r13 = rax;
    /* cec23 */ rdi = (u64)(rsp + 0x50);
    /* cec28 */ push(r15);
    /* cec2a */ esi = r12d;
    /* cec2d */ push(r13);
    /* cec2f */ r9 = *(u64*)(rsp + 0x20);
    /* cec34 */ r8 = *(u64*)(rsp + 0x38);
    /* cec39 */ ecx = *(u32*)(rsp + 0x1C);
    /* cec3d */ rdx = *(u64*)(rsp + 0x30);
    /* cec42 */ fn_c6970(a0, a1, a2, a3, a4, a5);
    /* cec47 */ pop(r9);
    /* cec49 */ pop(r10);
    /* cec4b */ ebp = eax;
    /* cec4d */ goto L_ext_cedbe;
    /* cec52 */ /* test bpl, bpl */
    /* cec55 */ if (((bpl & bpl) != 0)) goto L_ext_ceb4c; /* outside */
    /* cec5b */ edi = (u8)*(u8*)(rsp + 0x1C);
    /* cec60 */ xmm0 = *(f32*)(g_efb48);
    /* cec68 */ edi += 0x7;
    /* cec6b */ /* cmp *(u32*)(rbx + 0x1404), r12d */
    /* cec72 */ push(0x9);
    /* cec74 */ pop(rax);
    /* cec75 */ if ((*(u32*)(rbx + 0x1404) == r12d)) edi = eax;
    /* cec78 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* cec7d */ rdi = (u64)(rsp + 0x50);
    /* cec82 */ edx ^= edx;
    /* cec84 */ esi = r12d;
    /* cec87 */ /* asm: ebp, eax */
    /* cec88 */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* cec8d */ xmm2 = *(f32*)(rbx + 0xC58);
    /* cec95 */ push(0x1);
    /* cec97 */ edi = ebp;
    /* cec99 */ pop(rsi);
    /* cec9a */ xmm1 = *(f64*)(rsp + 0x58);
    /* ceca0 */ xmm0 = *(f64*)(rsp + 0x50);
    /* ceca6 */ fn_87340(a0, a1, a2, a3, a4, a5);
    /* cecab */ r8 = r15;
    /* cecae */ edi = r12d;
    /* cecb1 */ rcx = r13;
    /* cecb4 */ push(rsi);
    /* cecb5 */ eax = *(u32*)(rsp + 0xF8);
    /* cecbc */ push(rax);
    /* cecbd */ r9 = *(u64*)(rsp + 0x20);
    /* cecc2 */ xmm0 = *(f32*)(rsp + 0x48);
    /* cecc8 */ rdx = *(u64*)(rsp + 0x38);
    /* ceccd */ esi = *(u32*)(rsp + 0x1C);
    /* cecd1 */ fn_ce4e0(a0, a1, a2, a3, a4, a5);
    /* cecd6 */ pop(rdi);
    /* cecd7 */ pop(r8);
    /* cecd9 */ ebp = eax;
    /* cecdb */ /* test al, al */
    /* cecdd */ if (((al & al) == 0)) goto L_ext_cece7; /* outside */
    /* cecdf */ edi = r12d;
    /* cece2 */ fn_87950(a0, a1, a2, a3, a4, a5);
    /* cece7 */ r8 = *(u64*)(rsp + 0x10);
    /* cecec */ rcx = *(u64*)(rsp + 0x28);
    /* cecf1 */ edx = *(u32*)(rsp + 0xC);
    /* cecf5 */ push(0x40);
    /* cecf7 */ pop(rsi);
    /* cecf8 */ rdi = (u64)(rsp + 0x70);
    /* cecfd */ fn_bd590(a0, a1, a2, a3, a4, a5);
    /* ced02 */ r12 = (s32)eax;
    /* ced05 */ r12 = (u64)(rsp r12 + 0x70);
    /* ced0a */ /* cmp *(u8*)(rbx + 0x2660), 0x0 */
    /* ced11 */ if ((*(u8*)(rbx + 0x2660) == 0x0)) goto L_ext_ced26; /* outside */
    /* ced13 */ rsi = (u64)&g_ef6c9;
    /* ced1a */ rdi = (u64)&g_ef6cb;
    /* ced21 */ fn_8d660(a0, a1, a2, a3, a4, a5);
    /* ced26 */ rax = 0x3F0000003F000000;
    /* ced30 */ rsi = (u64)(rsp + 0x58);
    /* ced35 */ r8d ^= r8d;
    /* ced38 */ rcx = r12;
    /* ced3b */ *(u64*)(rsp + 0x48) = rax;
    /* ced40 */ push(rax);
    /* ced41 */ push(0x0);
    /* ced43 */ r9 = (u64)(rsp + 0x58);
    /* ced48 */ rdx = (u64)(rsp + 0x80);
    /* ced50 */ rdi = (u64)(rsp + 0x60);
    /* ced55 */ fn_8f570(a0, a1, a2, a3, a4, a5);
    /* ced5a */ pop(rdx);
    /* ced5b */ pop(rcx);
    /* ced5c */ xmm0 = 0;
    /* ced5f */ xmm7 = *(f32*)(rsp + 0x34);
    /* ced65 */ /* asm: xmm7, xmm0 */
    /* ced68 */ if (/* be */ flags) goto L_ext_cedbe; /* outside */
    /* ced6a */ xmm1 = *(f32*)(rsp + 0x54);
    /* ced70 */ /* asm: xmm1, dword ptr [rbx + 0xc54] */
    /* ced78 */ esi ^= esi;
    /* ced7a */ xmm0 = *(f32*)(rsp + 0x58);
    /* ced80 */ /* asm: xmm0, dword ptr [rbx + 0xc68] */
    /* ced88 */ push(0x1);
    /* ced8a */ rdx = xmm1;
    /* ced8f */ rdx <<= 0x20;
    /* ced93 */ eax = xmm0;
    /* ced97 */ rax |= rdx;
    /* ced9a */ pop(rdx);
    /* ced9b */ rdi = *(u64*)(rsp + 0x20);
    /* ceda0 */ xmm0 = rax;
    /* ceda5 */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* cedaa */ goto L_ext_cedbe;
    /* cedac */ /* cmp *(u32*)(rsp + 0x30), 0x0 */
    /* cedb1 */ if ((*(u32*)(rsp + 0x30) == 0x0)) goto L_ext_ceaad; /* outside */
    /* cedb7 */ eax ^= eax;
    /* cedb9 */ goto L_ext_cead1;
    /* cedbe */ rsp += 0xB8;
    /* cedc5 */ eax = ebp;
    /* cedc7 */ pop(rbx);
    /* cedc8 */ pop(rbp);
    /* cedc9 */ pop(r12);
    /* cedcb */ pop(r13);
    /* cedcd */ pop(r14);
    /* cedcf */ pop(r15);
    /* cedd1 */ return rax;
}
