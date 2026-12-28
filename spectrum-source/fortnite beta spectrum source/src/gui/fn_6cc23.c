// fn_6cc23
// address 0x6cc23  size 0x16b  instructions 105
// callers: fn_6a9d0
// calls:   fn_6f1d0, fn_86f0_mesh_loadable_yet_mounting_s
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6cc23(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6cc23 */ push(r12);
    /* 6cc25 */ r8 = (u64)&g_3d810;
    /* 6cc2c */ push(rbp);
    /* 6cc2d */ push(rbx);
    /* 6cc2e */ /* cmp *(u32*)(r8 + 0xB10C), 0x0 */
    /* 6cc36 */ if ((*(u32*)(r8 + 0xB10C) == 0x0)) goto L_6cc46;
    /* 6cc38 */ /* cmp *(u32*)(r8 + 0xB470), edi */
    /* 6cc3f */ if ((*(u32*)(r8 + 0xB470) != edi)) goto L_6cc59;
    /* 6cc41 */ /* cmp esi, 0x1 */
    /* 6cc44 */ if (((u32)esi <= (u32)0x1)) goto L_6cc4d;

    L_6cc46:
    /* 6cc46 */ ebx ^= ebx;
    /* 6cc48 */ goto L_ext_6cd90;

    L_6cc4d:
    /* 6cc4d */ esi ^= 0x1;
    /* 6cc50 */ *(u8*)(r8 + 0xB605) = sil;
    /* 6cc57 */ goto L_6cc46;

    L_6cc59:
    /* 6cc59 */ fn_6f1d0(a0, a1, a2, a3, a4, a5);
    /* 6cc5e */ /* asm: edx, eax */
    /* 6cc5f */ /* test edx, edx */
    /* 6cc61 */ if (((edx & edx) == 0)) goto L_6cc46;
    /* 6cc63 */ /* cmp edx, 0x1 */
    /* 6cc66 */ if ((edx != 0x1)) goto L_6cc85;
    /* 6cc68 */ /* test *(u8*)(r8 + 0xB605), 0x1 */
    /* 6cc70 */ if (((*(u8*)(r8 + 0xB605) & 0x1) == 0)) goto L_6cc85;
    /* 6cc72 */ /* test esi, esi */
    /* 6cc74 */ if (((esi & esi) != 0)) goto L_6cc85;
    /* 6cc76 */ *(u8*)(r8 + 0xB604) ^= 0x1;
    /* 6cc7e */ bl = 0x1;
    /* 6cc80 */ goto L_ext_6cd90;

    L_6cc85:
    /* 6cc85 */ rcx = (u64)&g_3d810;
    /* 6cc8c */ bl = *(u8*)(rcx + 0xB604);
    /* 6cc92 */ bl &= 0x1;
    /* 6cc95 */ if (/* e */ flags) goto L_ext_6cd90; /* outside */
    /* 6cc9b */ /* cmp *(u32*)(rcx + 0xA0A4), 0x0 */
    /* 6cca2 */ if ((*(u32*)(rcx + 0xA0A4) /* ns */ 0x0)) goto L_6cc46;
    /* 6cca4 */ /* test esi, 0xFFFFFFFD */
    /* 6ccaa */ if (((esi & 0xFFFFFFFD) != 0)) goto L_ext_6cd90; /* outside */
    /* 6ccb0 */ eax = *(u32*)(rcx + 0xA0A8);
    /* 6ccb6 */ /* cmp eax, 0xA8 */
    /* 6ccbb */ if (((u32)eax > (u32)0xA8)) goto L_ext_6cd90; /* outside */
    /* 6ccc1 */ /* test esi, esi */
    /* 6ccc3 */ sil = (((esi & esi) == 0) ? 1 : 0); /* sete */
    /* 6ccc7 */ /* cmp edx, 0x3 */
    /* 6ccca */ if ((edx != 0x3)) goto L_6ccdd;
    /* 6cccc */ /* test sil, sil */
    /* 6cccf */ if (((sil & sil) == 0)) goto L_6ccdd;
    /* 6ccd1 */ *(u8*)(rcx + 0xB604) = 0x0;
    /* 6ccd8 */ goto L_ext_6cd90;

    L_6ccdd:
    /* 6ccdd */ /* asm: rax, rax, 0x18 */
    /* 6cce1 */ rax = (u64)(rcx rax + 0x2000);
    /* 6cce9 */ ecx = (u64)(rdx - 0x6);
    /* 6ccec */ /* cmp ecx, 0x1 */
    /* 6ccef */ if (((u32)ecx > (u32)0x1)) goto L_6cd24;
    /* 6ccf1 */ /* cmp *(u32*)(rax), 0x3 */
    /* 6ccf4 */ if ((*(u32*)(rax) == 0x3)) goto L_6cd18;
    /* 6ccf6 */ esi ^= esi;
    /* 6ccf8 */ edi = *(u32*)(rax + 0x10);
    /* 6ccfb */ rcx = (u64)&g_3d810;
    /* 6cd02 */ rcx -= 0x355D0;
    /* 6cd09 */ /* cmp edx, 0x6 */
    /* 6cd0c */ sil = ((edx != 0x6) ? 1 : 0); /* setne */
    /* 6cd10 */ esi = (u64)(rsi rsi - 0x1);
    /* 6cd14 */ call rcx;
    /* 6cd16 */ goto L_ext_6cd90;

    L_6cd18:
    /* 6cd18 */ /* cmp edx, 0x7 */
    /* 6cd1b */ if ((edx != 0x7)) goto L_ext_6cd90; /* outside */
    /* 6cd1d */ /* test sil, sil */
    /* 6cd20 */ if (((sil & sil) == 0)) goto L_ext_6cd90; /* outside */
    /* 6cd22 */ goto L_6cd35;

    L_6cd24:
    /* 6cd24 */ /* cmp edx, 0x2 */
    /* 6cd27 */ if ((edx != 0x2)) goto L_6cd6f;
    /* 6cd29 */ /* test sil, sil */
    /* 6cd2c */ if (((sil & sil) == 0)) goto L_6cd6f;
    /* 6cd2e */ edx = *(u32*)(rax);
    /* 6cd30 */ /* cmp edx, 0x3 */
    /* 6cd33 */ if ((edx != 0x3)) goto L_6cd57;

    L_6cd35:
    /* 6cd35 */ r12d = *(u32*)(rax + 0x10);
    /* 6cd39 */ rbp = (u64)&g_3d810;
    /* 6cd40 */ edi = r12d;
    /* 6cd43 */ rbp -= 0x352A0;
    /* 6cd4a */ fn_86f0_mesh_loadable_yet_mounting_s(a0, a1, a2, a3, a4, a5);
    /* 6cd4f */ esi = r12d;
    /* 6cd52 */ /* asm: edi, eax */
    /* 6cd53 */ call rbp;
    /* 6cd55 */ goto L_ext_6cd90;

    L_6cd57:
    /* 6cd57 */ /* cmp edx, 0x2 */
    /* 6cd5a */ if ((edx == 0x2)) goto L_ext_6cd90; /* outside */
    /* 6cd5c */ edi = *(u32*)(rax + 0x10);
    /* 6cd5f */ rdx = (u64)&g_3d810;
    /* 6cd66 */ rax = (u64)(rdx - 0x35070);
    /* 6cd6d */ goto L_ext_6cd8e;

    L_6cd6f:
    /* 6cd6f */ edx--;
    /* 6cd71 */ if (/* ne */ flags) goto L_ext_6cd90; /* outside */
    /* 6cd73 */ /* test sil, sil */
    /* 6cd76 */ if (((sil & sil) == 0)) goto L_ext_6cd90; /* outside */
    /* 6cd78 */ /* cmp *(u32*)(rax), 0x3 */
    /* 6cd7b */ if ((*(u32*)(rax) != 0x3)) goto L_ext_6cd90; /* outside */
    /* 6cd7d */ edi = *(u32*)(rax + 0x10);
    /* 6cd80 */ rdx = (u64)&g_3d810;
    /* 6cd87 */ rax = (u64)(rdx - 0x34CD0);
    /* 6cd8e */ call rax;
    /* 6cd90 */ eax = ebx;
    /* 6cd92 */ pop(rbx);
    /* 6cd93 */ pop(rbp);
    /* 6cd94 */ pop(r12);
    /* 6cd96 */ return rax;
}
