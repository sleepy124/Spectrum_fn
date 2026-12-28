// fn_680e6_0fm
// address 0x680e6  size 0x2  instructions 362
// callers: (none)
// str 0x739d0 "%.0fm"
// global g_3d810 (width 8)
// global g_74018 (width 8)
// global g_74040 (width 4)
// global g_74050 (width 8)
// global g_740d8 (width 8)
// global g_74100 (width 8)
// global g_74108 (width 8)
// global g_74118 (width 8)
// global g_74158 (width 8)
// global g_74248 (width 8)
// global g_74290 (width 8)
// global g_74438 (width 4)
// global g_7443c (width 4)
// global g_74440 (width 4)
// global g_74444 (width 4)
// global g_74448 (width 8)
// global g_74450 (width 8)
// global g_74458 (width 8)
// global g_74460 (width 8)
// global g_74468 (width 8)
// global g_74550 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_680e6_0fm(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 680e6 */ /* asm: rdi, rax */
    /* 680e8 */ esi--;
    /* 680ea */ /* test rax, rax */
    /* 680ed */ push(0x40);
    /* 680ef */ if (((rax & rax) != 0)) r15d = esi;
    /* 680f3 */ pop(rsi);
    /* 680f4 */ /* cmp r15d, esi */
    /* 680f7 */ if (((s32)r15d <= (s32)esi)) esi = r15d;
    /* 680fb */ /* test rax, rax */
    /* 680fe */ if (((rax & rax) != 0)) r15d = esi;
    /* 68102 */ goto L_ext_68109;
    /* 68104 */ eax ^= eax;
    /* 68106 */ r15d ^= r15d;
    /* 68109 */ esi = ebx;
    /* 6810b */ edi ^= edi;
    /* 6810d */ esi &= 0x3F;
    /* 68110 */ /* asm: rsi, rsi, 0xa0 */
    /* 68117 */ r9 = (u64)(r14 rsi);
    /* 6811b */ /* cmp r15d, edi */
    /* 6811e */ if (((s32)r15d <= (s32)edi)) goto L_ext_68133; /* outside */
    /* 68120 */ r10w = *(u16*)(rax rdi * 2);
    /* 68125 */ *(u16*)(r9 rdi * 2 + 0xADC0) = r10w;
    /* 6812e */ rdi++;
    /* 68131 */ goto L_ext_6811b;
    /* 68133 */ /* test r15d, r15d */
    /* 68136 */ if (((r15d & r15d) == 0)) goto L_ext_68162; /* outside */
    /* 68138 */ eax = ebx;
    /* 6813a */ edi = (u64)(r15 - 0x1);
    /* 6813e */ eax &= 0x3F;
    /* 68141 */ r9 = (s32)edi;
    /* 68144 */ /* asm: rax, rax, 0x50 */
    /* 68148 */ rax = (u64)(r9 rax + 0x56D8);
    /* 68150 */ ax = *(u16*)(r14 rax * 2 + 0x10);
    /* 68156 */ ax += 0x2800;
    /* 6815a */ /* cmp ax, 0x3FF */
    /* 6815e */ if (((u16)ax <= (u16)0x3FF)) r15d = edi;
    /* 68162 */ ebx &= 0x3F;
    /* 68165 */ r9d = (u64)(r15 + 0x1);
    /* 68169 */ rdi = (s32)r15d;
    /* 6816c */ *(u64*)(rsp + 0x48) = rsi;
    /* 68171 */ /* asm: rax, rbx, 0x50 */
    /* 68175 */ /* asm: rbx, rbx, 0xa0 */
    /* 6817c */ rax = (u64)(rdi rax + 0x56D8);
    /* 68184 */ rdi = r8;
    /* 68187 */ *(u16*)(r14 rax * 2 + 0x10) &= 0x0;
    /* 6818e */ eax = *(u32*)(rsp + 0x1C);
    /* 68192 */ *(u64*)(r14 rbx + 0xADA8) = rbp;
    /* 6819a */ *(u32*)(r14 rbx + 0xADB0) = eax;
    /* 681a2 */ eax ^= eax;
    /* 681a4 */ /* test r15d, r15d */
    /* 681a7 */ if (((r15d & r15d) != 0)) eax = r9d;
    /* 681ab */ *(u32*)(rsp + 0x1C) = r9d;
    /* 681b0 */ *(u32*)(r14 rbx + 0xADB4) = eax;
    /* 681b8 */ rax = *(u64*)(r14 + 0xAD88);
    /* 681bf */ *(u64*)(r14 rbx + 0xADB8) = rax;
    /* 681c7 */ fn_6f1a7(a0, a1, a2, a3, a4, a5);
    /* 681cc */ rsi = *(u64*)(rsp + 0x48);
    /* 681d1 */ eax ^= eax;
    /* 681d3 */ /* test r15d, r15d */
    /* 681d6 */ if (((r15d & r15d) != 0)) r15d = *(u32*)(rsp + 0x1C);
    /* 681dc */ rcx = (u64)(r14 rsi + 0xADC0);
    /* 681e4 */ if (/* ne */ flags) rax = rcx;
    /* 681e8 */ *(u64*)(rsp + 0xE0) = rax;
    /* 681f0 */ *(u32*)(rsp + 0xE8) = r15d;
    /* 681f8 */ *(u32*)(rsp + 0xEC) = r15d;
    /* 68200 */ /* test *(u8*)(rbp + 0x272), 0x8 */
    /* 68207 */ if (((*(u8*)(rbp + 0x272) & 0x8) != 0)) goto L_ext_68220; /* outside */
    /* 68209 */ rax = *(u64*)(rsp + 0x40);
    /* 6820e */ rdi = *(u64*)(rsp + 0x8);
    /* 68213 */ rax += 0x447F970;
    /* 68219 */ call rax;
    /* 6821b */ /* test rax, rax */
    /* 6821e */ if (((rax & rax) == 0)) goto L_ext_68241; /* outside */
    /* 68220 */ rax = (u64)&g_74550;
    /* 68227 */ *(u64*)(rsp + 0xE0) = rax;
    /* 6822f */ rax = 0x400000004;
    /* 68239 */ *(u64*)(rsp + 0xE8) = rax;
    /* 68241 */ /* test *(u8*)(rsp + 0x10), 0x2 */
    /* 68246 */ if (((*(u8*)(rsp + 0x10) & 0x2) == 0)) goto L_ext_682b9; /* outside */
    /* 68248 */ xmm5 = *(f64*)(rsp + 0x28);
    /* 6824e */ xmm0 = 0;
    /* 68251 */ /* asm: xmm5, xmm0 */
    /* 68255 */ if (/* b */ flags) goto L_ext_682b9; /* outside */
    /* 68257 */ push(0x10);
    /* 68259 */ pop(rsi);
    /* 6825a */ xmm0 = xmm5;
    /* 6825d */ rdx = (u64)&str_739d0; /* "%.0fm" */
    /* 68264 */ al = 0x1;
    /* 68266 */ rdi = (u64)(rsp + 0x80);
    /* 6826e */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* 68273 */ /* asm: ebx, eax */
    /* 68274 */ eax = (u64)(rbx - 0x1);
    /* 68277 */ /* cmp eax, 0xE */
    /* 6827a */ if (((u32)eax > (u32)0xE)) goto L_ext_682b9; /* outside */
    /* 6827c */ rbp = (u64)(rsp + 0xC0);
    /* 68284 */ push(0x10);
    /* 68286 */ ebx++;
    /* 68288 */ pop(rdx);
    /* 68289 */ rdi = rbp;
    /* 6828c */ rax = (u64)&g_3d810;
    /* 68293 */ rsi = (u64)(rsp + 0x80);
    /* 6829b */ rax -= 0x35C50;
    /* 682a1 */ call rax;
    /* 682a3 */ *(u64*)(rsp + 0xF0) = rbp;
    /* 682ab */ *(u32*)(rsp + 0xF8) = ebx;
    /* 682b2 */ *(u32*)(rsp + 0xFC) = ebx;
    /* 682b9 */ /* test *(u8*)(rsp + 0x10), 0x8 */
    /* 682be */ if (((*(u8*)(rsp + 0x10) & 0x8) == 0)) goto L_ext_682fe; /* outside */
    /* 682c0 */ rax = *(u64*)(rsp + 0x8);
    /* 682c5 */ rbx = *(u64*)(rax + 0x9F0);
    /* 682cc */ rdi = rbx;
    /* 682cf */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 682d4 */ edi ^= edi;
    /* 682d6 */ /* test eax, eax */
    /* 682d8 */ if (((eax & eax) == 0)) goto L_ext_682e1; /* outside */
    /* 682da */ rdi = *(u64*)(rbx + 0x600);
    /* 682e1 */ rsi = (u64)(rsp + 0x118);
    /* 682e9 */ fn_6e40c(a0, a1, a2, a3, a4, a5);
    /* 682ee */ *(u64*)(rsp + 0x100) = rax;
    /* 682f6 */ *(u64*)(rsp + 0x108) = rdx;
    /* 682fe */ rax = -0x407FFFFF40800000;
    /* 68308 */ ebx ^= ebx;
    /* 6830a */ *(u64*)(rsp + 0xA8) = 0x0;
    /* 68316 */ *(u64*)(rsp + 0xB0) = 0x0;
    /* 68322 */ *(u64*)(rsp + 0xB8) = 0x0;
    /* 6832e */ *(u64*)(rsp + 0x50) = rax;
    /* 68333 */ *(u64*)(rsp + 0x58) = rax;
    /* 68338 */ /* test *(u8*)(rsp + 0x10), 0x4 */
    /* 6833d */ if (((*(u8*)(rsp + 0x10) & 0x4) == 0)) goto L_ext_68367; /* outside */
    /* 6833f */ rdi = *(u64*)(rsp + 0x8);
    /* 68344 */ ebp = (u64)(rbx rbx);
    /* 68347 */ esi = ebp;
    /* 68349 */ fn_6ed7e(a0, a1, a2, a3, a4, a5);
    /* 6834e */ rdi = *(u64*)(rsp + 0x8);
    /* 68353 */ esi = (u64)(rbp + 0x1);
    /* 68356 */ *(f32*)(rsp rbx * 4 + 0x50) = xmm0;
    /* 6835c */ fn_6ed7e(a0, a1, a2, a3, a4, a5);
    /* 68361 */ *(f32*)(rsp rbx * 4 + 0x58) = xmm0;
    /* 68367 */ rbx--;
    /* 6836a */ if (/* e */ flags) goto L_ext_68371; /* outside */
    /* 6836c */ push(0x1);
    /* 6836e */ pop(rbx);
    /* 6836f */ goto L_ext_68338;
    /* 68371 */ r14 = (u64)(rsp + 0xE0);
    /* 68379 */ xmm2 = 0;
    /* 6837c */ ebx ^= ebx;
    /* 6837e */ rbp = r14;
    /* 68381 */ xmm3 = xmm2;
    /* 68384 */ /* cmp rbx, 0x2 */
    /* 68388 */ if ((rbx != 0x2)) goto L_ext_683ba; /* outside */
    /* 6838a */ xmm1 = *(f32*)(rsp + 0x50);
    /* 68390 */ xmm0 = 0;
    /* 68393 */ /* asm: xmm1, xmm0 */
    /* 68396 */ if (/* ae */ flags) goto L_ext_683a3; /* outside */
    /* 68398 */ xmm1 = *(f32*)(rsp + 0x54);
    /* 6839e */ /* asm: xmm1, xmm0 */
    /* 683a1 */ if (/* b */ flags) goto L_ext_683ba; /* outside */
    /* 683a3 */ xmm1 = *(f64*)(g_74448);
    /* 683ab */ /* asm: xmm2, qword ptr [rip + 0xbe95] */
    /* 683b3 */ /* asm: xmm1, xmm3 */
    /* 683b7 */ xmm3 = xmm1;
    /* 683ba */ rdi = *(u64*)(rbp);
    /* 683be */ r15 = (u64)(rsp + 0xA8);
    /* 683c6 */ *(f64*)(r15 rbx * 8) = xmm2;
    /* 683cc */ /* test rdi, rdi */
    /* 683cf */ if (((rdi & rdi) == 0)) goto L_ext_68419; /* outside */
    /* 683d1 */ esi = *(u32*)(rbp + 0x8);
    /* 683d4 */ *(f64*)(rsp + 0x10) = xmm2;
    /* 683da */ *(f64*)(rsp + 0x8) = xmm3;
    /* 683e0 */ fn_6ca98(a0, a1, a2, a3, a4, a5);
    /* 683e5 */ xmm3 = *(f64*)(rsp + 0x8);
    /* 683eb */ xmm2 = *(f64*)(rsp + 0x10);
    /* 683f1 */ rax = xmm1;
    /* 683f6 */ rdx = xmm0;
    /* 683fb */ /* asm: xmm0, xmm3 */
    /* 683ff */ /* asm: rdx, rax */
    /* 68401 */ if (/* be */ flags) goto L_ext_68408; /* outside */
    /* 68403 */ xmm3 = rax;
    /* 68408 */ xmm0 = rdx;
    /* 6840d */ /* asm: xmm0, qword ptr [rip + 0xbe7b] */
    /* 68415 */ /* asm: xmm2, xmm0 */
    /* 68419 */ rbx++;
    /* 6841c */ rbp += 0x10;
    /* 68420 */ /* cmp rbx, 0x3 */
    /* 68424 */ if ((rbx != 0x3)) goto L_ext_68384; /* outside */
    /* 6842a */ xmm0 = 0;
    /* 6842d */ /* asm: xmm3, xmm0 */
    /* 68431 */ if (/* be */ flags) goto L_ext_6873d; /* outside */
    /* 68437 */ /* asm: xmm2, xmm0 */
    /* 6843b */ if (/* be */ flags) goto L_ext_6873d; /* outside */
    /* 68441 */ xmm14 = *(f64*)(rsp + 0x68);
    /* 68448 */ xmm1 = xmm2;
    /* 6844b */ /* asm: xmm3, qword ptr [rip + 0xbd05] */
    /* 68453 */ rdi = (u64)(rsp + 0x70);
    /* 68458 */ /* asm: xmm1, qword ptr [rip + 0xbca8] */
    /* 68460 */ xmm15 = *(f64*)(rsp + 0x60);
    /* 68467 */ *(f64*)(rsp + 0x8) = xmm2;
    /* 6846d */ /* asm: xmm14, xmm2 */
    /* 68472 */ /* asm: xmm14, qword ptr [rip + 0xbfd5] */
    /* 6847b */ xmm0 = xmm3;
    /* 6847e */ *(f64*)(rsp + 0x70) = xmm15;
    /* 68485 */ *(f64*)(rsp + 0x78) = xmm14;
    /* 6848c */ fn_6bbea(a0, a1, a2, a3, a4, a5);
    /* 68491 */ /* test eax, eax */
    /* 68493 */ if (((eax & eax) == 0)) goto L_ext_6873d; /* outside */
    /* 68499 */ rbp = *(u64*)(rsp + 0x70);
    /* 6849e */ rbx = *(u64*)(rsp + 0x78);
    /* 684a3 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 684a8 */ /* cmp *(u32*)(rax + 0x6358), 0x0 */
    /* 684af */ if ((*(u32*)(rax + 0x6358) == 0x0)) goto L_ext_68573; /* outside */
    /* 684b5 */ xmm1 = rbp;
    /* 684ba */ xmm0 = *(f64*)(g_74050);
    /* 684c2 */ xmm2 = *(f64*)(rsp + 0x8);
    /* 684c8 */ /* asm: xmm1, xmm15 */
    /* 684cd */ /* asm: xmm1, xmm0 */
    /* 684d1 */ if (/* a */ flags) goto L_ext_68505; /* outside */
    /* 684d3 */ xmm5 = rbp;
    /* 684d8 */ /* asm: xmm15, xmm5 */
    /* 684dd */ /* asm: xmm15, xmm0 */
    /* 684e2 */ if (/* a */ flags) goto L_ext_68505; /* outside */
    /* 684e4 */ xmm1 = rbx;
    /* 684e9 */ /* asm: xmm1, xmm14 */
    /* 684ee */ /* asm: xmm1, xmm0 */
    /* 684f2 */ if (/* a */ flags) goto L_ext_68505; /* outside */
    /* 684f4 */ xmm7 = rbx;
    /* 684f9 */ /* asm: xmm14, xmm7 */
    /* 684fe */ /* asm: xmm14, xmm0 */
    /* 68503 */ if (/* be */ flags) goto L_ext_68573; /* outside */
    /* 68505 */ edi ^= edi;
    /* 68507 */ ecx = 0xFFFFFFFF;
    /* 6850c */ edx = *(u32*)(rsp + 0x38);
    /* 68510 */ xmm4 = rbx;
    /* 68515 */ /* asm: rdi, rax */
    /* 68517 */ rcx <<= 0x20;
    /* 6851b */ /* asm: xmm2, xmm4 */
    /* 6851f */ rsi = *(u64*)(rsp + 0x30);
    /* 68524 */ rax &= rcx;
    /* 68527 */ xmm3 = *(f64*)(rsp + 0x68);
    /* 6852d */ xmm0 = rbp;
    /* 68532 */ xmm6 = *(f32*)(g_74040);
    /* 6853a */ rax |= rdx;
    /* 6853d */ edx = 0x1F733333;
    /* 68542 */ xmm4 = rsi;
    /* 68547 */ /* asm: rdi, rax */
    /* 68549 */ rdx <<= 0x21;
    /* 6854d */ eax = edi;
    /* 6854f */ rax |= rdx;
    /* 68552 */ rdx = xmm2;
    /* 68557 */ xmm2 = *(f64*)(rsp + 0x60);
    /* 6855d */ /* asm: rdi, rax */
    /* 6855f */ xmm1 = rdx;
    /* 68564 */ xmm5 = rdi;
    /* 68569 */ rdi = *(u64*)(rsp + 0x20);
    /* 6856e */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 68573 */ eax ^= eax;
    /* 68575 */ /* cmp *(u64*)(r14), 0x0 */
    /* 68579 */ if ((*(u64*)(r14) == 0x0)) goto L_ext_685b1; /* outside */
    /* 6857b */ xmm4 = rbx;
    /* 68580 */ /* asm: xmm4, qword ptr [r15 + rax*8] */
    /* 68586 */ rdi = *(u64*)(rsp + 0x20);
    /* 6858b */ xmm0 = rbp;
    /* 68590 */ xmm2 = *(f64*)(rsp + 0x30);
    /* 68596 */ xmm3 = *(f64*)(rsp + 0x38);
    /* 6859c */ rsi = r14;
    /* 6859f */ *(u64*)(rsp + 0x8) = rax;
    /* 685a4 */ xmm1 = xmm4;
    /* 685a7 */ fn_6e068(a0, a1, a2, a3, a4, a5);
    /* 685ac */ rax = *(u64*)(rsp + 0x8);
    /* 685b1 */ rax++;
    /* 685b4 */ r14 += 0x10;
    /* 685b8 */ /* cmp rax, 0x3 */
    /* 685bc */ if ((rax != 0x3)) goto L_ext_68575; /* outside */
    /* 685be */ xmm0 = rbx;
    /* 685c3 */ r14d ^= r14d;
    /* 685c6 */ /* asm: xmm0, qword ptr [rsp + 0xb8] */
    /* 685cf */ /* asm: xmm0, qword ptr [rip + 0xbc71] */
    /* 685d7 */ rbx = xmm0;
    /* 685dc */ xmm0 = *(f32*)(rsp r14 * 4 + 0x50);
    /* 685e3 */ xmm5 = 0;
    /* 685e6 */ /* asm: xmm0, xmm5 */
    /* 685e9 */ if (/* b */ flags) goto L_ext_6872f; /* outside */
    /* 685ef */ xmm1 = *(f32*)(rsp r14 * 4 + 0x58);
    /* 685f6 */ /* asm: xmm1, xmm5 */
    /* 685f9 */ if (/* be */ flags) goto L_ext_6872f; /* outside */
    /* 685ff */ /* asm: xmm0, xmm1 */
    /* 68603 */ xmm6 = *(f32*)(g_74040);
    /* 6860b */ r15 = 0x3FF0000000000000;
    /* 68615 */ /* asm: xmm0, xmm6 */
    /* 68618 */ if (/* a */ flags) goto L_ext_68623; /* outside */
    /* 6861a */ /* asm: xmm4, xmm0 */
    /* 6861e */ r15 = xmm4;
    /* 68623 */ eax = (u64)(r14 r14 * 8);
    /* 68627 */ xmm1 = rbx;
    /* 6862c */ xmm0 = rbp;
    /* 68631 */ xmm3 = *(f64*)(g_74100);
    /* 68639 */ /* asm: xmm7, eax */
    /* 6863d */ /* asm: xmm0, qword ptr [rip + 0xbe13] */
    /* 68645 */ xmm4 = 0;
    /* 68648 */ eax = 0x1FACCCCD;
    /* 6864d */ rax <<= 0x21;
    /* 68651 */ xmm2 = *(f64*)(g_740d8);
    /* 68659 */ xmm5 = rax;
    /* 6865e */ /* asm: xmm1, xmm7 */
    /* 68662 */ *(f64*)(rsp + 0x8) = xmm7;
    /* 68668 */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 6866d */ /* test r14, r14 */
    /* 68670 */ xmm7 = *(f64*)(rsp + 0x8);
    /* 68676 */ xmm6 = *(f32*)(g_74040);
    /* 6867e */ if (/* e */ flags) goto L_ext_68692; /* outside */
    /* 68680 */ xmm1 = *(f32*)(g_74438);
    /* 68688 */ xmm0 = *(f32*)(g_7443c);
    /* 68690 */ goto L_ext_686a5;
    /* 68692 */ xmm0 = xmm6;
    /* 68695 */ xmm1 = *(f32*)(g_74440);
    /* 6869d */ xmm6 = *(f32*)(g_74444);
    /* 686a5 */ esi = 0xFFFFFFFF;
    /* 686aa */ rcx = r12;
    /* 686ad */ eax = xmm1;
    /* 686b1 */ xmm3 = *(f64*)(g_74118);
    /* 686b9 */ rsi <<= 0x20;
    /* 686bd */ xmm1 = rbx;
    /* 686c2 */ xmm2 = r15;
    /* 686c7 */ rcx &= rsi;
    /* 686ca */ /* asm: xmm1, qword ptr [rip + 0xb946] */
    /* 686d2 */ /* asm: xmm2, qword ptr [rip + 0xbd86] */
    /* 686da */ rax |= rcx;
    /* 686dd */ /* asm: r12, rax */
    /* 686df */ eax = xmm0;
    /* 686e3 */ xmm0 = rbp;
    /* 686e8 */ ecx = r12d;
    /* 686eb */ rax <<= 0x20;
    /* 686ef */ /* asm: xmm1, xmm7 */
    /* 686f3 */ /* asm: xmm0, qword ptr [rip + 0xbd6d] */
    /* 686fb */ rax |= rcx;
    /* 686fe */ rcx = r13;
    /* 68701 */ /* asm: r12, rax */
    /* 68703 */ rcx &= rsi;
    /* 68706 */ eax = xmm6;
    /* 6870a */ rax |= rcx;
    /* 6870d */ ecx = 0x7F;
    /* 68712 */ xmm4 = r12;
    /* 68717 */ /* asm: r13, rax */
    /* 68719 */ rcx <<= 0x37;
    /* 6871d */ eax = r13d;
    /* 68720 */ rax |= rcx;
    /* 68723 */ /* asm: r13, rax */
    /* 68725 */ xmm5 = r13;
    /* 6872a */ fn_6eeb9(a0, a1, a2, a3, a4, a5);
    /* 6872f */ r14--;
    /* 68732 */ if (/* e */ flags) goto L_ext_6873d; /* outside */
    /* 68734 */ push(0x1);
    /* 68736 */ pop(r14);
    /* 68738 */ goto L_ext_685dc;
    /* 6873d */ rsp += 0x1A8;
    /* 68744 */ pop(rbx);
    /* 68745 */ pop(rbp);
    /* 68746 */ pop(r12);
    /* 68748 */ pop(r13);
    /* 6874a */ pop(r14);
    /* 6874c */ pop(r15);
    /* 6874e */ return rax;
    /* 6874f */ return rax;
}
