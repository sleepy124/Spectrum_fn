// fn_c64e0
// address 0xc64e0  size 0x2  instructions 199
// callers: (none)
// global g_ef6c9 (width 8)
// global g_ef6cb (width 8)
// global g_efb48 (width 4)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c64e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c64e1 */ xmm0 = *(f32*)(g_efb48);
    /* c64e9 */ edi ^= edi;
    /* c64eb */ r13 = *(u64*)(rax + 0x2C0);
    /* c64f2 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* c64f7 */ rdx = (u64)(rsp + 0xF0);
    /* c64ff */ xmm0 = *(f32*)(rsp + 0xE0);
    /* c6508 */ rsi = (u64)(rsp + 0xE0);
    /* c6510 */ /* asm: ecx, eax */
    /* c6511 */ rdi = r13;
    /* c6514 */ *(f32*)(rsp + 0xF0) = xmm0;
    /* c651d */ xmm0 = *(f32*)(rsp + 0xEC);
    /* c6526 */ *(f32*)(rsp + 0xF4) = xmm0;
    /* c652f */ xmm0 = *(f32*)(g_efb48);
    /* c6537 */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* c653c */ /* cmp *(u32*)(rsp + 0x34), 0x0 */
    /* c6541 */ if ((*(u32*)(rsp + 0x34) != 0x0)) goto L_ext_c63c0; /* outside */
    /* c6547 */ xmm1 = r12d;
    /* c654c */ /* asm: xmm1, dword ptr [rip + 0x295f4] */
    /* c6554 */ xmm0 = *(f32*)(rbx + 0x10A8);
    /* c655c */ *(u8*)(rbx + 0x2590) = 0x1;
    /* c6563 */ *(f32*)(rbx + 0x259C) = xmm0;
    /* c656b */ *(f32*)(rbx + 0x2594) = xmm1;
    /* c6573 */ xmm1 = r14d;
    /* c6578 */ /* asm: xmm1, xmm0 */
    /* c657c */ *(f32*)(rbx + 0x2598) = xmm1;
    /* c6584 */ goto L_ext_c63c0;
    /* c6589 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c658e */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_ext_c65d1; /* outside */
    /* c6590 */ r15 = *(u64*)(rsp + 0x8);
    /* c6595 */ r12d ^= r12d;
    /* c6598 */ push(0xA);
    /* c659a */ rdi = r15;
    /* c659d */ pop(rsi);
    /* c659e */ r12d++;
    /* c65a1 */ fn_d5b30(a0, a1, a2, a3, a4, a5);
    /* c65a6 */ /* test rax, rax */
    /* c65a9 */ if (((rax & rax) != 0)) goto L_ext_c65cb; /* outside */
    /* c65ab */ rdi = r15;
    /* c65ae */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* c65b3 */ /* asm: xmm0, r12d */
    /* c65b8 */ /* asm: xmm0, dword ptr [rbx + 0x10a8] */
    /* c65c0 */ r15 += rax;
    /* c65c3 */ *(f32*)(rsp + 0x40) = xmm0;
    /* c65c9 */ goto L_ext_c6621;
    /* c65cb */ r15 = (u64)(rax + 0x1);
    /* c65cf */ goto L_ext_c6598;
    /* c65d1 */ /* cmp *(u8*)(rsp + 0x2C), 0x0 */
    /* c65d6 */ if ((*(u8*)(rsp + 0x2C) != 0x0)) goto L_ext_c65fd; /* outside */
    /* c65d8 */ eax = *(u32*)(rsp + 0x4);
    /* c65dc */ /* cmp *(u32*)(rbx + 0x1404), eax */
    /* c65e2 */ if ((*(u32*)(rbx + 0x1404) != eax)) goto L_ext_c65ea; /* outside */
    /* c65e4 */ rax = (s32)*(u32*)(rbp + 0x18);
    /* c65e8 */ goto L_ext_c65f4;
    /* c65ea */ rdi = *(u64*)(rsp + 0x8);
    /* c65ef */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* c65f4 */ rcx = *(u64*)(rsp + 0x8);
    /* c65f9 */ r15 = (u64)(rcx rax);
    /* c65fd */ rax = r15;
    /* c6600 */ rax -= *(u64*)(rsp + 0x8);
    /* c6605 */ /* cmp rax, 0x1FFFFF */
    /* c660b */ if (((s64)rax > (s64)0x1FFFFF)) goto L_ext_c6868; /* outside */
    /* c6611 */ *(u32*)(rsp + 0x40) = 0x0;
    /* c6619 */ *(u32*)(rsp + 0x50) = 0x0;
    /* c6621 */ /* dword ptr [rsp + 0x10], 0x11 */
    /* c6627 */ if (/* ae */ flags) goto L_ext_c6671; /* outside */
    /* c6629 */ xmm0 = *(f32*)(g_efbd0);
    /* c6631 */ rdi = *(u64*)(rsp + 0x8);
    /* c6636 */ edx ^= edx;
    /* c6638 */ esi ^= esi;
    /* c663a */ r12d = *(u32*)(rsp + 0xB8);
    /* c6642 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* c6647 */ xmm1 = xmm0;
    /* c664a */ xmm0 = r12d;
    /* c664f */ /* asm: xmm0, xmm1 */
    /* c6653 */ /* asm: xmm0, dword ptr [rbx + 0xc50] */
    /* c665b */ xmm1 = *(f32*)(rsp + 0x98);
    /* c6664 */ /* asm: xmm1, xmm0 */
    /* c6668 */ *(f32*)(rsp + 0x98) = xmm1;
    /* c6671 */ edi = (u8)*(u8*)(rsp + 0x2C);
    /* c6676 */ xmm0 = *(f32*)(g_efb48);
    /* c667e */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* c6683 */ edx ^= edx;
    /* c6685 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c668a */ r9 = r15;
    /* c668d */ /* asm: ecx, eax */
    /* c668e */ rax = *(u64*)(rsp + 0x18);
    /* c6693 */ rsi = *(u64*)(rbx + 0x10A0);
    /* c669a */ xmm1 = 0;
    /* c669d */ rdi = *(u64*)(rax + 0x2C0);
    /* c66a4 */ rax = (u64)(rsp + 0xD0);
    /* c66ac */ if (/* ne */ flags) rax = rdx;
    /* c66b0 */ rdx = *(u64*)(rsp + 0x98);
    /* c66b8 */ *(u64*)(rsp + 0xF0) = rdx;
    /* c66c0 */ rdx = (u64)(rsp + 0xF0);
    /* c66c8 */ xmm0 = *(f32*)(rbx + 0x10A8);
    /* c66d0 */ push(r8);
    /* c66d2 */ push(rax);
    /* c66d3 */ r8 = *(u64*)(rsp + 0x18);
    /* c66d8 */ fn_a9df0(a0, a1, a2, a3, a4, a5);
    /* c66dd */ pop(r9);
    /* c66df */ pop(r10);
    /* c66e1 */ /* cmp *(u8*)(rsp + 0x80), 0x0 */
    /* c66e9 */ if ((*(u8*)(rsp + 0x80) == 0x0)) goto L_ext_c66f0; /* outside */
    /* c66eb */ fn_8b180_calling_popfont_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c66f0 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* c66f5 */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_ext_c678b; /* outside */
    /* c66fb */ xmm0 = *(f32*)(rsp + 0x40);
    /* c6701 */ /* asm: xmm0, dword ptr [rbx + 0xc54] */
    /* c6709 */ rdi = (u64)(rsp + 0xF0);
    /* c6711 */ xmm7 = *(f32*)(rsp + 0x50);
    /* c6717 */ *(f32*)(rsp + 0xF4) = xmm0;
    /* c6720 */ *(f32*)(rsp + 0xF0) = xmm7;
    /* c6729 */ fn_bbf70(a0, a1, a2, a3, a4, a5);
    /* c672e */ *(u32*)(rbx + 0x1D3C) |= 0x100001;
    /* c6738 */ fn_962d0(a0, a1, a2, a3, a4, a5);
    /* c673d */ eax = *(u32*)(rbx + 0x1D78);
    /* c6743 */ eax &= 0x80;
    /* c6748 */ *(u32*)(rsp + 0x138) |= eax;
    /* c674f */ fn_95c90(a0, a1, a2, a3, a4, a5);
    /* c6754 */ r12d = *(u32*)(rbx + 0x1D70);
    /* c675b */ /* test r12d, r12d */
    /* c675e */ if (((r12d & r12d) == 0)) goto L_ext_c6772; /* outside */
    /* c6760 */ push(0x1);
    /* c6762 */ pop(rsi);
    /* c6763 */ rdi = *(u64*)(rsp + 0x18);
    /* c6768 */ fn_ba710_scrollx(a0, a1, a2, a3, a4, a5);
    /* c676d */ /* cmp r12d, eax */
    /* c6770 */ if ((r12d == eax)) goto L_ext_c678b; /* outside */
    /* c6772 */ eax = *(u32*)(rsp + 0x4);
    /* c6776 */ *(u32*)(rbx + 0x1D70) = eax;
    /* c677c */ rax = *(u64*)(rsp + 0x134);
    /* c6784 */ *(u64*)(rbx + 0x1D74) = rax;
    /* c678b */ /* test rbp, rbp */
    /* c678e */ if (((rbp & rbp) == 0)) goto L_ext_c6795; /* outside */
    /* c6790 */ *(u64*)(rbp + 0x20) &= 0x0;
    /* c6795 */ /* cmp *(u8*)(rbx + 0x2660), 0x0 */
    /* c679c */ if ((*(u8*)(rbx + 0x2660) == 0x0)) goto L_ext_c67d7; /* outside */
    /* c679e */ /* cmp *(u32*)(rsp + 0x88), 0x0 */
    /* c67a6 */ if ((*(u32*)(rsp + 0x88) == 0x0)) goto L_ext_c67af; /* outside */
    /* c67a8 */ /* cmp *(u8*)(rsp + 0x2C), 0x0 */
    /* c67ad */ if ((*(u8*)(rsp + 0x2C) == 0x0)) goto L_ext_c67d7; /* outside */
    /* c67af */ rsi = (u64)&g_ef6c9;
    /* c67b6 */ rdi = (u64)&g_ef6cb;
    /* c67bd */ fn_8d660(a0, a1, a2, a3, a4, a5);
    /* c67c2 */ rsi = *(u64*)(rsp + 0x8);
    /* c67c7 */ rdi = (u64)(rsp + 0x98);
    /* c67cf */ rdx = r15;
    /* c67d2 */ fn_8f270_s_s(a0, a1, a2, a3, a4, a5);
    /* c67d7 */ xmm3 = *(f32*)(rsp + 0x84);
    /* c67e0 */ xmm0 = 0;
    /* c67e3 */ /* asm: xmm3, xmm0 */
    /* c67e6 */ if (/* be */ flags) goto L_ext_c682e; /* outside */
    /* c67e8 */ xmm1 = *(f32*)(rsp + 0xB4);
    /* c67f1 */ /* asm: xmm1, dword ptr [rbx + 0xc54] */
    /* c67f9 */ esi ^= esi;
    /* c67fb */ xmm0 = *(f32*)(rsp + 0xB8);
    /* c6804 */ /* asm: xmm0, dword ptr [rbx + 0xc68] */
    /* c680c */ push(0x1);
    /* c680e */ rdx = xmm1;
    /* c6813 */ rdx <<= 0x20;
    /* c6817 */ eax = xmm0;
    /* c681b */ rax |= rdx;
    /* c681e */ pop(rdx);
    /* c681f */ rdi = *(u64*)(rsp + 0x78);
    /* c6824 */ xmm0 = rax;
    /* c6829 */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* c682e */ /* cmp *(u8*)(rsp + 0x20), 0x0 */
    /* c6833 */ if ((*(u8*)(rsp + 0x20) == 0x0)) goto L_ext_c683e; /* outside */
    /* c6835 */ edi = *(u32*)(rsp + 0x4);
    /* c6839 */ fn_87950(a0, a1, a2, a3, a4, a5);
    /* c683e */ cl = *(u8*)(rsp + 0x20);
    /* c6842 */ al = *(u8*)(rsp + 0x14);
    /* c6846 */ /* test *(u8*)(rsp + 0x10), 0x40 */
    /* c684b */ if (((*(u8*)(rsp + 0x10) & 0x40) == 0)) eax = ecx;
    /* c684e */ *(u8*)(rsp + 0x20) = al;
    /* c6852 */ goto L_ext_c6890;
    /* c6854 */ *(u8*)(rsp + 0x3F) = 0x0;
    /* c6859 */ *(u8*)(rsp + 0x38) = 0x0;
    /* c685e */ *(u8*)(rsp + 0x2C) = 0x0;
    /* c6863 */ goto L_ext_c48c6;
    /* c6868 */ /* cmp *(u8*)(rsp + 0x80), 0x0 */
    /* c6870 */ if ((*(u8*)(rsp + 0x80) == 0x0)) goto L_ext_c678b; /* outside */
    /* c6876 */ fn_8b180_calling_popfont_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c687b */ goto L_ext_c678b;
    /* c6880 */ push(0x1);
    /* c6882 */ r13d ^= r13d;
    /* c6885 */ pop(r9);
    /* c6887 */ push(0x1);
    /* c6889 */ pop(r14);
    /* c688b */ goto L_ext_c5df1;
    /* c6890 */ al = *(u8*)(rsp + 0x20);
    /* c6894 */ rsp += 0x188;
    /* c689b */ pop(rbx);
    /* c689c */ pop(rbp);
    /* c689d */ pop(r12);
    /* c689f */ pop(r13);
    /* c68a1 */ pop(r14);
    /* c68a3 */ pop(r15);
    /* c68a5 */ return rax;
}
