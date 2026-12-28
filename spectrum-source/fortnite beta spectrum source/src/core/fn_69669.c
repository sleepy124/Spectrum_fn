// fn_69669
// address 0x69669  size 0x17c  instructions 171
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_69669(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 69669 */ rsp -= 0x418;
    /* 69670 */ /* cmp *(u32*)(r12 + 0x3E00C), 0x1 */
    /* 69679 */ if ((*(u32*)(r12 + 0x3E00C) != 0x1)) goto L_ext_69828; /* outside */
    /* 6967f */ eax = (u16)*(u16*)(r12 + 0x3E004);
    /* 69688 */ rbx = (u64)(r12 + 0x3E000);
    /* 69690 */ edx = (u64)(rax - 0x1);
    /* 69693 */ /* cmp dx, 0x7F */
    /* 69697 */ if (((u16)dx > (u16)0x7F)) goto L_ext_69828; /* outside */
    /* 6969d */ edx = *(u32*)(r12 + 0x3E000);
    /* 696a5 */ /* cmp edx, 0x8000 */
    /* 696ab */ if (((u32)edx > (u32)0x8000)) goto L_ext_69828; /* outside */
    /* 696b1 */ /* asm: rax, rax, 0x18 */
    /* 696b5 */ ecx = (u16)*(u16*)(rbx + 0xA);
    /* 696b9 */ rax += rcx;
    /* 696bc */ /* cmp rdx, rax */
    /* 696bf */ if (((u64)rdx < (u64)rax)) goto L_ext_69828; /* outside */
    /* 696c5 */ ecx = (u16)*(u16*)(rbx + 0x6);
    /* 696c9 */ eax = (u16)*(u16*)(rbx + 0x8);
    /* 696cd */ rax = (u64)(rax rcx * 8);
    /* 696d1 */ /* cmp rdx, rax */
    /* 696d4 */ if (((u64)rdx < (u64)rax)) goto L_ext_69828; /* outside */
    /* 696da */ rbp = rdi;
    /* 696dd */ rdi = (u64)(rsp + 0x210);
    /* 696e5 */ push(0x40);
    /* 696e7 */ eax ^= eax;
    /* 696e9 */ pop(rcx);
    /* 696ea */ r12 -= 0x20F50;
    /* 696f1 */ /* asm: dword ptr [rdi], eax */
    /* 696f3 */ *(u64*)(rsp + 0x30) = 0x1;
    /* 696fc */ push(0x2);
    /* 696fe */ pop(r13);
    /* 69700 */ r14 = (u64)(rsp + 0x210);

    L_69708:
    /* 69708 */ r15d ^= r15d;

    L_6970b:
    /* 6970b */ /* cmp r15, *(u64*)(rsp + 0x30) */
    /* 69710 */ if (((u64)r15 >= (u64)*(u64*)(rsp + 0x30))) goto L_697aa;
    /* 69716 */ eax ^= eax;

    L_69718:
    /* 69718 */ *(u8*)(rsp rax + 0xB0) = 0x0;
    /* 69720 */ rax++;
    /* 69723 */ /* cmp rax, 0x160 */
    /* 69729 */ if ((rax != 0x160)) goto L_69718;
    /* 6972b */ eax ^= eax;
    /* 6972d */ esi = *(u32*)(r14 r15 * 4);
    /* 69731 */ *(u64*)(rsp + 0xB0) = 0x160;
    /* 6973d */ rdx = (u64)(rsp + 0xB0);
    /* 69745 */ edi = 0x251;
    /* 6974a */ call r12;
    /* 6974d */ /* test eax, eax */
    /* 6974f */ if (((eax & eax) != 0)) goto L_697a2;
    /* 69751 */ r10d = *(u32*)(rsp + 0x1F8);
    /* 69759 */ eax = (u64)(r10 - 0x1);
    /* 6975d */ /* cmp eax, 0x3 */
    /* 69760 */ if (((u32)eax > (u32)0x3)) goto L_697a2;
    /* 69762 */ rax = (u64)(rsp + 0xB0);
    /* 6976a */ edx ^= edx;

    L_6976c:
    /* 6976c */ rsi = *(u64*)(rax + 0x108);
    /* 69773 */ ecx = *(u32*)(rax + 0x110);
    /* 69779 */ rcx += rsi;
    /* 6977c */ /* cmp rbp, rcx */
    /* 6977f */ if (((u64)rbp >= (u64)rcx)) goto L_69797;
    /* 69781 */ /* cmp rbp, rsi */
    /* 69784 */ if (((u64)rbp < (u64)rsi)) goto L_69797;
    /* 69786 */ ecx = *(u32*)(rax + 0x114);
    /* 6978c */ ecx = ~ecx;
    /* 6978e */ cl &= 0x5;
    /* 69791 */ if (/* e */ flags) goto L_ext_6982f; /* outside */

    L_69797:
    /* 69797 */ edx++;
    /* 69799 */ rax += 0x10;
    /* 6979d */ /* cmp r10d, edx */
    /* 697a0 */ if ((r10d != edx)) goto L_6976c;

    L_697a2:
    /* 697a2 */ r15++;
    /* 697a5 */ goto L_6970b;

    L_697aa:
    /* 697aa */ *(u64*)(rsp + 0x30) &= 0x0;
    /* 697b0 */ rcx = (u64)(rsp + 0x30);
    /* 697b5 */ eax ^= eax;
    /* 697b7 */ rsi = r14;
    /* 697ba */ push(0x40);
    /* 697bc */ edi = 0x250;
    /* 697c1 */ pop(rdx);
    /* 697c2 */ call r12;
    /* 697c5 */ /* test eax, eax */
    /* 697c7 */ if (((eax & eax) != 0)) goto L_ext_69828; /* outside */
    /* 697c9 */ rax = *(u64*)(rsp + 0x30);
    /* 697ce */ rax--;
    /* 697d1 */ /* cmp rax, 0x3F */
    /* 697d5 */ if (((u64)rax > (u64)0x3F)) goto L_ext_69828; /* outside */
    /* 697d7 */ r13d--;
    /* 697da */ if (/* e */ flags) goto L_ext_69828; /* outside */
    /* 697dc */ push(0x1);
    /* 697de */ pop(r13);
    /* 697e0 */ goto L_69708;
    /* 697e5 */ edx = (u8)*(u8*)(rax + 0x3);
    /* 697e9 */ ecx = (u8)dil;
    /* 697ed */ edx += 0x7;
    /* 697f0 */ /* cmp edx, ecx */
    /* 697f2 */ if (((s32)edx >= (s32)ecx)) goto L_ext_69828; /* outside */
    /* 697f4 */ edx = (u16)*(u16*)(rax);
    /* 697f7 */ r8d = (u64)(rcx + 0x7);
    /* 697fb */ r8d >>= 0x3;
    /* 697ff */ edx += ecx;
    /* 69801 */ edx += r8d;
    /* 69804 */ /* cmp *(u32*)(rbx), edx */
    /* 69806 */ if (((u32)*(u32*)(rbx) < (u32)edx)) goto L_ext_69828; /* outside */
    /* 69808 */ dl = *(u8*)(rax + 0x4);
    /* 6980b */ edx &= 0xFFFFFFFD;
    /* 6980e */ dl--;
    /* 69810 */ if (/* e */ flags) goto L_ext_69867; /* outside */
    /* 69812 */ esi++;
    /* 69814 */ rax += 0x18;
    /* 69818 */ /* cmp *(u32*)(rsp + 0x8), esi */
    /* 6981c */ if (((s32)*(u32*)(rsp + 0x8) <= (s32)esi)) goto L_ext_6987a; /* outside */
    /* 6981e */ dil = *(u8*)(rax + 0x2);
    /* 69822 */ /* cmp dil, 0x7 */
    /* 69826 */ if (((u8)dil > (u8)0x7)) goto L_ext_697e5; /* outside */
    /* 69828 */ ebp ^= ebp;
    /* 6982a */ goto L_ext_69bfb;
    /* 6982f */ eax ^= eax;
    /* 69831 */ ecx = 0x80;
    /* 69836 */ rdi = r14;
    /* 69839 */ esi ^= esi;
    /* 6983b */ /* asm: dword ptr [rdi], eax */
    /* 6983d */ rdi = (u64)(rsp + 0x30);
    /* 69842 */ push(0x20);
    /* 69844 */ pop(rcx);
    /* 69845 */ /* asm: dword ptr [rdi], eax */
    /* 69847 */ eax = (u16)*(u16*)(rbx + 0xA);
    /* 6984b */ rax += rbx;
    /* 6984e */ *(u64*)(rsp) = rax;
    /* 69852 */ eax = (u16)*(u16*)(rbx + 0x4);
    /* 69856 */ *(u32*)(rsp + 0x8) = eax;
    /* 6985a */ r15d = eax;
    /* 6985d */ rax = *(u64*)(rsp);
    /* 69861 */ rax += 0xC;
    /* 69865 */ goto L_ext_69818;
    /* 69867 */ edx = (u8)*(u8*)(rax + 0x5);
    /* 6986b */ edx += 0x3;
    /* 6986e */ /* cmp ecx, edx */
    /* 69870 */ if (((s32)ecx <= (s32)edx)) goto L_ext_69828; /* outside */
    /* 69872 */ /* cmp dil, *(u8*)(rax + 0x6) */
    /* 69876 */ if (((u8)dil >= (u8)*(u8*)(rax + 0x6))) goto L_ext_69812; /* outside */
    /* 69878 */ goto L_ext_69828;
    /* 6987a */ r9 = (u64)(rsp + 0xB0);
    /* 69882 */ *(u32*)(rsp + 0x10) &= 0x0;
    /* 69887 */ /* cmp r10d, *(u32*)(rsp + 0x10) */
    /* 6988c */ if ((r10d == *(u32*)(rsp + 0x10))) goto L_ext_69a69; /* outside */
    /* 69892 */ eax = *(u32*)(r9 + 0x114);
    /* 69899 */ eax = ~eax;
    /* 6989b */ /* test al, 0x5 */
    /* 6989d */ if (((al & 0x5) != 0)) goto L_ext_69a5c; /* outside */
    /* 698a3 */ eax = *(u32*)(r9 + 0x110);
    /* 698aa */ *(u32*)(rsp + 0xC) = eax;
    /* 698ae */ eax -= 0x1000;
    /* 698b3 */ /* cmp eax, 0x2FFFF000 */
    /* 698b8 */ if (((u32)eax > (u32)0x2FFFF000)) goto L_ext_69828; /* outside */
    /* 698be */ r11 = *(u64*)(r9 + 0x108);
    /* 698c5 */ /* cmp r11, rbp */
    /* 698c8 */ if (((u64)r11 < (u64)rbp)) goto L_ext_69828; /* outside */
    /* 698ce */ eax = (u16)r15w;
    /* 698d2 */ r8d ^= r8d;
    /* 698d5 */ *(u32*)(rsp + 0x2C) = eax;
    /* 698d9 */ rax = (u64)(r11 r8);
    /* 698dd */ *(u32*)(rsp + 0x28) = r8d;
    /* 698e2 */ *(u64*)(rsp + 0x18) = rax;
    /* 698e7 */ eax = (u8)*(u8*)(rax);
    /* 698ea */ *(u32*)(rsp + 0x14) &= 0x0;
    /* 698ef */ ecx = (u8)*(u8*)(rbx rax + 0x10);
    /* 698f4 */ /* cmp ecx, 0xFF */
    /* 698fa */ if ((ecx == 0xFF)) goto L_ext_69a4b; /* outside */
    /* 69900 */ /* cmp ecx, *(u32*)(rsp + 0x2C) */
    /* 69904 */ if (((u32)ecx >= (u32)*(u32*)(rsp + 0x2C))) goto L_ext_69828; /* outside */
    /* 6990a */ *(u32*)(rsp + 0x14)++;
    /* 6990e */ edi = *(u32*)(rsp + 0x14);
}
