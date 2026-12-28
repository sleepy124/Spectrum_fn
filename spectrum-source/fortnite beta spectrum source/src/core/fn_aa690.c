// fn_aa690
// address 0xaa690  size 0xfc  instructions 256
// callers: (none)
// calls:   fn_a3830, fn_a3b90, fn_a3bf0, fn_a62f0, fn_aa3c0
// str 0xee6d0 "..-         -XXXXXXX-    X    -           X           -XXXXXXX          -          XXXXXXX-     XX          - XX     ..."
// global g_e9388 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_aa690(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* aa690 */ push(r13);
    /* aa692 */ push(r12);
    /* aa694 */ push(rbp);
    /* aa695 */ push(rbx);
    /* aa696 */ rbx = rdi;
    /* aa699 */ rsp -= 0x18;
    /* aa69d */ r12 = (s32)*(u32*)(rdi + 0x29C);
    /* aa6a4 */ rdx = *(u64*)(rdi + 0x28);
    /* aa6a8 */ r12 <<= 0x5;
    /* aa6ac */ r12 += *(u64*)(rdi + 0x68);
    /* aa6b0 */ esi = (u16)*(u16*)(r12);
    /* aa6b5 */ ebp = (u16)*(u16*)(r12 + 0x2);
    /* aa6bb */ /* test *(u8*)(rdi), 0x2 */
    /* aa6be */ if (((*(u8*)(rdi) & 0x2) == 0)) goto L_aa715;
    /* aa6c0 */ eax = *(u32*)(rdi + 0x38);
    /* aa6c3 */ ebp *= eax;
    /* aa6c6 */ ebp += esi;
    /* aa6c8 */ eax += ebp;
    /* aa6ca */ rbp = (s32)ebp;
    /* aa6cd */ rax = (s64)eax;
    /* aa6cf */ rcx = (u64)(rbp + 0x1);
    /* aa6d3 */ rsi = (u64)(rax + 0x1);
    /* aa6d7 */ /* test rdx, rdx */
    /* aa6da */ if (((rdx & rdx) == 0)) goto L_aa6ff;
    /* aa6dc */ *(u8*)(rdx rax + 0x1) = 0xFF;
    /* aa6e1 */ rdx = *(u64*)(rdi + 0x28);
    /* aa6e5 */ *(u8*)(rdx rax) = 0xFF;
    /* aa6e9 */ rax = *(u64*)(rdi + 0x28);
    /* aa6ed */ *(u8*)(rax rbp + 0x1) = 0xFF;
    /* aa6f2 */ rax = *(u64*)(rdi + 0x28);
    /* aa6f6 */ *(u8*)(rax rbp) = 0xFF;
    /* aa6fa */ goto L_ext_aa790;

    L_aa6ff:
    /* aa6ff */ rdx = *(u64*)(rdi + 0x30);
    /* aa703 */ *(u32*)(rdx rsi * 4) |= 0xFFFFFFFF;
    /* aa707 */ *(u32*)(rdx rax * 4) |= 0xFFFFFFFF;
    /* aa70b */ *(u32*)(rdx rcx * 4) |= 0xFFFFFFFF;
    /* aa70f */ *(u32*)(rdx rbp * 4) |= 0xFFFFFFFF;
    /* aa713 */ goto L_ext_aa790;

    L_aa715:
    /* aa715 */ r13d = (u64)(rsi + 0x7B);
    /* aa719 */ /* test rdx, rdx */
    /* aa71c */ if (((rdx & rdx) == 0)) goto L_aa75b;
    /* aa71e */ push(0xFF);
    /* aa723 */ edx = ebp;
    /* aa725 */ r9 = (u64)&str_ee6d0; /* "..-         -XXXXXXX-    X    -         " */
    /* aa72c */ push(0x2E);
    /* aa72e */ push(0x1B);
    /* aa730 */ pop(r8);
    /* aa732 */ push(0x7A);
    /* aa734 */ pop(rcx);
    /* aa735 */ fn_a3b90(a0, a1, a2, a3, a4, a5);
    /* aa73a */ edx = (u16)*(u16*)(r12 + 0x2);
    /* aa740 */ push(0xFF);
    /* aa745 */ esi = r13d;
    /* aa748 */ push(0x58);
    /* aa74a */ r9 = (u64)&str_ee6d0; /* "..-         -XXXXXXX-    X    -         " */
    /* aa751 */ push(0x7A);
    /* aa753 */ pop(rcx);
    /* aa754 */ fn_a3b90(a0, a1, a2, a3, a4, a5);
    /* aa759 */ goto L_ext_aa78c;

    L_aa75b:
    /* aa75b */ push(-0x1);
    /* aa75d */ r9 = (u64)&str_ee6d0; /* "..-         -XXXXXXX-    X    -         " */
    /* aa764 */ edx = ebp;
    /* aa766 */ push(0x2E);
    /* aa768 */ push(0x1B);
    /* aa76a */ pop(r8);
    /* aa76c */ push(0x7A);
    /* aa76e */ pop(rcx);
    /* aa76f */ fn_a3bf0(a0, a1, a2, a3, a4, a5);
    /* aa774 */ push(-0x1);
    /* aa776 */ r9 = (u64)&str_ee6d0; /* "..-         -XXXXXXX-    X    -         " */
    /* aa77d */ edx = ebp;
    /* aa77f */ push(0x58);
    /* aa781 */ esi = r13d;
    /* aa784 */ push(0x7A);
    /* aa786 */ pop(rcx);
    /* aa787 */ fn_a3bf0(a0, a1, a2, a3, a4, a5);
    /* aa78c */ rsp += 0x20;
    /* aa790 */ eax = (u16)*(u16*)(r12 + 0x2);
    /* aa796 */ xmm2 = *(f32*)(g_e9388);
    /* aa79e */ /* asm: xmm0, eax */
    /* aa7a2 */ eax = (u16)*(u16*)(r12);
    /* aa7a7 */ /* asm: xmm1, eax */
    /* aa7ab */ /* asm: xmm0, xmm2 */
    /* aa7af */ /* asm: xmm0, dword ptr [rbx + 0x44] */
    /* aa7b4 */ /* asm: xmm1, xmm2 */
    /* aa7b8 */ /* asm: xmm1, dword ptr [rbx + 0x40] */
    /* aa7bd */ *(f32*)(rbx + 0x4C) = xmm0;
    /* aa7c2 */ *(f32*)(rbx + 0x48) = xmm1;
    /* aa7c7 */ /* test *(u8*)(rbx), 0x4 */
    /* aa7ca */ if (((*(u8*)(rbx) & 0x4) != 0)) goto L_ext_aa92a; /* outside */
    /* aa7d0 */ rsi = (s32)*(u32*)(rbx + 0x2A0);
    /* aa7d7 */ rdi = (u64)(rbx + 0x80);
    /* aa7de */ ecx ^= ecx;
    /* aa7e0 */ rsi <<= 0x5;
    /* aa7e4 */ rsi += *(u64*)(rbx + 0x68);
    /* aa7e8 */ push(0x2);
    /* aa7ea */ pop(r9);
    /* aa7ec */ r10d = (u16)*(u16*)(rsi + 0x4);
    /* aa7f1 */ ebp = (u16)*(u16*)(rsi);
    /* aa7f4 */ r8d = ecx;
    /* aa7f7 */ r11 = *(u64*)(rbx + 0x28);
    /* aa7fb */ eax = r10d;
    /* aa7fe */ eax -= ecx;
    /* aa800 */ /* sign extend for idiv */
    /* aa801 */ /* rax = rdx:rax s/ r9d */
    /* aa804 */ edx = (u64)(rax rcx);
    /* aa807 */ r10d -= edx;
    /* aa80a */ edx = (u16)*(u16*)(rsi + 0x2);
    /* aa80e */ edx += ecx;
    /* aa810 */ edx *= *(u32*)(rbx + 0x38);
    /* aa814 */ edx += ebp;
    /* aa816 */ rdx = (s32)edx;
    /* aa819 */ /* test r11, r11 */
    /* aa81c */ if (((r11 & r11) == 0)) goto L_ext_aa867; /* outside */
    /* aa81e */ rdx += r11;
    /* aa821 */ r11d ^= r11d;
    /* aa824 */ /* cmp eax, r11d */
    /* aa827 */ if (((s32)eax <= (s32)r11d)) goto L_ext_aa833; /* outside */
    /* aa829 */ *(u8*)(rdx r11) = 0x0;
    /* aa82e */ r11++;
    /* aa831 */ goto L_ext_aa824;
    /* aa833 */ rbp = (s32)eax;
    /* aa836 */ r11d ^= r11d;
    /* aa839 */ rbp += rdx;
    /* aa83c */ /* cmp ecx, r11d */
    /* aa83f */ if (((s32)ecx <= (s32)r11d)) goto L_ext_aa84c; /* outside */
    /* aa841 */ *(u8*)(rbp r11) = 0xFF;
    /* aa847 */ r11++;
    /* aa84a */ goto L_ext_aa83c;
    /* aa84c */ rbp = (s32)eax;
    /* aa84f */ r11d ^= r11d;
    /* aa852 */ rbp += rcx;
    /* aa855 */ rdx += rbp;
    /* aa858 */ /* cmp r10d, r11d */
    /* aa85b */ if (((s32)r10d <= (s32)r11d)) goto L_ext_aa8b8; /* outside */
    /* aa85d */ *(u8*)(rdx r11) = 0x0;
    /* aa862 */ r11++;
    /* aa865 */ goto L_ext_aa858;
    /* aa867 */ r11 = *(u64*)(rbx + 0x30);
    /* aa86b */ rbp = (u64)(r11 rdx * 4);
    /* aa86f */ edx ^= edx;
    /* aa871 */ /* cmp eax, edx */
    /* aa873 */ if (((s32)eax <= (s32)edx)) goto L_ext_aa882; /* outside */
    /* aa875 */ *(u32*)(rbp rdx * 4) = 0xFFFFFF;
    /* aa87d */ rdx++;
    /* aa880 */ goto L_ext_aa871;
    /* aa882 */ rdx = (s32)eax;
    /* aa885 */ r11d ^= r11d;
    /* aa888 */ r12 = (u64)(rbp rdx * 4);
    /* aa88d */ /* cmp ecx, r11d */
    /* aa890 */ if (((s32)ecx <= (s32)r11d)) goto L_ext_aa89c; /* outside */
    /* aa892 */ *(u32*)(r12 r11 * 4) |= 0xFFFFFFFF;
    /* aa897 */ r11++;
    /* aa89a */ goto L_ext_aa88d;
    /* aa89c */ rdx += rcx;
    /* aa89f */ r11 = (u64)(rbp rdx * 4);
    /* aa8a4 */ edx ^= edx;
    /* aa8a6 */ /* cmp r10d, edx */
    /* aa8a9 */ if (((s32)r10d <= (s32)edx)) goto L_ext_aa8b8; /* outside */
    /* aa8ab */ *(u32*)(r11 rdx * 4) = 0xFFFFFF;
    /* aa8b3 */ rdx++;
    /* aa8b6 */ goto L_ext_aa8a6;
    /* aa8b8 */ edx = (u16)*(u16*)(rsi + 0x2);
    /* aa8bc */ r10d = (u16)*(u16*)(rsi);
    /* aa8c0 */ rcx++;
    /* aa8c3 */ rdi += 0x10;
    /* aa8c7 */ xmm4 = *(f32*)(rbx + 0x44);
    /* aa8cc */ xmm3 = *(f32*)(rbx + 0x40);
    /* aa8d1 */ edx += r8d;
    /* aa8d4 */ eax += r10d;
    /* aa8d7 */ /* asm: xmm1, edx */
    /* aa8db */ r10d = (u64)(rdx + 0x1);
    /* aa8df */ /* asm: xmm0, r10d */
    /* aa8e4 */ edx = (u64)(rax - 0x1);
    /* aa8e7 */ eax = (u64)(rax r8 + 0x1);
    /* aa8ec */ /* asm: xmm1, xmm4 */
    /* aa8f0 */ /* asm: xmm0, xmm4 */
    /* aa8f4 */ /* asm: xmm0, xmm1 */
    /* aa8f8 */ /* asm: xmm1, edx */
    /* aa8fc */ /* asm: xmm0, xmm2 */
    /* aa900 */ /* asm: xmm1, xmm3 */
    /* aa904 */ *(f32*)(rdi - 0xC) = xmm0;
    /* aa909 */ *(f32*)(rdi - 0x4) = xmm0;
    /* aa90e */ *(f32*)(rdi - 0x10) = xmm1;
    /* aa913 */ /* asm: xmm1, eax */
    /* aa917 */ /* asm: xmm1, xmm3 */
    /* aa91b */ *(f32*)(rdi - 0x8) = xmm1;
    /* aa920 */ /* cmp rcx, 0x21 */
    /* aa924 */ if ((rcx != 0x21)) goto L_ext_aa7ec; /* outside */
    /* aa92a */ r12d ^= r12d;
    /* aa92d */ /* cmp *(u32*)(rbx + 0x60), r12d */
    /* aa931 */ if (((s32)*(u32*)(rbx + 0x60) <= (s32)r12d)) goto L_ext_aa9e3; /* outside */
    /* aa937 */ rbp = r12;
    /* aa93a */ rbp <<= 0x5;
    /* aa93e */ rbp += *(u64*)(rbx + 0x68);
    /* aa942 */ r9 = *(u64*)(rbp + 0x18);
    /* aa946 */ /* test r9, r9 */
    /* aa949 */ if (((r9 & r9) == 0)) goto L_ext_aa954; /* outside */
    /* aa94b */ /* test *(u32*)(rbp + 0x8), 0x7FFFFFFF */
    /* aa952 */ if (((*(u32*)(rbp + 0x8) & 0x7FFFFFFF) != 0)) goto L_ext_aa959; /* outside */
    /* aa954 */ r12++;
    /* aa957 */ goto L_ext_aa92d;
    /* aa959 */ rdx = rsp;
    /* aa95c */ rcx = (u64)(rsp + 0x8);
    /* aa961 */ rsi = rbp;
    /* aa964 */ rdi = rbx;
    /* aa967 */ fn_a3830(a0, a1, a2, a3, a4, a5);
    /* aa96c */ eax = (u16)*(u16*)(rbp + 0x6);
    /* aa970 */ xmm1 = *(f32*)(rbp + 0x14);
    /* aa975 */ esi ^= esi;
    /* aa977 */ xmm0 = *(f32*)(rbp + 0x10);
    /* aa97c */ edx = (u16)*(u16*)(rbp + 0x8);
    /* aa980 */ rdi = r9;
    /* aa983 */ /* asm: xmm3, eax */
    /* aa987 */ eax = (u16)*(u16*)(rbp + 0x4);
    /* aa98b */ /* asm: xmm2, eax */
    /* aa98f */ push(rax);
    /* aa990 */ push(rax);
    /* aa991 */ xmm4 = *(f32*)(rbp + 0xC);
    /* aa996 */ /* asm: xmm3, xmm1 */
    /* aa99a */ xmm7 = *(f32*)(rsp + 0x1C);
    /* aa9a0 */ xmm6 = *(f32*)(rsp + 0x18);
    /* aa9a6 */ xmm5 = *(f32*)(rsp + 0x14);
    /* aa9ac */ /* asm: xmm2, xmm0 */
    /* aa9b0 */ *(f32*)(rsp) = xmm4;
    /* aa9b5 */ xmm4 = *(f32*)(rsp + 0x10);
    /* aa9bb */ fn_a62f0(a0, a1, a2, a3, a4, a5);
    /* aa9c0 */ pop(rdx);
    /* aa9c1 */ pop(rcx);
    /* aa9c2 */ /* cmp *(u8*)(rbp + 0xB), 0x0 */
    /* aa9c6 */ if ((*(u8*)(rbp + 0xB) /* ns */ 0x0)) goto L_ext_aa954; /* outside */
    /* aa9c8 */ rdx = *(u64*)(rbp + 0x18);
    /* aa9cc */ rax = (s32)*(u32*)(rdx + 0x28);
    /* aa9d0 */ rax--;
    /* aa9d3 */ /* asm: rax, rax, 0x28 */
    /* aa9d7 */ rax += *(u64*)(rdx + 0x30);
    /* aa9db */ *(u8*)(rax) |= 0x1;
    /* aa9de */ goto L_ext_aa954;
    /* aa9e3 */ rbp = *(u64*)(rbx + 0x58);
    /* aa9e7 */ rax = (s32)*(u32*)(rbx + 0x50);
    /* aa9eb */ r12 = (u64)(rbp rax * 8);
    /* aa9f0 */ /* cmp r12, rbp */
    /* aa9f3 */ if ((r12 == rbp)) goto L_ext_aaa0a; /* outside */
    /* aa9f5 */ rdi = *(u64*)(rbp);
    /* aa9f9 */ /* cmp *(u8*)(rdi + 0x70), 0x0 */
    /* aa9fd */ if ((*(u8*)(rdi + 0x70) == 0x0)) goto L_ext_aaa04; /* outside */
    /* aa9ff */ fn_aa3c0(a0, a1, a2, a3, a4, a5);
    /* aaa04 */ rbp += 0x8;
    /* aaa08 */ goto L_ext_aa9f0;
    /* aaa0a */ *(u8*)(rbx + 0x21) = 0x1;
    /* aaa0e */ rsp += 0x18;
    /* aaa12 */ pop(rbx);
    /* aaa13 */ pop(rbp);
    /* aaa14 */ pop(r12);
    /* aaa16 */ pop(r13);
    /* aaa18 */ return rax;
}
