// fn_6a9d0
// address 0x6a9d0  size 0x5f02  instructions 233
// callers: fn_de790, fn_df920_advanced_tabs
// calls:   fn_68750_spread_hook_ranged_class_unavailable, fn_6c5d5, fn_6cc23, fn_6e973, fn_6efe6, fn_6f087, fn_6f0b9, fn_6f1d0, fn_6f260, fn_6f366, fn_70390_data_goldhen_spectrum_active_bin, fn_70490, fn_706e0_config_02d, fn_73020, fn_86f0_mesh_loadable_yet_mounting_s
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6a9d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6a9d0 */ goto L_70770;
    /* 6a9d6 */ push(r12);
    /* 6a9d8 */ push(rbp);
    /* 6a9d9 */ push(rbx);
    /* 6a9da */ rsp -= 0x18;
    /* 6a9de */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6a9e3 */ /* test eax, eax */
    /* 6a9e5 */ eax = 0x0;
    /* 6a9ea */ if (/* ne */ flags) goto L_6ad6e;
    /* 6a9f0 */ r13d = edi;
    /* 6a9f3 */ r12d = esi;
    /* 6a9f6 */ r14 = (u64)&g_3d810;
    /* 6a9fd */ /* cmp *(u32*)(r14 + 0xB10C), 0x0 */
    /* 6aa05 */ if ((*(u32*)(r14 + 0xB10C) == 0x0)) goto L_6ad60;
    /* 6aa0b */ /* cmp *(u8*)(r14 + 0xB604), 0x0 */
    /* 6aa13 */ if ((*(u8*)(r14 + 0xB604) != 0x0)) goto L_6aa3d;
    /* 6aa15 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6aa1a */ /* test rax, rax */
    /* 6aa1d */ if (((rax & rax) == 0)) goto L_6ad60;
    /* 6aa23 */ *(u32*)(rax + 0xC8) &= 0x0;
    /* 6aa2a */ *(u32*)(rax + 0x62FC) &= 0x0;
    /* 6aa31 */ *(u32*)(rax + 0x164) &= 0x0;
    /* 6aa38 */ goto L_6ad60;

    L_6aa3d:
    /* 6aa3d */ fn_6c5d5(a0, a1, a2, a3, a4, a5);
    /* 6aa42 */ *(u32*)(rsp + 0xC) = eax;
    /* 6aa46 */ /* test eax, eax */
    /* 6aa48 */ if (((eax & eax) == 0)) goto L_6ad60;
    /* 6aa4e */ /* cmp *(u32*)(r14 + 0xA0A4), 0x0 */
    /* 6aa56 */ if ((*(u32*)(r14 + 0xA0A4) /* ns */ 0x0)) goto L_6ad60;
    /* 6aa5c */ edi = r13d;
    /* 6aa5f */ fn_6f1d0(a0, a1, a2, a3, a4, a5);
    /* 6aa64 */ /* asm: ebp, eax */
    /* 6aa65 */ /* test ebp, ebp */
    /* 6aa67 */ if (((ebp & ebp) == 0)) goto L_6ad60;
    /* 6aa6d */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6aa72 */ ebx = *(u32*)(r14 + 0xA0A8);
    /* 6aa79 */ /* asm: r15, rax */
    /* 6aa7b */ /* cmp ebp, 0x1 */
    /* 6aa7e */ if ((ebp != 0x1)) goto L_6aa94;
    /* 6aa80 */ /* cmp *(u8*)(r14 + 0xB605), 0x0 */
    /* 6aa88 */ if ((*(u8*)(r14 + 0xB605) != 0x0)) goto L_6ad60;
    /* 6aa8e */ push(-0x3);
    /* 6aa90 */ pop(r14);
    /* 6aa92 */ goto L_6aab3;

    L_6aa94:
    /* 6aa94 */ r14d = (u64)(rbp - 0x4);
    /* 6aa98 */ /* cmp r14d, 0x1 */
    /* 6aa9c */ if (((u32)r14d > (u32)0x1)) goto L_6aab3;
    /* 6aa9e */ edx = r12d;
    /* 6aaa1 */ esi = ebp;
    /* 6aaa3 */ rdi = r15;
    /* 6aaa6 */ fn_6e973(a0, a1, a2, a3, a4, a5);
    /* 6aaab */ /* test eax, eax */
    /* 6aaad */ if (((eax & eax) == 0)) goto L_6ac2b;

    L_6aab3:
    /* 6aab3 */ /* test r12d, 0xFFFFFFFD */
    /* 6aaba */ if (((r12d & 0xFFFFFFFD) != 0)) goto L_6ac2b;
    /* 6aac0 */ edi = ebx;
    /* 6aac2 */ fn_6f0b9(a0, a1, a2, a3, a4, a5);
    /* 6aac7 */ ecx = *(u32*)(r15 + 0x62FC);
    /* 6aace */ edx ^= edx;
    /* 6aad0 */ rsi = (s32)eax;
    /* 6aad3 */ /* asm: rsi, rsi, 0x18 */
    /* 6aad7 */ rdi = (u64)&g_3d810;
    /* 6aade */ /* cmp *(u32*)(rdi rsi + 0x2004), ecx */
    /* 6aae5 */ if ((*(u32*)(rdi rsi + 0x2004) == ecx)) goto L_6ab1c;

    L_6aae7:
    /* 6aae7 */ /* asm: rax, rdx, 0x18 */
    /* 6aaeb */ /* cmp *(u32*)(rdi rax + 0x2010), 0x385 */
    /* 6aaf6 */ if ((*(u32*)(rdi rax + 0x2010) == 0x385)) goto L_6ab0b;
    /* 6aaf8 */ rdx++;
    /* 6aafb */ /* cmp rdx, 0xA9 */
    /* 6ab02 */ if ((rdx != 0xA9)) goto L_6aae7;
    /* 6ab04 */ ebx = 0xA9;
    /* 6ab09 */ goto L_6ab0d;

    L_6ab0b:
    /* 6ab0b */ ebx = edx;

    L_6ab0d:
    /* 6ab0d */ rax = (u64)&g_3d810;
    /* 6ab14 */ *(u32*)(rax + 0xA0A8) = ebx;
    /* 6ab1a */ eax = ebx;

    L_6ab1c:
    /* 6ab1c */ r8d = *(u32*)(r15 + 0xC8);
    /* 6ab23 */ /* cmp r14d, 0x1 */
    /* 6ab27 */ if (((u32)r14d > (u32)0x1)) goto L_6abb2;
    /* 6ab2d */ /* cmp ebp, 0x4 */
    /* 6ab30 */ esi = 0xFFFFFFFF;
    /* 6ab35 */ if (/* ne */ flags) esi = *(u32*)(rsp + 0xC);
    /* 6ab3a */ /* test r8d, r8d */
    /* 6ab3d */ if (((r8d & r8d) != 0)) goto L_6ab62;
    /* 6ab3f */ /* asm: ecx, eax */

    L_6ab40:
    /* 6ab40 */ ecx += esi;
    /* 6ab42 */ if (/* s */ flags) goto L_6ab50;
    /* 6ab44 */ /* cmp ecx, 0xA9 */
    /* 6ab4a */ if (((s32)ecx >= (s32)0xA9)) ecx = r8d;
    /* 6ab4e */ goto L_6ab55;

    L_6ab50:
    /* 6ab50 */ ecx = 0xA8;

    L_6ab55:
    /* 6ab55 */ edi = ecx;
    /* 6ab57 */ fn_6f087(a0, a1, a2, a3, a4, a5);
    /* 6ab5c */ /* test eax, eax */
    /* 6ab5e */ if (((eax & eax) == 0)) goto L_6ab40;
    /* 6ab60 */ goto L_6aba3;

    L_6ab62:
    /* 6ab62 */ rdx = (s32)eax;
    /* 6ab65 */ ecx = (u64)(rax + 0x1);
    /* 6ab68 */ /* asm: rdx, rdx, 0x18 */
    /* 6ab6c */ edi = ecx;
    /* 6ab6e */ rdx += 0x2018;

    L_6ab75:
    /* 6ab75 */ /* cmp edi, 0xA8 */
    /* 6ab7b */ if (((s32)edi > (s32)0xA8)) goto L_6ab93;
    /* 6ab7d */ r8 = (u64)&g_3d810;
    /* 6ab84 */ /* cmp *(u32*)(r8 rdx), 0x0 */
    /* 6ab89 */ if ((*(u32*)(r8 rdx) == 0x0)) goto L_6ab93;
    /* 6ab8b */ rdx += 0x18;
    /* 6ab8f */ edi++;
    /* 6ab91 */ goto L_6ab75;

    L_6ab93:
    /* 6ab93 */ esi += ebx;
    /* 6ab95 */ /* cmp eax, esi */
    /* 6ab97 */ if (((s32)eax < (s32)esi)) goto L_6ab9e;
    /* 6ab99 */ ecx = (u64)(rdi - 0x1);
    /* 6ab9c */ goto L_6aba3;

    L_6ab9e:
    /* 6ab9e */ /* cmp edi, esi */
    /* 6aba0 */ if (((s32)edi > (s32)esi)) ecx = esi;

    L_6aba3:
    /* 6aba3 */ rax = (u64)&g_3d810;
    /* 6abaa */ *(u32*)(rax + 0xA0A8) = ecx;
    /* 6abb0 */ goto L_6ac2b;

    L_6abb2:
    /* 6abb2 */ /* test r8d, r8d */
    /* 6abb5 */ if (((r8d & r8d) != 0)) goto L_6ac83;
    /* 6abbb */ /* cmp ebp, 0x2 */
    /* 6abbe */ if ((ebp != 0x2)) goto L_6ac34;
    /* 6abc0 */ /* test r12d, r12d */
    /* 6abc3 */ if (((r12d & r12d) != 0)) goto L_6ac34;
    /* 6abc5 */ rdx = (s32)eax;
    /* 6abc8 */ /* asm: rdx, rdx, 0x18 */
    /* 6abcc */ rcx = (u64)&g_3d810;
    /* 6abd3 */ /* cmp *(u32*)(rcx rdx + 0x2010), 0x385 */
    /* 6abde */ if ((*(u32*)(rcx rdx + 0x2010) != 0x385)) goto L_6ac18;
    /* 6abe0 */ *(u32*)(r15 + 0x62FC) = 0x1;

    L_6abeb:
    /* 6abeb */ edi = r8d;
    /* 6abee */ fn_6f087(a0, a1, a2, a3, a4, a5);
    /* 6abf3 */ /* test eax, eax */
    /* 6abf5 */ if (((eax & eax) == 0)) goto L_6ac0a;
    /* 6abf7 */ rdx = (u64)&g_3d810;
    /* 6abfe */ *(u32*)(rdx + 0xA0A8) = r8d;
    /* 6ac05 */ goto L_6ad6e;

    L_6ac0a:
    /* 6ac0a */ r8d++;
    /* 6ac0d */ /* cmp r8d, 0xA9 */
    /* 6ac14 */ if ((r8d != 0xA9)) goto L_6abeb;
    /* 6ac16 */ goto L_6ac2b;

    L_6ac18:
    /* 6ac18 */ *(u32*)(r15 + 0xC8) = 0x1;
    /* 6ac23 */ eax++;
    /* 6ac25 */ *(u32*)(rcx + 0xA0A8) = eax;

    L_6ac2b:
    /* 6ac2b */ eax = *(u32*)(rsp + 0xC);
    /* 6ac2f */ goto L_6ad6e;

    L_6ac34:
    /* 6ac34 */ /* cmp ebp, 0x3 */
    /* 6ac37 */ if ((ebp != 0x3)) goto L_6ac2b;
    /* 6ac39 */ /* cmp *(u32*)(r15 + 0x62FC), 0x0 */
    /* 6ac41 */ if ((*(u32*)(r15 + 0x62FC) == 0x0)) goto L_6ad60;
    /* 6ac47 */ /* test r12d, r12d */
    /* 6ac4a */ if (((r12d & r12d) != 0)) goto L_6ac2b;
    /* 6ac4c */ *(u32*)(r15 + 0x62FC) &= 0x0;
    /* 6ac54 */ eax ^= eax;
    /* 6ac56 */ rdx = (u64)&g_3d810;

    L_6ac5d:
    /* 6ac5d */ /* asm: rcx, rax, 0x18 */
    /* 6ac61 */ /* cmp *(u32*)(rdx rcx + 0x2010), 0x385 */
    /* 6ac6c */ if ((*(u32*)(rdx rcx + 0x2010) != 0x385)) goto L_6ac76;
    /* 6ac6e */ *(u32*)(rdx + 0xA0A8) = eax;
    /* 6ac74 */ goto L_6ac2b;

    L_6ac76:
    /* 6ac76 */ rax++;
    /* 6ac79 */ /* cmp rax, 0xA9 */
    /* 6ac7f */ if ((rax != 0xA9)) goto L_6ac5d;
    /* 6ac81 */ goto L_6ac2b;

    L_6ac83:
    /* 6ac83 */ /* cmp ebp, 0x3 */
    /* 6ac86 */ if ((ebp != 0x3)) goto L_6ac97;
    /* 6ac88 */ /* test r12d, r12d */
    /* 6ac8b */ if (((r12d & r12d) != 0)) goto L_6ac2b;
    /* 6ac8d */ *(u32*)(r15 + 0xC8) &= 0x0;
    /* 6ac95 */ goto L_6ac2b;

    L_6ac97:
    /* 6ac97 */ /* cmp ebx, 0xA8 */
    /* 6ac9d */ if (((u32)ebx > (u32)0xA8)) goto L_6ad60;
    /* 6aca3 */ /* asm: rdx, rbx, 0x18 */
    /* 6aca7 */ rax = (u64)&g_3d810;
    /* 6acae */ rcx = (u64)(rdx + 0x2000);
    /* 6acb5 */ /* cmp *(u32*)(rax rdx + 0x2010), 0x63 */
    /* 6acbd */ if (((s32)*(u32*)(rax rdx + 0x2010) <= (s32)0x63)) goto L_6ad15;
    /* 6acbf */ /* cmp *(u32*)(rax rcx + 0x10), 0xA9 */
    /* 6acc7 */ if (((s32)*(u32*)(rax rcx + 0x10) > (s32)0xA9)) goto L_6ad15;
    /* 6acc9 */ push(0x2);
    /* 6accb */ edx = 0xB4A0;
    /* 6acd0 */ pop(rax);

    L_6acd1:
    /* 6acd1 */ esi = (u64)(rax - 0x3);
    /* 6acd4 */ /* cmp esi, 0x2 */
    /* 6acd7 */ if (((u32)esi <= (u32)0x2)) goto L_6ad0a;
    /* 6acd9 */ rdi = (u64)&g_3d810;
    /* 6ace0 */ /* cmp *(u32*)(rdi rdx), r13d */
    /* 6ace4 */ if ((*(u32*)(rdi rdx) != r13d)) goto L_6ad0a;
    /* 6ace6 */ /* test r12d, r12d */
    /* 6ace9 */ if (((r12d & r12d) != 0)) goto L_6ac2b;
    /* 6acef */ /* cmp eax, 0x6 */
    /* 6acf2 */ edi = *(u32*)(rdi rcx + 0x10);
    /* 6acf6 */ esi = 0xFFFFFFFF;
    /* 6acfb */ if (/* ne */ flags) esi = *(u32*)(rsp + 0xC);
    /* 6ad00 */ fn_68750_spread_hook_ranged_class_unavailable(a0, a1, a2, a3, a4, a5);
    /* 6ad05 */ goto L_6ac2b;

    L_6ad0a:
    /* 6ad0a */ eax++;
    /* 6ad0c */ rdx += 0x18;
    /* 6ad10 */ /* cmp eax, 0x8 */
    /* 6ad13 */ if ((eax != 0x8)) goto L_6acd1;

    L_6ad15:
    /* 6ad15 */ /* test r12d, r12d */
    /* 6ad18 */ if (((r12d & r12d) != 0)) goto L_6ad60;
    /* 6ad1a */ /* asm: rbx, rbx, 0x18 */
    /* 6ad1e */ rbp = (u64)&g_3d810;
    /* 6ad25 */ /* cmp *(u32*)(rbp rbx + 0x2010), 0x1C */
    /* 6ad2d */ if ((*(u32*)(rbp rbx + 0x2010) != 0x1C)) goto L_6ad60;
    /* 6ad2f */ /* cmp *(u32*)(rbp + 0xB4A0), r13d */
    /* 6ad36 */ if ((*(u32*)(rbp + 0xB4A0) != r13d)) goto L_6ad60;
    /* 6ad38 */ push(0x1C);
    /* 6ad3a */ pop(rdi);
    /* 6ad3b */ fn_86f0_mesh_loadable_yet_mounting_s(a0, a1, a2, a3, a4, a5);
    /* 6ad40 */ /* cmp eax, 0x1F */
    /* 6ad43 */ if (((u32)eax > (u32)0x1F)) goto L_6ad60;
    /* 6ad45 */ /* asm: eax, eax, 0x78 */
    /* 6ad48 */ push(0x78);
    /* 6ad4a */ rsi = (u64)(rbp + 0xB630);
    /* 6ad51 */ pop(rdx);
    /* 6ad52 */ edi = (u64)(rax + 0xA540);
    /* 6ad58 */ rdi += rbp;
    /* 6ad5b */ fn_6f260(a0, a1, a2, a3, a4, a5);

    L_6ad60:
    /* 6ad60 */ esi = r12d;
    /* 6ad63 */ edi = r13d;
    /* 6ad66 */ fn_6cc23(a0, a1, a2, a3, a4, a5);
    /* 6ad6b */ eax = (u8)al;

    L_6ad6e:
    /* 6ad6e */ rsp += 0x18;
    /* 6ad72 */ pop(rbx);
    /* 6ad73 */ pop(rbp);
    /* 6ad74 */ pop(r12);
    /* 6ad76 */ pop(r13);
    /* 6ad78 */ pop(r14);
    /* 6ad7a */ pop(r15);
    /* 6ad7c */ return rax;
}
