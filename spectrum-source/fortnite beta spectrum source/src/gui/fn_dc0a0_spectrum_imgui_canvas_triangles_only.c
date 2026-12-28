// fn_dc0a0_spectrum_imgui_canvas_triangles_only
// address 0xdc0a0  size 0x6b6  instructions 447
// callers: (none)
// calls:   fn_12ee0, fn_6e751_playercontroller, fn_6efac, fn_6f23e, fn_6f318, fn_86ee0, fn_87710, fn_87720, fn_88b60, fn_8eb30, fn_a36a0, fn_a3800, fn_a3830, fn_a4030, fn_a45c0, fn_a6170, fn_d58d0, fn_d8350, fn_d83e0, fn_d8420, fn_d8430, fn_d88e0, fn_d9d90, fn_d9f20, fn_da600, imp_1c980
// str 0x106670 "spectrum_imgui_canvas_triangles_only"
// str 0x106695 "spectrum_ps4_controller"
// str 0x1066ad "IHDR"
// str 0x1066b2 "IDAT"
// str 0x1066b7 "IEND"
// str 0x1066bc "ImportBufferAsTexture2D"
// str 0x1066d4 "KismetRenderingLibrary"
// str 0x1066eb "Default__KismetRenderingLibrary"
// global g_d58d0 (width 8)
// global g_d5970 (width 8)
// global g_107ec0 (width 4)
// global g_107ef8 (width 4)
// global g_107efc (width 4)
// global g_107f00 (width 4)
// global g_107f04 (width 4)
// global g_109530 (width 8)
// global g_109540 (width 8)
// global g_109d10 (width 8)
// global g_119d10 (width 8)
// global g_dfcc50 (width 1)
// global g_dfcc60 (width 8)
// global g_dfcc70 (width 8)
// global g_dfcc80 (width 4)
// global g_dfccd0 (width 8)
// global g_dfcce0 (width 8)
// global g_dfccf0 (width 8)
// global g_dfcd00 (width 8)
// global g_dfcd10 (width 8)
// global g_dfcd20 (width 8)
// global g_dfcd30 (width 8)
// global g_dfcd40 (width 4)
// global g_dfcd90 (width 4)
// global g_dfcda0 (width 4)
// global g_dfcdb0 (width 8)
// global g_dfcdc0 (width 8)
// global g_dfcdd0 (width 8)
// global g_dfcdf0 (width 8)
// global g_dfce00 (width 8)
// global g_dfce10 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dc0a0_spectrum_imgui_canvas_triangles_only(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dc0a0 */ push(r15);
    /* dc0a2 */ push(r14);
    /* dc0a4 */ push(r13);
    /* dc0a6 */ push(r12);
    /* dc0a8 */ push(rbp);
    /* dc0a9 */ push(rbx);
    /* dc0aa */ rbx = (u64)&g_dfce10;
    /* dc0b1 */ rsp -= 0x128;
    /* dc0b8 */ rsi = (u64)(rsp + 0x48);
    /* dc0bd */ *(u64*)(rsp + 0x50) &= 0x0;
    /* dc0c3 */ *(u64*)(rsp + 0x8) = rdi;
    /* dc0c8 */ fn_d9d90(a0, a1, a2, a3, a4, a5);
    /* dc0cd */ /* test al, al */
    /* dc0cf */ if (((al & al) != 0)) goto L_dc0e7;
    /* dc0d1 */ push(0x16);
    /* dc0d3 */ eax ^= eax;
    /* dc0d5 */ pop(rcx);
    /* dc0d6 */ rdi = rbx;
    /* dc0d9 */ /* asm: dword ptr [rdi], eax */
    /* dc0db */ *(u32*)(g_dfcc80) &= 0x0;
    /* dc0e2 */ goto L_dc167;

    L_dc0e7:
    /* dc0e7 */ rax = *(u64*)(rsp + 0x50);
    /* dc0ec */ *(u64*)(rsp + 0x10) = rax;
    /* dc0f1 */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* dc0f6 */ rsi = rbx;
    /* dc0f9 */ rdi = (u64)(rsp + 0x48);
    /* dc0fe */ /* asm: rbp, rax */
    /* dc100 */ fn_d8350(a0, a1, a2, a3, a4, a5);
    /* dc105 */ /* test al, al */
    /* dc107 */ if (((al & al) == 0)) goto L_dc112;
    /* dc109 */ /* cmp rbp, *(u64*)(g_dfcd00) */
    /* dc110 */ if (((u64)rbp >= (u64)*(u64*)(g_dfcd00))) goto L_dc13d;

    L_dc112:
    /* dc112 */ push(0x16);
    /* dc114 */ pop(rcx);
    /* dc115 */ rdi = rbx;
    /* dc118 */ *(u64*)(g_dfcd00) = rbp;
    /* dc11f */ *(u32*)(g_dfcc80) &= 0x0;
    /* dc126 */ rsi = (u64)(rsp + 0x48);
    /* dc12b */ *(u64*)(g_dfccf0) &= 0x0;
    /* dc133 */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* dc135 */ *(u64*)(g_dfcce0) &= 0x0;

    L_dc13d:
    /* dc13d */ eax = *(u32*)(g_dfcc80);
    /* dc143 */ /* cmp eax, 0x2 */
    /* dc146 */ if (((s32)eax > (s32)0x2)) goto L_dc155;
    /* dc148 */ eax++;
    /* dc14a */ *(u32*)(g_dfcc80) = eax;
    /* dc150 */ /* cmp eax, 0x3 */
    /* dc153 */ if ((eax != 0x3)) goto L_dc167;

    L_dc155:
    /* dc155 */ rax = rbp;
    /* dc158 */ rax -= *(u64*)(g_dfcd00);
    /* dc15f */ /* cmp rax, 0xF423F */
    /* dc165 */ if (((u64)rax > (u64)0xF423F)) goto L_dc176;

    L_dc167:
    /* dc167 */ *(u32*)(g_dfcd40) = 0x1;
    /* dc171 */ goto L_ext_dc853;

    L_dc176:
    /* dc176 */ /* cmp *(u8*)(g_dfcc50), 0x0 */
    /* dc17d */ if ((*(u8*)(g_dfcc50) == 0x0)) goto L_dc18c;
    /* dc17f */ /* cmp rbp, *(u64*)(g_dfcce0) */
    /* dc186 */ if (((u64)rbp < (u64)*(u64*)(g_dfcce0))) goto L_dc715;

    L_dc18c:
    /* dc18c */ rbx = *(u64*)(g_dfce00);
    /* dc193 */ /* test rbx, rbx */
    /* dc196 */ if (((rbx & rbx) != 0)) goto L_dc5c2;
    /* dc19c */ edx ^= edx;
    /* dc19e */ rsi = (u64)&g_d5970;
    /* dc1a5 */ rdi = (u64)&g_d58d0;
    /* dc1ac */ fn_87720(a0, a1, a2, a3, a4, a5);
    /* dc1b1 */ edi ^= edi;
    /* dc1b3 */ fn_8eb30(a0, a1, a2, a3, a4, a5);
    /* dc1b8 */ *(u64*)(g_dfce00) = rax;
    /* dc1bf */ /* test rax, rax */
    /* dc1c2 */ if (((rax & rax) == 0)) goto L_dc700;
    /* dc1c8 */ fn_88b60(a0, a1, a2, a3, a4, a5);
    /* dc1cd */ rdi = (u64)(rsp + 0xA0);
    /* dc1d5 */ /* asm: r12, rax */
    /* dc1d7 */ rax = (u64)&str_106670; /* "spectrum_imgui_canvas_triangles_only" */
    /* dc1de */ *(u64*)(r12 + 0x90) = rax;
    /* dc1e6 */ rax = (u64)&str_106695; /* "spectrum_ps4_controller" */
    /* dc1ed */ *(u64*)(r12 + 0x88) = rax;
    /* dc1f5 */ rax = *(u64*)(r12 + 0x30);
    /* dc1fa */ *(u32*)(r12 + 0x4) |= 0x8;
    /* dc200 */ *(u64*)(r12 + 0x18) &= 0x0;
    /* dc206 */ *(u64*)(r12 + 0x20) &= 0x0;
    /* dc20c */ *(u32*)(rax) |= 0x4;
    /* dc20f */ *(u32*)(rax + 0x10) = 0x400;
    /* dc216 */ fn_a36a0(a0, a1, a2, a3, a4, a5);
    /* dc21b */ rdi = *(u64*)(r12 + 0x30);
    /* dc220 */ r8d ^= r8d;
    /* dc223 */ xmm0 = *(f32*)(g_107ec0);
    /* dc22b */ rax = 0x100000001;
    /* dc235 */ rcx = (u64)(rsp + 0xA0);
    /* dc23d */ edx = 0x27B1C;
    /* dc242 */ *(u8*)(rsp + 0xAC) = 0x0;
    /* dc24a */ rsi = (u64)&g_119d10;
    /* dc251 */ *(u64*)(rsp + 0xB4) = rax;
    /* dc259 */ fn_a4030(a0, a1, a2, a3, a4, a5);
    /* dc25e */ rdi = *(u64*)(r12 + 0x30);
    /* dc263 */ xmm0 = *(f32*)(g_107efc);
    /* dc26b */ r8 = (u64)&g_109530;
    /* dc272 */ rcx = (u64)(rsp + 0xA0);
    /* dc27a */ edx = 0x27B1C;
    /* dc27f */ rsi = (u64)&g_119d10;
    /* dc286 */ fn_a4030(a0, a1, a2, a3, a4, a5);
    /* dc28b */ rdi = *(u64*)(r12 + 0x30);
    /* dc290 */ edx = 0x80;
    /* dc295 */ esi = 0x80;
    /* dc29a */ *(u64*)(g_dfcdf0) = rax;
    /* dc2a1 */ fn_a6170(a0, a1, a2, a3, a4, a5);
    /* dc2a6 */ rdi = *(u64*)(r12 + 0x30);
    /* dc2ab */ rsi = (u64)(rsp + 0x40);
    /* dc2b0 */ r8d ^= r8d;
    /* dc2b3 */ rcx = (u64)(rsp + 0x3C);
    /* dc2b8 */ rdx = (u64)(rsp + 0x38);
    /* dc2bd */ /* asm: r13d, eax */
    /* dc2bf */ fn_a45c0(a0, a1, a2, a3, a4, a5);
    /* dc2c4 */ rax = *(u64*)(r12 + 0x30);
    /* dc2c9 */ rsi = (s32)r13d;
    /* dc2cc */ rsi <<= 0x5;
    /* dc2d0 */ rsi += *(u64*)(rax + 0x68);
    /* dc2d4 */ /* cmp *(u64*)(rsp + 0x40), 0x0 */
    /* dc2da */ if ((*(u64*)(rsp + 0x40) == 0x0)) goto L_dc2f0;
    /* dc2dc */ /* test rsi, rsi */
    /* dc2df */ if (((rsi & rsi) == 0)) goto L_dc2f0;
    /* dc2e1 */ edx ^= edx;
    /* dc2e3 */ r10 = (u64)&g_109d10;
    /* dc2ea */ /* cmp *(u16*)(rsi), -0x1 */
    /* dc2ee */ if ((*(u16*)(rsi) != -0x1)) goto L_dc34c;

    L_dc2f0:
    /* dc2f0 */ *(u8*)(g_dfcc50) = 0x1;
    /* dc2f7 */ goto L_dc715;

    L_dc2fc:
    /* dc2fc */ r9d = r8d;
    /* dc2ff */ ecx ^= ecx;
    /* dc301 */ r9 += r10;

    L_dc304:
    /* dc304 */ eax = (u16)*(u16*)(rsi + 0x2);
    /* dc308 */ r13d = (u16)*(u16*)(rsi);
    /* dc30c */ r11b = *(u8*)(r9 rcx);
    /* dc310 */ eax += edx;
    /* dc312 */ eax *= *(u32*)(rsp + 0x38);
    /* dc317 */ eax += r13d;
    /* dc31a */ r13 = *(u64*)(rsp + 0x40);
    /* dc31f */ eax += edi;
    /* dc321 */ eax = (u64)(rcx rax * 4);
    /* dc324 */ rcx++;
    /* dc327 */ rax = (s64)eax;
    /* dc329 */ *(u8*)(r13 rax) = r11b;
    /* dc32e */ /* cmp rcx, 0x4 */
    /* dc332 */ if ((rcx != 0x4)) goto L_dc304;
    /* dc334 */ edi++;
    /* dc336 */ r8d += 0x4;
    /* dc33a */ /* cmp edi, 0x80 */
    /* dc340 */ if ((edi != 0x80)) goto L_dc2fc;
    /* dc342 */ edx++;
    /* dc344 */ /* cmp edx, 0x80 */
    /* dc34a */ if ((edx == 0x80)) goto L_dc357;

    L_dc34c:
    /* dc34c */ r8d = edx;
    /* dc34f */ edi ^= edi;
    /* dc351 */ r8d <<= 0x9;
    /* dc355 */ goto L_dc2fc;

    L_dc357:
    /* dc357 */ rdi = *(u64*)(r12 + 0x30);
    /* dc35c */ rcx = (u64)&g_dfcd10;
    /* dc363 */ rdx = (u64)&g_dfcd20;
    /* dc36a */ fn_a3830(a0, a1, a2, a3, a4, a5);
    /* dc36f */ r14d = *(u32*)(rsp + 0x38);
    /* dc374 */ r15d = *(u32*)(rsp + 0x3C);
    /* dc379 */ eax = (u64)(r14 - 0x1);
    /* dc37d */ /* cmp eax, 0x7FF */
    /* dc382 */ if (((u32)eax > (u32)0x7FF)) goto L_dc575;
    /* dc388 */ eax = (u64)(r15 - 0x1);
    /* dc38c */ /* cmp eax, 0x7FF */
    /* dc391 */ if (((u32)eax > (u32)0x7FF)) goto L_dc575;
    /* dc397 */ rax = *(u64*)(rsp + 0x40);
    /* dc39c */ ecx = 0xFFFF;
    /* dc3a1 */ esi ^= esi;
    /* dc3a3 */ *(u64*)(rsp + 0x18) = rax;
    /* dc3a8 */ eax = (u64)(r14 * 4 + 0x1);
    /* dc3b0 */ *(u32*)(rsp + 0x24) = eax;
    /* dc3b4 */ /* asm: r13d, eax */
    /* dc3b6 */ r13d *= r15d;
    /* dc3ba */ eax = (u64)(r13 + 0xFFFE);
    /* dc3c1 */ /* sign extend for idiv */
    /* dc3c2 */ /* rax = rdx:rax s/ ecx */
    /* dc3c4 */ eax = (u64)(rax rax * 4);
    /* dc3c7 */ eax = (u64)(r13 rax + 0x2);
    /* dc3cc */ edi = (u64)(rax + 0x3D);
    /* dc3cf */ *(u32*)(rsp + 0x4) = eax;
    /* dc3d3 */ fn_d58d0(a0, a1, a2, a3, a4, a5);
    /* dc3d8 */ rcx = (u64)&g_109540;
    /* dc3df */ /* asm: rbx, rax */
    /* dc3e1 */ eax = *(u32*)(rsp + 0x4);
    /* dc3e5 */ r9d = (u64)(rax + 0x4);
    /* dc3e9 */ eax ^= eax;
    /* dc3eb */ /* test rbx, rbx */
    /* dc3ee */ if (((rbx & rbx) == 0)) goto L_dc575;

    L_dc3f4:
    /* dc3f4 */ dl = *(u8*)(rcx rax);
    /* dc3f7 */ *(u8*)(rbx rax) = dl;
    /* dc3fa */ rax++;
    /* dc3fd */ /* cmp rax, 0x8 */
    /* dc401 */ if ((rax != 0x8)) goto L_dc3f4;
    /* dc403 */ push(0xD);
    /* dc405 */ rdi = (u64)(rbx + 0x8);
    /* dc409 */ pop(rdx);
    /* dc40a */ rsi = (u64)&str_1066ad; /* "IHDR" */
    /* dc411 */ fn_d8430(a0, a1, a2, a3, a4, a5);
    /* dc416 */ rdi = (u64)(rbx + 0x10);
    /* dc41a */ esi = r14d;
    /* dc41d */ fn_d8420(a0, a1, a2, a3, a4, a5);
    /* dc422 */ rdi = (u64)(rbx + 0x14);
    /* dc426 */ esi = r15d;
    /* dc429 */ fn_d8420(a0, a1, a2, a3, a4, a5);
    /* dc42e */ *(u32*)(rbx + 0x18) = 0x608;
    /* dc435 */ rdi = (u64)(rbx + 0xC);
    /* dc439 */ *(u8*)(rbx + 0x1C) = 0x0;
    /* dc43d */ push(0x11);
    /* dc43f */ pop(rsi);
    /* dc440 */ fn_d83e0(a0, a1, a2, a3, a4, a5);
    /* dc445 */ rdi = (u64)(rbx + 0x1D);
    /* dc449 */ edx = r9d;
    /* dc44c */ r8d = 0xFFF1;
    /* dc452 */ /* asm: esi, eax */
    /* dc453 */ r9 = (u64)(rbx + 0x2B);
    /* dc457 */ fn_d8420(a0, a1, a2, a3, a4, a5);
    /* dc45c */ rdi = (u64)(rbx + 0x21);
    /* dc460 */ rsi = (u64)&str_1066b2; /* "IDAT" */
    /* dc467 */ fn_d8430(a0, a1, a2, a3, a4, a5);
    /* dc46c */ *(u16*)(rbx + 0x29) = 0x178;
    /* dc472 */ esi ^= esi;
    /* dc474 */ edi ^= edi;
    /* dc476 */ push(0x1);
    /* dc478 */ pop(r11);

    L_dc47a:
    /* dc47a */ ecx = r13d;
    /* dc47d */ eax = 0xFFFF;
    /* dc482 */ *(u32*)(rsp + 0x20) = edi;
    /* dc486 */ rdx = r9;
    /* dc489 */ ecx -= edi;
    /* dc48b */ /* cmp ecx, eax */
    /* dc48d */ if (((s32)ecx > (s32)eax)) rcx = rax;
    /* dc491 */ eax = ecx;
    /* dc493 */ edi += ecx;
    /* dc495 */ *(u16*)(r9 + 0x1) = cx;
    /* dc49a */ eax = ~eax;
    /* dc49c */ /* cmp r13d, edi */
    /* dc49f */ *(u8*)(r9 + 0x3) = al;
    /* dc4a3 */ rax = (u64)(r9 + 0x5);
    /* dc4a7 */ *(u64*)(rsp + 0x28) = rax;
    /* dc4ac */ eax = ecx;
    /* dc4ae */ eax = ~eax;
    /* dc4b0 */ *(u8*)(r9) = (/* e */ flags ? 1 : 0); /* sete */
    /* dc4b4 */ r10d ^= r10d;
    /* dc4b7 */ *(u8*)(rdx + 0x4) = ah;

    L_dc4ba:
    /* dc4ba */ /* cmp ecx, r10d */
    /* dc4bd */ if (((s32)ecx <= (s32)r10d)) goto L_dc506;
    /* dc4bf */ eax = *(u32*)(rsp + 0x20);
    /* dc4c3 */ r15d ^= r15d;
    /* dc4c6 */ eax += r10d;
    /* dc4c9 */ /* sign extend for idiv */
    /* dc4ca */ /* rax = rdx:rax s/ dword ptr [rsp + 0x24] */
    /* dc4ce */ /* test edx, edx */
    /* dc4d0 */ if (((edx & edx) == 0)) goto L_dc4e3;
    /* dc4d2 */ eax *= r14d;
    /* dc4d6 */ eax = (u64)(rdx rax * 4);
    /* dc4d9 */ rdx = *(u64*)(rsp + 0x18);
    /* dc4de */ r15b = *(u8*)(rdx rax - 0x1);

    L_dc4e3:
    /* dc4e3 */ eax = (u8)r15b;
    /* dc4e7 */ edx ^= edx;
    /* dc4e9 */ *(u8*)(r9 r10 + 0x5) = r15b;
    /* dc4ee */ r10++;
    /* dc4f1 */ eax += r11d;
    /* dc4f4 */ /* rax = rdx:rax / r8d */
    /* dc4f7 */ eax = (u64)(rdx rsi);
    /* dc4fa */ r11d = edx;
    /* dc4fd */ edx ^= edx;
    /* dc4ff */ /* rax = rdx:rax / r8d */
    /* dc502 */ esi = edx;
    /* dc504 */ goto L_dc4ba;

    L_dc506:
    /* dc506 */ r9 = *(u64*)(rsp + 0x28);
    /* dc50b */ r9 += rcx;
    /* dc50e */ /* cmp r13d, edi */
    /* dc511 */ if (((s32)r13d > (s32)edi)) goto L_dc47a;
    /* dc517 */ esi <<= 0x10;
    /* dc51a */ rdi = r9;
    /* dc51d */ esi |= r11d;
    /* dc520 */ fn_d8420(a0, a1, a2, a3, a4, a5);
    /* dc525 */ esi = *(u32*)(rsp + 0x4);
    /* dc529 */ rdi = (u64)(rbx + 0x25);
    /* dc52d */ esi += 0x8;
    /* dc530 */ fn_d83e0(a0, a1, a2, a3, a4, a5);
    /* dc535 */ rdi = (u64)(r9 + 0x4);
    /* dc539 */ edx ^= edx;
    /* dc53b */ /* asm: esi, eax */
    /* dc53c */ fn_d8420(a0, a1, a2, a3, a4, a5);
    /* dc541 */ rdi = (u64)(r9 + 0x8);
    /* dc545 */ rsi = (u64)&str_1066b7; /* "IEND" */
    /* dc54c */ fn_d8430(a0, a1, a2, a3, a4, a5);
    /* dc551 */ push(0x4);
    /* dc553 */ rdi = (u64)(r9 + 0xC);
    /* dc557 */ pop(rsi);
    /* dc558 */ fn_d83e0(a0, a1, a2, a3, a4, a5);
    /* dc55d */ rdi = (u64)(r9 + 0x10);
    /* dc561 */ r9 += 0x14;
    /* dc565 */ /* asm: esi, eax */
    /* dc566 */ r9 -= rbx;
    /* dc569 */ fn_d8420(a0, a1, a2, a3, a4, a5);
    /* dc56e */ *(u32*)(g_dfcd90) = r9d;

    L_dc575:
    /* dc575 */ rdi = *(u64*)(r12 + 0x30);
    /* dc57a */ *(u64*)(g_dfcd30) = rbx;
    /* dc581 */ *(u64*)(rdi + 0x8) = 0x1;
    /* dc589 */ fn_a3800(a0, a1, a2, a3, a4, a5);
    /* dc58e */ /* cmp *(u64*)(g_dfcd30), 0x0 */
    /* dc596 */ if ((*(u64*)(g_dfcd30) == 0x0)) goto L_dc2f0;
    /* dc59c */ fn_86ee0(a0, a1, a2, a3, a4, a5);
    /* dc5a1 */ rbx = 0x3E4CCCCD3F333333;
    /* dc5ab */ *(u16*)(rax + 0xF0) = 0x1;
    /* dc5b4 */ *(u8*)(rax + 0xF2) = 0x1;
    /* dc5bb */ *(u64*)(rax + 0xF4) = rbx;

    L_dc5c2:
    /* dc5c2 */ rdi = *(u64*)(g_dfce00);
    /* dc5c9 */ fn_87710(a0, a1, a2, a3, a4, a5);
    /* dc5ce */ rdi = *(u64*)(g_dfcdc0);
    /* dc5d5 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* dc5da */ /* test eax, eax */
    /* dc5dc */ if (((eax & eax) != 0)) goto L_dc5f8;
    /* dc5de */ rsi = (u64)&str_1066bc; /* "ImportBufferAsTexture2D" */
    /* dc5e5 */ rdi = (u64)&str_1066d4; /* "KismetRenderingLibrary" */
    /* dc5ec */ fn_6f318(a0, a1, a2, a3, a4, a5);
    /* dc5f1 */ *(u64*)(g_dfcdc0) = rax;

    L_dc5f8:
    /* dc5f8 */ rdi = *(u64*)(g_dfcdb0);
    /* dc5ff */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* dc604 */ /* test eax, eax */
    /* dc606 */ if (((eax & eax) != 0)) goto L_dc61b;
    /* dc608 */ rdi = (u64)&str_1066eb; /* "Default__KismetRenderingLibrary" */
    /* dc60f */ fn_12ee0(a0, a1, a2, a3, a4, a5);
    /* dc614 */ *(u64*)(g_dfcdb0) = rax;

    L_dc61b:
    /* dc61b */ fn_d88e0(a0, a1, a2, a3, a4, a5);
    /* dc620 */ /* test al, al */
    /* dc622 */ if (((al & al) == 0)) goto L_dc673;
    /* dc624 */ rdi = *(u64*)(g_dfcdc0);
    /* dc62b */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* dc630 */ /* test eax, eax */
    /* dc632 */ if (((eax & eax) == 0)) goto L_dc673;
    /* dc634 */ rdi = *(u64*)(g_dfcdb0);
    /* dc63b */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* dc640 */ /* test eax, eax */
    /* dc642 */ if (((eax & eax) == 0)) goto L_dc673;
    /* dc644 */ rdi = *(u64*)(g_dfcdd0);
    /* dc64b */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* dc650 */ /* test eax, eax */
    /* dc652 */ if (((eax & eax) == 0)) goto L_dc682;
    /* dc654 */ rdi = *(u64*)(g_dfcdd0);
    /* dc65b */ esi = *(u32*)(g_dfcda0);
    /* dc661 */ /* cmp *(u32*)(rdi + 0xC), esi */
    /* dc664 */ if ((*(u32*)(rdi + 0xC) != esi)) goto L_dc682;
    /* dc666 */ fn_da600(a0, a1, a2, a3, a4, a5);
    /* dc66b */ /* test al, al */
    /* dc66d */ if (((al & al) != 0)) goto L_ext_dc756; /* outside */

    L_dc673:
    /* dc673 */ *(u32*)(g_dfcd40) = 0x2;
    /* dc67d */ goto L_ext_dc853;

    L_dc682:
    /* dc682 */ rax = *(u64*)(rsp + 0x10);
    /* dc687 */ rdi = *(u64*)(g_dfcdb0);
    /* dc68e */ rdx = (u64)(rsp + 0xA0);
    /* dc696 */ *(u64*)(rsp + 0xB8) &= 0x0;
    /* dc69f */ rsi = *(u64*)(g_dfcdc0);
    /* dc6a6 */ *(u64*)(rsp + 0xA0) = rax;
    /* dc6ae */ rax = *(u64*)(g_dfcd30);
    /* dc6b5 */ *(u64*)(rsp + 0xA8) = rax;
    /* dc6bd */ eax = *(u32*)(g_dfcd90);
    /* dc6c3 */ *(u32*)(rsp + 0xB0) = eax;
    /* dc6ca */ *(u32*)(rsp + 0xB4) = eax;
    /* dc6d1 */ fn_6efac(a0, a1, a2, a3, a4, a5);
    /* dc6d6 */ rdi = *(u64*)(rsp + 0x8);
    /* dc6db */ fn_d9f20(a0, a1, a2, a3, a4, a5);
    /* dc6e0 */ /* test al, al */
    /* dc6e2 */ if (((al & al) == 0)) goto L_ext_dc853; /* outside */
    /* dc6e8 */ rdi = *(u64*)(rsp + 0xB8);
    /* dc6f0 */ *(u64*)(g_dfcdd0) = rdi;
    /* dc6f7 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* dc6fc */ /* test eax, eax */
    /* dc6fe */ if (((eax & eax) != 0)) goto L_dc724;

    L_dc700:
    /* dc700 */ rbp += 0x989680;
    /* dc707 */ *(u8*)(g_dfcc50) = 0x1;
    /* dc70e */ *(u64*)(g_dfcce0) = rbp;

    L_dc715:
    /* dc715 */ *(u32*)(g_dfcd40) = 0x4;
    /* dc71f */ goto L_ext_dc853;

    L_dc724:
    /* dc724 */ rdi = *(u64*)(g_dfcdd0);
    /* dc72b */ *(u64*)(g_dfccd0) = rbp;
    /* dc732 */ *(u8*)(g_dfcc50) = 0x0;
    /* dc739 */ *(u32*)(g_dfcd40) = 0x2;
    /* dc743 */ esi = *(u32*)(rdi + 0xC);
    /* dc746 */ *(u32*)(g_dfcda0) = esi;
    /* dc74c */ fn_da600(a0, a1, a2, a3, a4, a5);
    /* dc751 */ goto L_ext_dc853;
    /* dc756 */ rax = *(u64*)(g_dfccd0);
    /* dc75d */ /* cmp rbp, rax */
    /* dc760 */ if (((u64)rbp < (u64)rax)) goto L_dc673;
    /* dc766 */ rdx = rbp;
    /* dc769 */ rdx -= rax;
    /* dc76c */ /* cmp rdx, 0x1869F */
    /* dc773 */ if (((u64)rdx <= (u64)0x1869F)) goto L_dc673;
    /* dc779 */ rdi = *(u64*)(rsp + 0x10);
    /* dc77e */ rdx = (u64)&g_dfcc60;
    /* dc785 */ rsi = (u64)&g_dfcc70;
    /* dc78c */ fn_6e751_playercontroller(a0, a1, a2, a3, a4, a5);
    /* dc791 */ eax = *(u32*)(g_dfcc70);
    /* dc797 */ eax -= 0x280;
    /* dc79c */ /* cmp eax, 0x3D80 */
    /* dc7a1 */ if (((u32)eax > (u32)0x3D80)) goto L_ext_dc853; /* outside */
    /* dc7a7 */ eax = *(u32*)(g_dfcc60);
    /* dc7ad */ eax -= 0x1E0;
    /* dc7b2 */ /* cmp eax, 0x3E20 */
    /* dc7b7 */ if (((u32)eax > (u32)0x3E20)) goto L_ext_dc853; /* outside */
    /* dc7bd */ fn_88b60(a0, a1, a2, a3, a4, a5);
    /* dc7c2 */ /* asm: xmm0, dword ptr [rip + 0xd20496] */
    /* dc7ca */ rdx = *(u64*)(g_dfccf0);
    /* dc7d1 */ /* asm: xmm1, dword ptr [rip + 0xd20497] */
    /* dc7d9 */ *(f32*)(rax + 0xC) = xmm0;
    /* dc7de */ *(f32*)(rax + 0x8) = xmm1;
    /* dc7e3 */ /* test rdx, rdx */
    /* dc7e6 */ if (((rdx & rdx) != 0)) goto L_ext_dc7f2; /* outside */
    /* dc7e8 */ xmm0 = *(f32*)(g_107ef8);
    /* dc7f0 */ goto L_ext_dc822;
    /* dc7f2 */ /* cmp rdx, rbp */
    /* dc7f5 */ if (((u64)rdx >= (u64)rbp)) goto L_ext_dc7e8; /* outside */
    /* dc7f7 */ rcx = rbp;
    /* dc7fa */ rcx -= rdx;
    /* dc7fd */ /* cmp rcx, 0x3D08F */
    /* dc804 */ if (((u64)rcx > (u64)0x3D08F)) goto L_ext_dc7e8; /* outside */
    /* dc806 */ /* asm: xmm1, rcx */
    /* dc80b */ /* asm: xmm1, dword ptr [rip + 0x2b6ed] */
    /* dc813 */ xmm2 = *(f32*)(g_107f04);
    /* dc81b */ /* asm: xmm2, xmm1 */
    /* dc81f */ xmm0 = xmm2;
    /* dc822 */ *(f32*)(rax + 0x10) = xmm0;
    /* dc827 */ rdi = *(u64*)(rsp + 0x8);
    /* dc82c */ *(u64*)(g_dfccf0) = rbp;
    /* dc833 */ *(u32*)(g_dfcd40) = 0x3;
    /* dc83d */ rsp += 0x128;
    /* dc844 */ pop(rbx);
    /* dc845 */ pop(rbp);
    /* dc846 */ pop(r12);
    /* dc848 */ pop(r13);
    /* dc84a */ pop(r14);
    /* dc84c */ pop(r15);
    /* dc84e */ return fn_d9f20(a0, a1, a2, a3, a4, a5); /* tail */
    /* dc853 */ rsp += 0x128;
    /* dc85a */ eax ^= eax;
    /* dc85c */ pop(rbx);
    /* dc85d */ pop(rbp);
    /* dc85e */ pop(r12);
    /* dc860 */ pop(r13);
    /* dc862 */ pop(r14);
    /* dc864 */ pop(r15);
    /* dc866 */ return rax;
}
