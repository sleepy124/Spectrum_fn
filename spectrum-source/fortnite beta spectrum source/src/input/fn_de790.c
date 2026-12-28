// fn_de790
// address 0xde790  size 0x168  instructions 154
// callers: fn_df920_advanced_tabs
// calls:   fn_6a9d0, fn_6c5d5, fn_6efe6, fn_6f366, fn_d8600, fn_da380, fn_da400_setignorelookinput, fn_dc070, fn_dcbe0_choose_keyboard_menu_key, fn_ddf90, fn_de2d0_rightmousebutton
// global g_108850 (width 8)
// global g_141870 (width 8)
// global g_141890 (width 8)
// global g_141910 (width 8)
// global g_141940 (width 8)
// global g_141970 (width 8)
// global g_d935f0 (width 8)
// global g_d93b2c (width 4)
// global g_dfcfb8 (width 4)
// global g_dfd03c (width 8)
// global g_dfd094 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_de790(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* de790 */ push(r14);
    /* de792 */ push(r13);
    /* de794 */ r13d = edi;
    /* de797 */ push(r12);
    /* de799 */ push(rbp);
    /* de79a */ push(rbx);
    /* de79b */ ebx = esi;
    /* de79d */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* de7a2 */ /* test eax, eax */
    /* de7a4 */ if (((eax & eax) != 0)) goto L_de8f4;
    /* de7aa */ /* asm: ebp, eax */
    /* de7ab */ rax = *(u64*)(g_141890);
    /* de7b2 */ /* cmp *(u32*)(rax), 0x0 */
    /* de7b5 */ if ((*(u32*)(rax) != 0x0)) goto L_de7be;
    /* de7b7 */ fn_da380(a0, a1, a2, a3, a4, a5);
    /* de7bc */ goto L_de7d1;

    L_de7be:
    /* de7be */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* de7c3 */ /* test rax, rax */
    /* de7c6 */ if (((rax & rax) != 0)) goto L_de7e3;
    /* de7c8 */ fn_6c5d5(a0, a1, a2, a3, a4, a5);
    /* de7cd */ /* test eax, eax */
    /* de7cf */ if (((eax & eax) != 0)) goto L_de7e3;

    L_de7d1:
    /* de7d1 */ esi = ebx;
    /* de7d3 */ edi = r13d;
    /* de7d6 */ pop(rbx);
    /* de7d7 */ pop(rbp);
    /* de7d8 */ pop(r12);
    /* de7da */ pop(r13);
    /* de7dc */ pop(r14);
    /* de7de */ return fn_6a9d0(a0, a1, a2, a3, a4, a5); /* tail */

    L_de7e3:
    /* de7e3 */ fn_dc070(a0, a1, a2, a3, a4, a5);
    /* de7e8 */ /* test r13d, r13d */
    /* de7eb */ rdx = (u64)&g_d935f0;
    /* de7f2 */ cl = (/* ne */ flags ? 1 : 0); /* setne */
    /* de7f5 */ eax ^= eax;

    L_de7f7:
    /* de7f7 */ /* cmp *(u32*)(rdx rax * 4), r13d */
    /* de7fb */ if ((*(u32*)(rdx rax * 4) != r13d)) goto L_de801;
    /* de7fd */ /* test cl, cl */
    /* de7ff */ if (((cl & cl) != 0)) goto L_de810;

    L_de801:
    /* de801 */ rax++;
    /* de804 */ /* cmp rax, 0x5C */
    /* de808 */ if ((rax != 0x5C)) goto L_de7f7;
    /* de80a */ r12d |= 0xFFFFFFFF;
    /* de80e */ goto L_de82d;

    L_de810:
    /* de810 */ r12d = eax;
    /* de813 */ eax = eax;
    /* de815 */ *(u8*)(rdx rax + 0x1CC) = 0x1;
    /* de81d */ /* test ebx, ebx */
    /* de81f */ if (((ebx & ebx) != 0)) goto L_ext_de8f8; /* outside */
    /* de825 */ *(u8*)(rdx rax + 0x170) = 0x1;

    L_de82d:
    /* de82d */ /* cmp *(u32*)(g_d93b2c), 0x0 */
    /* de834 */ if ((*(u32*)(g_d93b2c) /* s */ 0x0)) goto L_de84e;
    /* de836 */ /* cmp r12d, -0x1 */
    /* de83a */ if ((r12d == -0x1)) goto L_de846;
    /* de83c */ esi = ebx;
    /* de83e */ edi = r12d;
    /* de841 */ fn_dcbe0_choose_keyboard_menu_key(a0, a1, a2, a3, a4, a5);

    L_de846:
    /* de846 */ push(0x1);
    /* de848 */ pop(rbx);
    /* de849 */ goto L_ext_de90e;

    L_de84e:
    /* de84e */ /* cmp r12d, -0x1 */
    /* de852 */ if ((r12d != -0x1)) goto L_de860;

    L_de854:
    /* de854 */ push(0x1);
    /* de856 */ rdx = *(u64*)(g_141910);
    /* de85d */ pop(rax);
    /* de85e */ goto L_de8be;

    L_de860:
    /* de860 */ edx = r12d;
    /* de863 */ rax = (u64)&g_108850;
    /* de86a */ /* asm: rdx, rdx, 0x18 */
    /* de86e */ rax += rdx;
    /* de871 */ /* cmp *(u32*)(rax + 0x10), 0x0 */
    /* de875 */ if (((s32)*(u32*)(rax + 0x10) <= (s32)0x0)) goto L_de854;
    /* de877 */ /* cmp *(u32*)(g_dfcfb8), 0x0 */
    /* de87e */ if ((*(u32*)(g_dfcfb8) == 0x0)) goto L_de854;
    /* de880 */ rdx = *(u64*)(g_141940);
    /* de887 */ /* cmp *(u32*)(rdx), 0x0 */
    /* de88a */ if ((*(u32*)(rdx) /* ns */ 0x0)) goto L_de854;
    /* de88c */ rdx = *(u64*)(g_141970);
    /* de893 */ r14b = 0x1;
    /* de896 */ /* cmp *(u8*)(rdx), 0x0 */
    /* de899 */ if ((*(u8*)(rdx) != 0x0)) goto L_de8ad;
    /* de89b */ rdi = *(u64*)(rax);
    /* de89e */ rsi = (u64)&g_dfd03c;
    /* de8a5 */ fn_d8600(a0, a1, a2, a3, a4, a5);
    /* de8aa */ r14d = eax;

    L_de8ad:
    /* de8ad */ esi = ebx;
    /* de8af */ edi = r12d;
    /* de8b2 */ fn_de2d0_rightmousebutton(a0, a1, a2, a3, a4, a5);
    /* de8b7 */ /* test r14b, r14b */
    /* de8ba */ if (((r14b & r14b) == 0)) goto L_de854;
    /* de8bc */ goto L_de846;

    L_de8be:
    /* de8be */ /* cmp r13d, *(u32*)(rdx + 0x18) */
    /* de8c2 */ if ((r13d == *(u32*)(rdx + 0x18))) ebp = eax;
    /* de8c5 */ eax++;
    /* de8c7 */ rdx += 0x18;
    /* de8cb */ /* cmp eax, 0x8 */
    /* de8ce */ if ((eax != 0x8)) goto L_de8be;
    /* de8d0 */ /* test ebp, ebp */
    /* de8d2 */ if (((ebp & ebp) == 0)) goto L_de8e2;
    /* de8d4 */ edx = r12d;
    /* de8d7 */ esi = ebx;
    /* de8d9 */ edi = ebp;
    /* de8db */ fn_ddf90(a0, a1, a2, a3, a4, a5);
    /* de8e0 */ goto L_de8ec;

    L_de8e2:
    /* de8e2 */ esi = ebx;
    /* de8e4 */ edi = r13d;
    /* de8e7 */ fn_6a9d0(a0, a1, a2, a3, a4, a5);

    L_de8ec:
    /* de8ec */ /* asm: ebx, eax */
    /* de8ed */ fn_da400_setignorelookinput(a0, a1, a2, a3, a4, a5);
    /* de8f2 */ goto L_ext_de90e;

    L_de8f4:
    /* de8f4 */ ebx ^= ebx;
    /* de8f6 */ goto L_ext_de90e;
    /* de8f8 */ /* cmp ebx, 0x1 */
    /* de8fb */ if ((ebx != 0x1)) goto L_de82d;
    /* de901 */ *(u8*)(rdx rax + 0x170) = 0x0;
    /* de909 */ goto L_de82d;
    /* de90e */ /* asm: ebx, eax */
    /* de90f */ pop(rbx);
    /* de910 */ pop(rbp);
    /* de911 */ pop(r12);
    /* de913 */ pop(r13);
    /* de915 */ pop(r14);
    /* de917 */ return rax;
    /* debd0 */ push(rbp);
    /* debd1 */ push(rbx);
    /* debd2 */ rbx = rdi;
    /* debd5 */ rsp -= 0xA8;
    /* debdc */ rbp = *(u64*)(rsp + 0xB8);
    /* debe4 */ imp_3e110(a0, a1, a2, a3, a4, a5);
    /* debe9 */ /* cmp rbp, *(u64*)(g_141870) */
    /* debf0 */ *(u64*)(rsp + 0x8) = rax;
    /* debf5 */ *(u64*)(rsp + 0x10) = rdx;
    /* debfa */ if (/* ne */ flags) goto L_ext_dec2f; /* outside */
    /* debfc */ /* cmp *(u32*)(g_dfd094), 0x0 */
    /* dec03 */ if ((*(u32*)(g_dfd094) == 0x0)) goto L_ext_dec2f; /* outside */
    /* dec05 */ rsi = (u64)(rsp + 0x8);
    /* dec0a */ rdx = (u64)(rsp + 0x1C);
    /* dec0f */ rdi = rbx;
    /* dec12 */ fn_d9a50(a0, a1, a2, a3, a4, a5);
    /* dec17 */ /* test al, al */
    /* dec19 */ if (((al & al) == 0)) goto L_ext_dec29; /* outside */
    /* dec1b */ rdi = (u64)(rsp + 0x1C);
    /* dec20 */ fn_dd120(a0, a1, a2, a3, a4, a5);
    /* dec25 */ eax++;
    /* dec27 */ if (/* ne */ flags) goto L_ext_dec2f; /* outside */
    /* dec29 */ eax ^= eax;
    /* dec2b */ edx ^= edx;
    /* dec2d */ goto L_ext_dec39;
    /* dec2f */ rax = *(u64*)(rsp + 0x8);
    /* dec34 */ rdx = *(u64*)(rsp + 0x10);
    /* dec39 */ rsp += 0xA8;
    /* dec40 */ pop(rbx);
    /* dec41 */ pop(rbp);
    /* dec42 */ return rax;
}
