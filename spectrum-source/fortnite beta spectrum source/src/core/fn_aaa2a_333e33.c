// fn_aaa2a_333e33
// address 0xaaa2a  size 0x2661  instructions 845
// callers: (none)
// str 0xe934e "cmap"
// str 0xe9353 "loca"
// str 0xe9358 "head"
// str 0xe935d "glyf"
// str 0xe9362 "hhea"
// str 0xe9367 "hmtx"
// str 0xe936c "kern"
// str 0xe9371 "GPOS"
// str 0xe9376 "CFF "
// str 0xe937b "maxp"
// str 0xe941c "333E33"
// global g_e9384 (width 4)
// global g_e9390 (width 16)
// global g_e9420 (width 4)
// global g_e9424 (width 4)
// global g_ee5a0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_aaa2a_333e33(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* aaa2a */ rsp -= 0x368;
    /* aaa31 */ *(u64*)(rsp) = rdi;
    /* aaa35 */ fn_a61c0(a0, a1, a2, a3, a4, a5);
    /* aaa3a */ rax = *(u64*)(rsp);
    /* aaa3e */ *(u64*)(rax + 0x8) &= 0x0;
    /* aaa43 */ *(u64*)(rax + 0x38) &= 0x0;
    /* aaa48 */ *(u64*)(rax + 0x40) &= 0x0;
    /* aaa4d */ *(u64*)(rax + 0x48) &= 0x0;
    /* aaa52 */ /* asm: rdi, rax */
    /* aaa54 */ fn_a3800(a0, a1, a2, a3, a4, a5);
    /* aaa59 */ rax = *(u64*)(rsp);
    /* aaa5d */ *(u64*)(rsp + 0x18) &= 0x0;
    /* aaa63 */ eax = *(u32*)(rax + 0x70);
    /* aaa66 */ *(u32*)(rsp + 0x30) = eax;
    /* aaa6a */ /* test eax, eax */
    /* aaa6c */ if (((eax & eax) /* le */)) goto L_aaa87;
    /* aaa6e */ push(0x8);
    /* aaa70 */ pop(rdi);
    /* aaa71 */ /* cmp eax, edi */
    /* aaa73 */ if (((s32)eax >= (s32)edi)) edi = eax;
    /* aaa76 */ /* asm: rdi, rdi, 0x110 */
    /* aaa7d */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* aaa82 */ *(u64*)(rsp + 0x18) = rax;

    L_aaa87:
    /* aaa87 */ rax = *(u64*)(rsp);
    /* aaa8b */ ebx ^= ebx;
    /* aaa8d */ eax = *(u32*)(rax + 0x50);
    /* aaa90 */ *(u32*)(rsp + 0x8) = eax;
    /* aaa94 */ /* test eax, eax */
    /* aaa96 */ if (((eax & eax) /* le */)) goto L_aaaab;
    /* aaa98 */ push(0x8);
    /* aaa9a */ pop(rdi);
    /* aaa9b */ /* cmp eax, edi */
    /* aaa9d */ if (((s32)eax >= (s32)edi)) edi = eax;
    /* aaaa0 */ rdi <<= 0x5;
    /* aaaa4 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* aaaa9 */ /* asm: rbx, rax */

    L_aaaab:
    /* aaaab */ /* asm: edx, dword ptr [rsp + 0x30], 0x110 */
    /* aaab3 */ rdi = *(u64*)(rsp + 0x18);
    /* aaab8 */ esi ^= esi;
    /* aaaba */ rdx = (s32)edx;
    /* aaabd */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* aaac2 */ edx = *(u32*)(rsp + 0x8);
    /* aaac6 */ esi ^= esi;
    /* aaac8 */ rdi = rbx;
    /* aaacb */ edx <<= 0x5;
    /* aaace */ rdx = (s32)edx;
    /* aaad1 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* aaad6 */ rax = *(u64*)(rsp + 0x18);
    /* aaadb */ *(u64*)(rsp + 0x10) &= 0x0;
    /* aaae1 */ *(u64*)(rsp + 0xB0) = rax;
    /* aaae9 */ /* asm: rbp, rax */

    L_aaaeb:
    /* aaaeb */ rax = *(u64*)(rsp);
    /* aaaef */ esi = *(u32*)(rsp + 0x10);
    /* aaaf3 */ /* cmp *(u32*)(rax + 0x70), esi */
    /* aaaf6 */ if (((s32)*(u32*)(rax + 0x70) <= (s32)esi)) goto L_ab09c;
    /* aaafc */ rax = *(u64*)(rsp);
    /* aab00 */ r13 = *(u64*)(rsp + 0x10);
    /* aab05 */ r13 <<= 0x7;
    /* aab09 */ r13 += *(u64*)(rax + 0x78);
    /* aab0d */ *(u32*)(rbp + 0xE0) |= 0xFFFFFFFF;
    /* aab14 */ edx = *(u32*)(rax + 0x50);
    /* aab17 */ eax ^= eax;

    L_aab19:
    /* aab19 */ esi = *(u32*)(rbp + 0xE0);
    /* aab1f */ *(u32*)(rsp + 0x20) = esi;
    /* aab23 */ /* cmp edx, eax */
    /* aab25 */ if (((s32)edx <= (s32)eax)) goto L_aab48;
    /* aab27 */ esi++;
    /* aab29 */ if (/* ne */ flags) goto L_aab53;
    /* aab2b */ rsi = *(u64*)(rsp);
    /* aab2f */ rcx = *(u64*)(rsi + 0x58);
    /* aab33 */ rsi = *(u64*)(rcx rax * 8);
    /* aab37 */ /* cmp *(u64*)(r13 + 0x78), rsi */
    /* aab3b */ if ((*(u64*)(r13 + 0x78) != rsi)) goto L_aab43;
    /* aab3d */ *(u32*)(rbp + 0xE0) = eax;

    L_aab43:
    /* aab43 */ rax++;
    /* aab46 */ goto L_aab19;

    L_aab48:
    /* aab48 */ /* cmp *(u32*)(rsp + 0x20), -0x1 */
    /* aab4d */ if ((*(u32*)(rsp + 0x20) == -0x1)) goto L_ext_ad116; /* outside */

    L_aab53:
    /* aab53 */ r15 = *(u64*)(r13);
    /* aab57 */ edx = *(u32*)(r13 + 0x10);
    /* aab5b */ al = *(u8*)(r15);
    /* aab5e */ /* cmp al, 0x31 */
    /* aab60 */ if ((al != 0x31)) goto L_aab79;
    /* aab62 */ /* cmp *(u8*)(r15 + 0x1), 0x0 */
    /* aab67 */ if ((*(u8*)(r15 + 0x1) != 0x0)) goto L_aab70;
    /* aab69 */ /* cmp *(u8*)(r15 + 0x2), 0x0 */
    /* aab6e */ if ((*(u8*)(r15 + 0x2) == 0x0)) goto L_aabb0;

    L_aab70:
    /* aab70 */ r12d |= 0xFFFFFFFF;
    /* aab74 */ goto L_aac1b;

    L_aab79:
    /* aab79 */ /* cmp al, 0x74 */
    /* aab7b */ if ((al != 0x74)) goto L_aab93;
    /* aab7d */ al = *(u8*)(r15 + 0x1);
    /* aab81 */ /* cmp al, 0x79 */
    /* aab83 */ if ((al != 0x79)) goto L_aabb7;
    /* aab85 */ /* cmp *(u8*)(r15 + 0x2), 0x70 */
    /* aab8a */ if ((*(u8*)(r15 + 0x2) != 0x70)) goto L_aab70;
    /* aab8c */ /* cmp *(u8*)(r15 + 0x3), 0x31 */
    /* aab91 */ goto L_aabc7;

    L_aab93:
    /* aab93 */ /* cmp al, 0x4F */
    /* aab95 */ if ((al != 0x4F)) goto L_ext_ad13c; /* outside */
    /* aab9b */ /* cmp *(u8*)(r15 + 0x1), 0x54 */
    /* aaba0 */ if ((*(u8*)(r15 + 0x1) != 0x54)) goto L_aab70;
    /* aaba2 */ /* cmp *(u8*)(r15 + 0x2), 0x54 */
    /* aaba7 */ if ((*(u8*)(r15 + 0x2) != 0x54)) goto L_aab70;
    /* aaba9 */ /* cmp *(u8*)(r15 + 0x3), 0x4F */
    /* aabae */ goto L_aabc7;

    L_aabb0:
    /* aabb0 */ /* cmp *(u8*)(r15 + 0x3), 0x0 */
    /* aabb5 */ goto L_aabc7;

    L_aabb7:
    /* aabb7 */ /* cmp al, 0x72 */
    /* aabb9 */ if ((al != 0x72)) goto L_aabd0;
    /* aabbb */ /* cmp *(u8*)(r15 + 0x2), 0x75 */
    /* aabc0 */ if ((*(u8*)(r15 + 0x2) != 0x75)) goto L_aab70;
    /* aabc2 */ /* cmp *(u8*)(r15 + 0x3), 0x65 */

    L_aabc7:
    /* aabc7 */ if ((*(u8*)(r15 + 0x3) != 0x65)) goto L_aab70;
    /* aabc9 */ edx = -edx;
    /* aabcb */ /* asm: r12d, r12d */
    /* aabce */ goto L_aac1b;

    L_aabd0:
    /* aabd0 */ /* cmp al, 0x74 */
    /* aabd2 */ if ((al != 0x74)) goto L_aab70;
    /* aabd4 */ /* cmp *(u8*)(r15 + 0x2), 0x63 */
    /* aabd9 */ if ((*(u8*)(r15 + 0x2) != 0x63)) goto L_aab70;
    /* aabdb */ /* cmp *(u8*)(r15 + 0x3), 0x66 */
    /* aabe0 */ if ((*(u8*)(r15 + 0x3) != 0x66)) goto L_aab70;
    /* aabe2 */ rdi = (u64)(r15 + 0x4);
    /* aabe6 */ fn_9eaf0(a0, a1, a2, a3, a4, a5);
    /* aabeb */ eax -= 0x10000;
    /* aabf0 */ /* test eax, 0xFFFEFFFF */
    /* aabf5 */ if (((eax & 0xFFFEFFFF) != 0)) goto L_aab70;
    /* aabfb */ eax = *(u32*)(r15 + 0x8);
    /* aabff */ /* asm: eax */
    /* aac01 */ /* cmp edx, eax */
    /* aac03 */ if (((s32)edx >= (s32)eax)) goto L_aab70;
    /* aac09 */ edx <<= 0x2;
    /* aac0c */ rdx = (s32)edx;
    /* aac0f */ rdi = (u64)(r15 rdx + 0xC);
    /* aac14 */ fn_9eaf0(a0, a1, a2, a3, a4, a5);
    /* aac19 */ /* asm: r12d, eax */

    L_aac1b:
    /* aac1b */ *(u64*)(rbp + 0x8) = r15;
    /* aac1f */ rdx = (u64)&str_e934e; /* "cmap" */
    /* aac26 */ esi = r12d;
    /* aac29 */ rdi = r15;
    /* aac2c */ *(u32*)(rbp + 0x10) = r12d;
    /* aac30 */ *(u64*)(rbp + 0x40) &= 0x0;
    /* aac35 */ *(u32*)(rbp + 0x48) &= 0x0;
    /* aac39 */ *(u32*)(rbp + 0x4C) &= 0x0;
    /* aac3d */ fn_9eb00(a0, a1, a2, a3, a4, a5);
    /* aac42 */ rdx = (u64)&str_e9353; /* "loca" */
    /* aac49 */ esi = r12d;
    /* aac4c */ rdi = r15;
    /* aac4f */ /* asm: r14d, eax */
    /* aac51 */ fn_9eb00(a0, a1, a2, a3, a4, a5);
    /* aac56 */ rdx = (u64)&str_e9358; /* "head" */
    /* aac5d */ esi = r12d;
    /* aac60 */ rdi = r15;
    /* aac63 */ /* asm: r11d, eax */
    /* aac65 */ *(u32*)(rbp + 0x18) = r11d;
    /* aac69 */ fn_9eb00(a0, a1, a2, a3, a4, a5);
    /* aac6e */ rdx = (u64)&str_e935d; /* "glyf" */
    /* aac75 */ esi = r12d;
    /* aac78 */ rdi = r15;
    /* aac7b */ *(u32*)(rbp + 0x1C) = eax;
    /* aac7e */ *(u32*)(rsp + 0x28) = eax;
    /* aac82 */ fn_9eb00(a0, a1, a2, a3, a4, a5);
    /* aac87 */ rdx = (u64)&str_e9362; /* "hhea" */
    /* aac8e */ esi = r12d;
    /* aac91 */ rdi = r15;
    /* aac94 */ *(u32*)(rbp + 0x20) = eax;
    /* aac97 */ *(u32*)(rsp + 0x40) = eax;
    /* aac9b */ fn_9eb00(a0, a1, a2, a3, a4, a5);
    /* aaca0 */ rdx = (u64)&str_e9367; /* "hmtx" */
    /* aaca7 */ esi = r12d;
    /* aacaa */ rdi = r15;
    /* aacad */ *(u32*)(rbp + 0x24) = eax;
    /* aacb0 */ *(u32*)(rsp + 0x38) = eax;
    /* aacb4 */ fn_9eb00(a0, a1, a2, a3, a4, a5);
    /* aacb9 */ rdx = (u64)&str_e936c; /* "kern" */
    /* aacc0 */ esi = r12d;
    /* aacc3 */ rdi = r15;
    /* aacc6 */ *(u32*)(rbp + 0x28) = eax;
    /* aacc9 */ *(u32*)(rsp + 0x34) = eax;
    /* aaccd */ fn_9eb00(a0, a1, a2, a3, a4, a5);
    /* aacd2 */ rdx = (u64)&str_e9371; /* "GPOS" */
    /* aacd9 */ esi = r12d;
    /* aacdc */ rdi = r15;
    /* aacdf */ *(u32*)(rbp + 0x2C) = eax;
    /* aace2 */ fn_9eb00(a0, a1, a2, a3, a4, a5);
    /* aace7 */ *(u32*)(rbp + 0x30) = eax;
    /* aacea */ /* test r14d, r14d */
    /* aaced */ if (((r14d & r14d) == 0)) goto L_ext_ad116; /* outside */
    /* aacf3 */ /* cmp *(u32*)(rsp + 0x28), 0x0 */
    /* aacf8 */ if ((*(u32*)(rsp + 0x28) == 0x0)) goto L_ext_ad116; /* outside */
    /* aacfe */ /* cmp *(u32*)(rsp + 0x38), 0x0 */
    /* aad03 */ if ((*(u32*)(rsp + 0x38) == 0x0)) goto L_ext_ad116; /* outside */
    /* aad09 */ /* cmp *(u32*)(rsp + 0x34), 0x0 */
    /* aad0e */ if ((*(u32*)(rsp + 0x34) == 0x0)) goto L_ext_ad116; /* outside */
    /* aad14 */ /* cmp *(u32*)(rsp + 0x40), 0x0 */
    /* aad19 */ if ((*(u32*)(rsp + 0x40) == 0x0)) goto L_aad29;
    /* aad1b */ /* test r11d, r11d */
    /* aad1e */ if (((r11d & r11d) != 0)) goto L_aaf5b;
    /* aad24 */ goto L_ext_ad116;

    L_aad29:
    /* aad29 */ rdx = (u64)&str_e9376; /* "CFF " */
    /* aad30 */ esi = r12d;
    /* aad33 */ rdi = r15;
    /* aad36 */ *(u32*)(rsp + 0x138) &= 0x0;
    /* aad3e */ *(u32*)(rsp + 0x13C) &= 0x0;
    /* aad46 */ *(u32*)(rsp + 0x140) &= 0x0;
    /* aad4e */ *(u32*)(rsp + 0x134) = 0x2;
    /* aad59 */ fn_9eb00(a0, a1, a2, a3, a4, a5);
    /* aad5e */ /* test eax, eax */
    /* aad60 */ if (((eax & eax) == 0)) goto L_ext_ad116; /* outside */
    /* aad66 */ eax = eax;
    /* aad68 */ *(u32*)(rbp + 0x4C) = 0x20000000;
    /* aad6f */ rax += r15;
    /* aad72 */ *(u64*)(rbp + 0x80) &= 0x0;
    /* aad7a */ *(u64*)(rbp + 0x40) = rax;
    /* aad7e */ xmm0 = *(v4f32*)(rbp + 0x40);
    /* aad82 */ *(u32*)(rbp + 0x88) &= 0x0;
    /* aad89 */ *(v4f32*)(rsp + 0x148) = xmm0;
    /* aad91 */ *(u32*)(rbp + 0x8C) &= 0x0;
    /* aad98 */ *(u64*)(rbp + 0x90) &= 0x0;
    /* aada0 */ *(u32*)(rbp + 0x98) &= 0x0;
    /* aada7 */ *(u32*)(rbp + 0x9C) &= 0x0;
    /* aadae */ push(0x2);
    /* aadb0 */ pop(rsi);
    /* aadb1 */ rdi = (u64)(rsp + 0x148);
    /* aadb9 */ fn_9e930(a0, a1, a2, a3, a4, a5);
    /* aadbe */ fn_9e910(a0, a1, a2, a3, a4, a5);
    /* aadc3 */ eax = (u8)al;
    /* aadc6 */ *(u32*)(rsp + 0x150) = eax;
    /* aadcd */ fn_9e9c0(a0, a1, a2, a3, a4, a5);
    /* aadd2 */ fn_9e9c0(a0, a1, a2, a3, a4, a5);
    /* aadd7 */ rsi = rdx;
    /* aadda */ /* asm: rdi, rax */
    /* aaddc */ edx ^= edx;
    /* aadde */ fn_9ea80(a0, a1, a2, a3, a4, a5);
    /* aade3 */ rdi = (u64)(rsp + 0x148);
    /* aadeb */ *(u64*)(rsp + 0x158) = rax;
    /* aadf3 */ *(u64*)(rsp + 0x160) = rdx;
    /* aadfb */ fn_9e9c0(a0, a1, a2, a3, a4, a5);
    /* aae00 */ fn_9e9c0(a0, a1, a2, a3, a4, a5);
    /* aae05 */ rcx = (u64)(rsp + 0x138);
    /* aae0d */ *(u64*)(rbp + 0x60) = rax;
    /* aae11 */ *(u64*)(rbp + 0x68) = rdx;
    /* aae15 */ push(0x1);
    /* aae17 */ pop(rdx);
    /* aae18 */ push(0x11);
    /* aae1a */ pop(rsi);
    /* aae1b */ rdi = (u64)(rsp + 0x158);
    /* aae23 */ fn_9f920(a0, a1, a2, a3, a4, a5);
    /* aae28 */ rcx = (u64)(rsp + 0x134);
    /* aae30 */ push(0x1);
    /* aae32 */ pop(rdx);
    /* aae33 */ esi = 0x106;
    /* aae38 */ rdi = (u64)(rsp + 0x158);
    /* aae40 */ fn_9f920(a0, a1, a2, a3, a4, a5);
    /* aae45 */ rcx = (u64)(rsp + 0x13C);
    /* aae4d */ push(0x1);
    /* aae4f */ pop(rdx);
    /* aae50 */ esi = 0x124;
    /* aae55 */ rdi = (u64)(rsp + 0x158);
    /* aae5d */ fn_9f920(a0, a1, a2, a3, a4, a5);
    /* aae62 */ rcx = (u64)(rsp + 0x140);
    /* aae6a */ push(0x1);
    /* aae6c */ pop(rdx);
    /* aae6d */ esi = 0x125;
    /* aae72 */ rdi = (u64)(rsp + 0x158);
    /* aae7a */ fn_9f920(a0, a1, a2, a3, a4, a5);
    /* aae7f */ rdx = *(u64*)(rsp + 0x158);
    /* aae87 */ rcx = *(u64*)(rsp + 0x160);
    /* aae8f */ rdi = *(u64*)(rsp + 0x148);
    /* aae97 */ rsi = *(u64*)(rsp + 0x150);
    /* aae9f */ fn_9fec0(a0, a1, a2, a3, a4, a5);
    /* aaea4 */ *(u64*)(rbp + 0x70) = rax;
    /* aaea8 */ *(u64*)(rbp + 0x78) = rdx;
    /* aaeac */ /* cmp *(u32*)(rsp + 0x134), 0x2 */
    /* aaeb4 */ if ((*(u32*)(rsp + 0x134) != 0x2)) goto L_ext_ad116; /* outside */
    /* aaeba */ r11d = *(u32*)(rsp + 0x138);
    /* aaec2 */ /* test r11d, r11d */
    /* aaec5 */ if (((r11d & r11d) == 0)) goto L_ext_ad116; /* outside */
    /* aaecb */ eax = *(u32*)(rsp + 0x13C);
    /* aaed2 */ /* test eax, eax */
    /* aaed4 */ if (((eax & eax) == 0)) goto L_aaf33;
    /* aaed6 */ esi = *(u32*)(rsp + 0x140);
    /* aaedd */ /* test esi, esi */
    /* aaedf */ if (((esi & esi) == 0)) goto L_ext_ad116; /* outside */
    /* aaee5 */ edx = 0x20000000;
    /* aaeea */ rdi = (u64)(rsp + 0x148);
    /* aaef2 */ *(u32*)(rsp + 0x34) = esi;
    /* aaef6 */ /* cmp eax, edx */
    /* aaef8 */ if (((u32)eax > (u32)edx)) eax = edx;
    /* aaefb */ *(u32*)(rsp + 0x150) = eax;
    /* aaf02 */ fn_9e9c0(a0, a1, a2, a3, a4, a5);
    /* aaf07 */ esi = *(u32*)(rsp + 0x34);
    /* aaf0b */ *(u64*)(rbp + 0x88) = rdx;
    /* aaf12 */ edx = 0x20000000;
    /* aaf17 */ *(u64*)(rbp + 0x80) = rax;
    /* aaf1e */ edx -= esi;
    /* aaf20 */ fn_9e980(a0, a1, a2, a3, a4, a5);
    /* aaf25 */ *(u64*)(rbp + 0x90) = rax;
    /* aaf2c */ *(u64*)(rbp + 0x98) = rdx;

    L_aaf33:
    /* aaf33 */ eax = 0x20000000;
    /* aaf38 */ rdi = (u64)(rsp + 0x148);
    /* aaf40 */ /* cmp r11d, eax */
    /* aaf43 */ if (((u32)r11d <= (u32)eax)) eax = r11d;
    /* aaf47 */ *(u32*)(rsp + 0x150) = eax;
    /* aaf4e */ fn_9e9c0(a0, a1, a2, a3, a4, a5);
    /* aaf53 */ *(u64*)(rbp + 0x50) = rax;
    /* aaf57 */ *(u64*)(rbp + 0x58) = rdx;

    L_aaf5b:
    /* aaf5b */ rdx = (u64)&str_e937b; /* "maxp" */
    /* aaf62 */ esi = r12d;
    /* aaf65 */ rdi = r15;
    /* aaf68 */ fn_9eb00(a0, a1, a2, a3, a4, a5);
    /* aaf6d */ edx = eax;
    /* aaf6f */ eax = 0xFFFF;
    /* aaf74 */ /* test edx, edx */
    /* aaf76 */ if (((edx & edx) == 0)) goto L_aaf8c;
    /* aaf78 */ rdx = (u64)(r15 rdx + 0x4);
    /* aaf7d */ eax = (u8)*(u8*)(rdx);
    /* aaf80 */ edx = (u8)*(u8*)(rdx + 0x1);
    /* aaf84 */ eax <<= 0x8;
    /* aaf87 */ eax += edx;
    /* aaf89 */ eax = (u16)ax;

    L_aaf8c:
    /* aaf8c */ *(u32*)(rbp + 0x14) = eax;
    /* aaf8f */ eax = r14d;
    /* aaf92 */ esi = (u64)(r14 + 0x4);
    /* aaf96 */ ecx ^= ecx;
    /* aaf98 */ rax = (u64)(r15 rax + 0x2);
    /* aaf9d */ *(u32*)(rbp + 0x34) |= 0xFFFFFFFF;
    /* aafa1 */ edx = (u8)*(u8*)(rax);
    /* aafa4 */ eax = (u8)*(u8*)(rax + 0x1);
    /* aafa8 */ *(u32*)(rbp + 0x38) &= 0x0;
    /* aafac */ edx <<= 0x8;
    /* aafaf */ edx += eax;
    /* aafb1 */ edx = (u16)dx;

    L_aafb4:
    /* aafb4 */ /* cmp edx, ecx */
    /* aafb6 */ if (((s32)edx <= (s32)ecx)) goto L_ab00d;
    /* aafb8 */ edi = esi;
    /* aafba */ r8 = (u64)(r15 rdi);
    /* aafbe */ eax = (u8)*(u8*)(r8);
    /* aafc2 */ r8d = (u8)*(u8*)(r8 + 0x1);
    /* aafc7 */ eax <<= 0x8;
    /* aafca */ ax += r8w;
    /* aafce */ if (/* e */ flags) goto L_aaff6;
    /* aafd0 */ /* cmp ax, 0x3 */
    /* aafd4 */ if ((ax != 0x3)) goto L_ab006;
    /* aafd6 */ r8 = (u64)(r15 rdi + 0x2);
    /* aafdb */ eax = (u8)*(u8*)(r8);
    /* aafdf */ r8d = (u8)*(u8*)(r8 + 0x1);
    /* aafe4 */ eax <<= 0x8;
    /* aafe7 */ eax += r8d;
    /* aafea */ /* cmp ax, 0x1 */
    /* aafee */ if ((ax == 0x1)) goto L_aaff6;
    /* aaff0 */ /* cmp ax, 0xA */
    /* aaff4 */ if ((ax != 0xA)) goto L_ab006;

    L_aaff6:
    /* aaff6 */ rdi = (u64)(r15 rdi + 0x4);
    /* aaffb */ fn_9eaf0(a0, a1, a2, a3, a4, a5);
    /* ab000 */ eax += r14d;
    /* ab003 */ *(u32*)(rbp + 0x38) = eax;

    L_ab006:
    /* ab006 */ ecx++;
    /* ab008 */ esi += 0x8;
    /* ab00b */ goto L_aafb4;

    L_ab00d:
    /* ab00d */ /* cmp *(u32*)(rbp + 0x38), 0x0 */
    /* ab011 */ if ((*(u32*)(rbp + 0x38) == 0x0)) goto L_ext_ad116; /* outside */
    /* ab017 */ rax = (s32)*(u32*)(rsp + 0x28);
    /* ab01c */ rcx = (u64)&g_ee5a0;
    /* ab023 */ rdx = (u64)(r15 rax + 0x32);
    /* ab028 */ eax = (u8)*(u8*)(rdx);
    /* ab02b */ edx = (u8)*(u8*)(rdx + 0x1);
    /* ab02f */ eax <<= 0x8;
    /* ab032 */ eax += edx;
    /* ab034 */ rdx = *(u64*)(r13 + 0x28);
    /* ab038 */ eax = (u16)ax;
    /* ab03b */ *(u32*)(rbp + 0x3C) = eax;
    /* ab03e */ rax = (s32)*(u32*)(rsp + 0x20);
    /* ab043 */ rax <<= 0x5;
    /* ab047 */ rax += rbx;
    /* ab04a */ /* test rdx, rdx */
    /* ab04d */ if (((rdx & rdx) == 0)) rdx = rcx;
    /* ab051 */ *(u64*)(rbp + 0xD8) = rdx;

    L_ab058:
    /* ab058 */ esi = *(u32*)(rbp + 0xE4);
    /* ab05e */ /* cmp *(u16*)(rdx), 0x0 */
    /* ab062 */ if ((*(u16*)(rdx) == 0x0)) goto L_ab07e;
    /* ab064 */ ecx = (u16)*(u16*)(rdx + 0x2);
    /* ab068 */ /* test cx, cx */
    /* ab06b */ if (((cx & cx) == 0)) goto L_ab07e;
    /* ab06d */ /* cmp ecx, esi */
    /* ab06f */ if (((s32)ecx < (s32)esi)) ecx = esi;
    /* ab072 */ rdx += 0x4;
    /* ab076 */ *(u32*)(rbp + 0xE4) = ecx;
    /* ab07c */ goto L_ab058;

    L_ab07e:
    /* ab07e */ edx = *(u32*)(rax + 0x4);
    /* ab081 */ *(u32*)(rax)++;
    /* ab083 */ /* cmp edx, esi */
    /* ab085 */ if (((s32)edx < (s32)esi)) edx = esi;
    /* ab088 */ *(u64*)(rsp + 0x10)++;
    /* ab08d */ rbp += 0x110;
    /* ab094 */ *(u32*)(rax + 0x4) = edx;
    /* ab097 */ goto L_aaaeb;

    L_ab09c:
    /* ab09c */ r15 = *(u64*)(rsp + 0x18);
    /* ab0a1 */ *(u32*)(rsp + 0x10) &= 0x0;
    /* ab0a6 */ r12d ^= r12d;

    L_ab0a9:
    /* ab0a9 */ esi = *(u32*)(rsp + 0x10);
    /* ab0ad */ /* cmp *(u32*)(rsp + 0x30), esi */
    /* ab0b1 */ if (((s32)*(u32*)(rsp + 0x30) <= (s32)esi)) goto L_ab199;
    /* ab0b7 */ rbp = (s32)*(u32*)(r15 + 0xE0);
    /* ab0be */ eax = *(u32*)(r15 + 0xE4);
    /* ab0c5 */ rdi = (u64)(r15 + 0xF0);
    /* ab0cc */ rbp <<= 0x5;
    /* ab0d0 */ esi = (u64)(rax + 0x1);
    /* ab0d3 */ rbp += rbx;
    /* ab0d6 */ fn_a1530(a0, a1, a2, a3, a4, a5);
    /* ab0db */ /* cmp *(u32*)(rbp + 0x10), 0x0 */
    /* ab0df */ if ((*(u32*)(rbp + 0x10) != 0x0)) goto L_ab0f0;
    /* ab0e1 */ eax = *(u32*)(rbp + 0x4);
    /* ab0e4 */ rdi = (u64)(rbp + 0x10);
    /* ab0e8 */ esi = (u64)(rax + 0x1);
    /* ab0eb */ fn_a1530(a0, a1, a2, a3, a4, a5);

    L_ab0f0:
    /* ab0f0 */ rcx = *(u64*)(r15 + 0xD8);

    L_ab0f7:
    /* ab0f7 */ dx = *(u16*)(rcx);
    /* ab0fa */ /* test dx, dx */
    /* ab0fd */ if (((dx & dx) == 0)) goto L_ab189;
    /* ab103 */ r13w = *(u16*)(rcx + 0x2);
    /* ab108 */ /* test r13w, r13w */
    /* ab10c */ if (((r13w & r13w) == 0)) goto L_ab189;
    /* ab10e */ eax = (u16)r13w;
    /* ab112 */ r14d = (u16)dx;
    /* ab116 */ *(u32*)(rsp + 0x20) = eax;

    L_ab11a:
    /* ab11a */ /* cmp *(u32*)(rsp + 0x20), r14d */
    /* ab11f */ if (((u32)*(u32*)(rsp + 0x20) < (u32)r14d)) goto L_ab180;
    /* ab121 */ r13 = *(u64*)(rbp + 0x18);
    /* ab125 */ eax = r14d;
    /* ab128 */ eax >>= 0x5;
    /* ab12b */ eax = *(u32*)(r13 rax * 4);
    /* ab130 */ /* eax, r14d */
    /* ab134 */ if (/* b */ flags) goto L_ab17b;
    /* ab136 */ esi = r14d;
    /* ab139 */ rdi = r15;
    /* ab13c */ *(u64*)(rsp + 0x28) = rcx;
    /* ab141 */ fn_9eb80(a0, a1, a2, a3, a4, a5);
    /* ab146 */ rcx = *(u64*)(rsp + 0x28);
    /* ab14b */ /* test eax, eax */
    /* ab14d */ if (((eax & eax) == 0)) goto L_ab17b;
    /* ab14f */ *(u32*)(r15 + 0xE8)++;
    /* ab156 */ rdi = *(u64*)(r15 + 0xF8);
    /* ab15d */ esi = r14d;
    /* ab160 */ r12d++;
    /* ab163 */ *(u32*)(rbp + 0x8)++;
    /* ab166 */ fn_84a90(a0, a1, a2, a3, a4, a5);
    /* ab16b */ esi = r14d;
    /* ab16e */ rdi = r13;
    /* ab171 */ fn_84a90(a0, a1, a2, a3, a4, a5);
    /* ab176 */ rcx = *(u64*)(rsp + 0x28);

    L_ab17b:
    /* ab17b */ r14d++;
    /* ab17e */ goto L_ab11a;

    L_ab180:
    /* ab180 */ rcx += 0x4;
    /* ab184 */ goto L_ab0f7;

    L_ab189:
    /* ab189 */ *(u32*)(rsp + 0x10)++;
    /* ab18d */ r15 += 0x110;
    /* ab194 */ goto L_ab0a9;

    L_ab199:
    /* ab199 */ rax = *(u64*)(rsp + 0x18);
    /* ab19e */ *(u32*)(rsp + 0x10) &= 0x0;
    /* ab1a3 */ r14 = (u64)(rax + 0x100);

    L_ab1aa:
    /* ab1aa */ esi = *(u32*)(rsp + 0x10);
    /* ab1ae */ /* cmp *(u32*)(rsp + 0x30), esi */
    /* ab1b2 */ if (((s32)*(u32*)(rsp + 0x30) <= (s32)esi)) goto L_ab29d;
    /* ab1b8 */ esi = *(u32*)(r14 - 0x18);
    /* ab1bc */ rdi = r14;
    /* ab1bf */ r15d ^= r15d;
    /* ab1c2 */ fn_937a0(a0, a1, a2, a3, a4, a5);
    /* ab1c7 */ r13 = *(u64*)(r14 - 0x8);
    /* ab1cb */ rax = (s32)*(u32*)(r14 - 0x10);
    /* ab1cf */ rax = (u64)(r13 rax * 4);
    /* ab1d4 */ *(u64*)(rsp + 0x28) = rax;

    L_ab1d9:
    /* ab1d9 */ rax = (u64)(r13 r15);
    /* ab1de */ /* cmp rax, *(u64*)(rsp + 0x28) */
    /* ab1e3 */ if (((u64)rax >= (u64)*(u64*)(rsp + 0x28))) goto L_ab270;
    /* ab1e9 */ eax = *(u32*)(r13 r15);
    /* ab1ee */ *(u32*)(rsp + 0x20) = eax;
    /* ab1f2 */ /* test eax, eax */
    /* ab1f4 */ if (((eax & eax) == 0)) goto L_ab267;
    /* ab1f6 */ /* asm: eax, r15d, 8 */
    /* ab1fa */ ebp ^= ebp;
    /* ab1fc */ *(u32*)(rsp + 0x34) = eax;

    L_ab200:
    /* ab200 */ eax = *(u32*)(rsp + 0x20);
    /* ab204 */ /* eax, ebp */
    /* ab207 */ if (/* ae */ flags) goto L_ab260;
    /* ab209 */ eax = *(u32*)(rsp + 0x34);
    /* ab20d */ eax += ebp;
    /* ab20f */ *(u32*)(rsp + 0x158) = eax;
    /* ab216 */ edi = *(u32*)(r14);
    /* ab219 */ /* cmp edi, *(u32*)(r14 + 0x4) */
    /* ab21d */ if ((edi != *(u32*)(r14 + 0x4))) goto L_ab242;
    /* ab21f */ push(0x8);
    /* ab221 */ esi = (u64)(rdi + 0x1);
    /* ab224 */ pop(rax);
    /* ab225 */ /* test edi, edi */
    /* ab227 */ if (((edi & edi) == 0)) goto L_ab235;
    /* ab229 */ eax = edi;
    /* ab22b */ push(0x2);
    /* ab22d */ pop(r11);
    /* ab22f */ /* sign extend for idiv */
    /* ab230 */ /* rax = rdx:rax s/ r11d */
    /* ab233 */ eax += edi;

    L_ab235:
    /* ab235 */ /* cmp esi, eax */
    /* ab237 */ rdi = r14;
    /* ab23a */ if (/* l */ flags) esi = eax;
    /* ab23d */ fn_937a0(a0, a1, a2, a3, a4, a5);

    L_ab242:
    /* ab242 */ rdx = (s32)*(u32*)(r14);
    /* ab245 */ rax = *(u64*)(r14 + 0x8);
    /* ab249 */ push(0x4);
    /* ab24b */ rdi = (u64)(rax rdx * 4);
    /* ab24f */ pop(rdx);
    /* ab250 */ rsi = (u64)(rsp + 0x158);
    /* ab258 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* ab25d */ *(u32*)(r14)++;

    L_ab260:
    /* ab260 */ ebp++;
    /* ab262 */ /* cmp ebp, 0x20 */
    /* ab265 */ if ((ebp != 0x20)) goto L_ab200;

    L_ab267:
    /* ab267 */ r15 += 0x4;
    /* ab26b */ goto L_ab1d9;

    L_ab270:
    /* ab270 */ rdi = *(u64*)(r14 - 0x8);
    /* ab274 */ /* test rdi, rdi */
    /* ab277 */ if (((rdi & rdi) == 0)) goto L_ab28d;
    /* ab279 */ *(u32*)(r14 - 0xC) &= 0x0;
    /* ab27e */ *(u32*)(r14 - 0x10) &= 0x0;
    /* ab283 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* ab288 */ *(u64*)(r14 - 0x8) &= 0x0;

    L_ab28d:
    /* ab28d */ *(u32*)(rsp + 0x10)++;
    /* ab291 */ r14 += 0x110;
    /* ab298 */ goto L_ab1aa;

    L_ab29d:
    /* ab29d */ rbp = (u64)(rbx + 0x10);
    /* ab2a1 */ r13d ^= r13d;

    L_ab2a4:
    /* ab2a4 */ /* cmp *(u32*)(rsp + 0x8), r13d */
    /* ab2a9 */ if (((s32)*(u32*)(rsp + 0x8) <= (s32)r13d)) goto L_ab2cf;
    /* ab2ab */ rdi = *(u64*)(rbp + 0x8);
    /* ab2af */ /* test rdi, rdi */
    /* ab2b2 */ if (((rdi & rdi) == 0)) goto L_ab2c6;
    /* ab2b4 */ *(u32*)(rbp + 0x4) &= 0x0;
    /* ab2b8 */ *(u32*)(rbp) &= 0x0;
    /* ab2bc */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* ab2c1 */ *(u64*)(rbp + 0x8) &= 0x0;

    L_ab2c6:
    /* ab2c6 */ r13d++;
    /* ab2c9 */ rbp += 0x20;
    /* ab2cd */ goto L_ab2a4;

    L_ab2cf:
    /* ab2cf */ /* test rbx, rbx */
    /* ab2d2 */ if (((rbx & rbx) == 0)) goto L_ab2dc;
    /* ab2d4 */ rdi = rbx;
    /* ab2d7 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_ab2dc:
    /* ab2dc */ /* test r12d, r12d */
    /* ab2df */ if (((r12d & r12d) == 0)) goto L_ab30f;
    /* ab2e1 */ push(0x8);
    /* ab2e3 */ pop(rbx);
    /* ab2e4 */ /* cmp r12d, ebx */
    /* ab2e7 */ if (((s32)r12d >= (s32)ebx)) ebx = r12d;
    /* ab2eb */ /* asm: rdi, rbx, 0x18 */
    /* ab2ef */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* ab2f4 */ /* asm: rdi, rbx, 0x1c */
    /* ab2f8 */ *(u64*)(rsp + 0x88) = rax;
    /* ab300 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* ab305 */ *(u64*)(rsp + 0x80) = rax;
    /* ab30d */ goto L_ab321;

    L_ab321:
    /* ab321 */ /* asm: edx, r12d, 0x18 */
    /* ab325 */ rdi = *(u64*)(rsp + 0x88);
    /* ab32d */ esi ^= esi;
    /* ab32f */ ebx ^= ebx;
    /* ab331 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* ab336 */ /* asm: edx, r12d, 0x1c */
    /* ab33a */ esi ^= esi;
    /* ab33c */ r12d ^= r12d;
    /* ab33f */ rdi = *(u64*)(rsp + 0x80);
    /* ab347 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* ab34c */ rax = *(u64*)(rsp);
    /* ab350 */ r13 = *(u64*)(rsp + 0x18);
    /* ab355 */ *(u32*)(rsp + 0x10) &= 0x0;
    /* ab35a */ ebp = *(u32*)(rax + 0x14);

    L_ab35d:
    /* ab35d */ /* cmp *(u32*)(rsp + 0x30), r12d */
    /* ab362 */ if (((s32)*(u32*)(rsp + 0x30) <= (s32)r12d)) goto L_ab542;
    /* ab368 */ ecx = *(u32*)(r13 + 0xE8);
    /* ab36f */ /* test ecx, ecx */
    /* ab371 */ if (((ecx & ecx) == 0)) goto L_ab533;
    /* ab377 */ rax = (s32)*(u32*)(rsp + 0x10);
    /* ab37c */ rdi = r12;
    /* ab37f */ *(u32*)(rsp + 0x10) += ecx;
    /* ab383 */ xmm2 = 0;
    /* ab386 */ rsi = *(u64*)(rsp + 0x80);
    /* ab38e */ rdi <<= 0x7;
    /* ab392 */ /* asm: rdx, rax, 0x18 */
    /* ab396 */ rdx += *(u64*)(rsp + 0x88);
    /* ab39e */ /* asm: rax, rax, 0x1c */
    /* ab3a2 */ *(u64*)(r13 + 0xC8) = rdx;
    /* ab3a9 */ rdx = (u64)(rsp + 0x138);
    /* ab3b1 */ r8 = (u64)(rsi rax);
    /* ab3b5 */ rax = *(u64*)(rsp);
    /* ab3b9 */ rsi = (u64)(rsp + 0x134);
    /* ab3c1 */ *(u64*)(r13 + 0xD0) = r8;
    /* ab3c8 */ rdi += *(u64*)(rax + 0x78);
    /* ab3cc */ fn_a3a10(a0, a1, a2, a3, a4, a5);
    /* ab3d1 */ xmm0 = *(f32*)(rdi + 0x1C);
    /* ab3d6 */ /* asm: xmm0, dword ptr [rdi + 0x44] */
    /* ab3db */ *(u32*)(r13 + 0xA4) &= 0x0;
    /* ab3e3 */ r14d = *(u32*)(rsp + 0x134);
    /* ab3eb */ r15d = *(u32*)(rsp + 0x138);
    /* ab3f3 */ *(u64*)(r13 + 0xB8) = r8;
    /* ab3fa */ rax = *(u64*)(r13 + 0x108);
    /* ab401 */ *(u8*)(r13 + 0xC0) = r14b;
    /* ab408 */ *(u8*)(r13 + 0xC1) = r15b;
    /* ab40f */ *(f32*)(r13 + 0xA0) = xmm0;
    /* ab418 */ xmm0 = *(f32*)(rdi + 0x1C);
    /* ab41d */ xmm1 = *(f32*)(rdi + 0x44);
    /* ab422 */ *(u64*)(r13 + 0xA8) = rax;
    /* ab429 */ eax = *(u32*)(r13 + 0x100);
    /* ab430 */ /* asm: xmm0, xmm2 */
    /* ab433 */ *(u32*)(r13 + 0xB0) = eax;
    /* ab43a */ if (/* be */ flags) goto L_ab44a;
    /* ab43c */ /* asm: xmm0, xmm1 */
    /* ab440 */ rdi = r13;
    /* ab443 */ fn_9f190(a0, a1, a2, a3, a4, a5);
    /* ab448 */ goto L_ab479;

    L_ab44a:
    /* ab44a */ rax = (s32)*(u32*)(r13 + 0x1C);
    /* ab44e */ rdx = *(u64*)(r13 + 0x8);
    /* ab452 */ /* asm: xmm0, xmmword ptr [rip + 0x3df37] */
    /* ab459 */ rdx = (u64)(rdx rax + 0x12);
    /* ab45e */ eax = (u8)*(u8*)(rdx);
    /* ab461 */ edx = (u8)*(u8*)(rdx + 0x1);
    /* ab465 */ /* asm: xmm0, xmm1 */
    /* ab469 */ eax <<= 0x8;
    /* ab46c */ eax += edx;
    /* ab46e */ eax = (u16)ax;
    /* ab471 */ /* asm: xmm1, eax */
    /* ab475 */ /* asm: xmm0, xmm1 */

    L_ab479:
    /* ab479 */ *(f32*)(rsp + 0x8) = xmm0;
    /* ab47f */ r11d ^= r11d;

    L_ab482:
    /* ab482 */ /* cmp *(u32*)(r13 + 0x100), r11d */
    /* ab489 */ if (((s32)*(u32*)(r13 + 0x100) <= (s32)r11d)) goto L_ab533;
    /* ab48f */ rax = *(u64*)(r13 + 0x108);
    /* ab496 */ rdi = r13;
    /* ab499 */ *(u64*)(rsp + 0x20) = r11;
    /* ab49e */ esi = *(u32*)(rax r11 * 4);
    /* ab4a2 */ fn_9eb80(a0, a1, a2, a3, a4, a5);
    /* ab4a7 */ /* asm: xmm1, r15d */
    /* ab4ac */ rdi = r13;
    /* ab4af */ rcx = (u64)(rsp + 0x140);
    /* ab4b7 */ /* asm: xmm1, dword ptr [rsp + 8] */
    /* ab4bd */ /* asm: xmm0, r14d */
    /* ab4c2 */ /* asm: esi, eax */
    /* ab4c3 */ /* asm: xmm0, dword ptr [rsp + 8] */
    /* ab4c9 */ rdx = (u64)(rsp + 0x13C);
    /* ab4d1 */ r9 = (u64)(rsp + 0x158);
    /* ab4d9 */ r8 = (u64)(rsp + 0x148);
    /* ab4e1 */ fn_a1370(a0, a1, a2, a3, a4, a5);
    /* ab4e6 */ eax = *(u32*)(rsp + 0x148);
    /* ab4ed */ r11 = *(u64*)(rsp + 0x20);
    /* ab4f2 */ eax += ebp;
    /* ab4f4 */ /* asm: rdx, r11, 0x18 */
    /* ab4f8 */ eax -= *(u32*)(rsp + 0x13C);
    /* ab4ff */ r11++;
    /* ab502 */ rdx += *(u64*)(r13 + 0xC8);
    /* ab509 */ eax = (u64)(r14 rax - 0x1);
    /* ab50e */ *(u32*)(rdx + 0x4) = eax;
    /* ab511 */ ecx = *(u32*)(rsp + 0x158);
    /* ab518 */ ecx += ebp;
    /* ab51a */ ecx -= *(u32*)(rsp + 0x140);
    /* ab521 */ ecx = (u64)(r15 rcx - 0x1);
    /* ab526 */ eax *= ecx;
    /* ab529 */ *(u32*)(rdx + 0x8) = ecx;
    /* ab52c */ ebx += eax;
    /* ab52e */ goto L_ab482;

    L_ab533:
    /* ab533 */ r12++;
    /* ab536 */ r13 += 0x110;
    /* ab53d */ goto L_ab35d;

    L_ab542:
    /* ab542 */ rax = *(u64*)(rsp);
    /* ab546 */ edx ^= edx;
    /* ab548 */ esi = *(u32*)(rax + 0x60);

    L_ab54b:
    /* ab54b */ /* cmp esi, edx */
    /* ab54d */ if (((s32)esi <= (s32)edx)) goto L_ab574;
    /* ab54f */ rax = *(u64*)(rsp);
    /* ab553 */ rcx = rdx;
    /* ab556 */ rdx++;
    /* ab559 */ rcx <<= 0x5;
    /* ab55d */ rcx += *(u64*)(rax + 0x68);
    /* ab561 */ eax = (u16)*(u16*)(rcx + 0x4);
    /* ab565 */ ecx = (u16)*(u16*)(rcx + 0x6);
    /* ab569 */ eax += ebp;
    /* ab56b */ ecx += ebp;
    /* ab56d */ eax *= ecx;
    /* ab570 */ ebx += eax;
    /* ab572 */ goto L_ab54b;

    L_ab574:
    /* ab574 */ /* asm: xmm0, ebx */
    /* ab578 */ fn_d6260(a0, a1, a2, a3, a4, a5);
    /* ab57d */ rax = *(u64*)(rsp);
    /* ab581 */ r15d = *(u32*)(rax + 0x10);
    /* ab585 */ *(u32*)(rax + 0x3C) &= 0x0;
    /* ab589 */ /* test r15d, r15d */
    /* ab58c */ if (((r15d & r15d) /* g */)) goto L_ab5ce;
    /* ab58e */ /* asm: eax, xmm0 */
    /* ab592 */ r15d = 0x1000;
    /* ab598 */ eax++;
    /* ab59a */ /* asm: xmm0, eax */
    /* ab59e */ /* asm: xmm0, dword ptr [rip + 0x3de77] */
    /* ab5a5 */ if (/* ae */ flags) goto L_ab5ce;
    /* ab5a7 */ /* asm: xmm0, dword ptr [rip + 0x3de72] */
    /* ab5ae */ r15d = 0x800;
    /* ab5b4 */ if (/* ae */ flags) goto L_ab5ce;
    /* ab5b6 */ /* asm: xmm0, dword ptr [rip + 0x3de67] */
    /* ab5bd */ /* asm: r15d, r15d */
    /* ab5c0 */ r15d &= 0xFFFFFE00;
    /* ab5c7 */ r15d += 0x400;

    L_ab5ce:
    /* ab5ce */ rax = *(u64*)(rsp);
    /* ab5d2 */ *(u32*)(rax + 0x38) = r15d;
    /* ab5d6 */ push(0x48);
    /* ab5d8 */ pop(rdi);
    /* ab5d9 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* ab5de */ edi = r15d;
    /* ab5e1 */ rdi <<= 0x4;
    /* ab5e5 */ *(u64*)(rsp + 0x8) = rax;
    /* ab5ea */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* ab5ef */ *(u64*)(rsp + 0x40) = rax;
    /* ab5f4 */ /* cmp *(u64*)(rsp + 0x8), 0x0 */
    /* ab5fa */ if ((*(u64*)(rsp + 0x8) == 0x0)) goto L_ab624;
    /* ab5fc */ /* test rax, rax */
    /* ab5ff */ if (((rax & rax) == 0)) goto L_ab612;
    /* ab601 */ rbx = *(u64*)(rsp + 0x40);
    /* ab606 */ eax = (u64)(r15 - 0x1);
    /* ab60a */ ecx ^= ecx;
    /* ab60c */ rdx = (u64)(rbx + 0x10);
    /* ab610 */ goto L_ab64b;

    L_ab64b:
    /* ab64b */ /* cmp ecx, eax */
    /* ab64d */ if (((s32)ecx >= (s32)eax)) goto L_ab65b;
    /* ab64f */ *(u64*)(rdx - 0x8) = rdx;
    /* ab653 */ ecx++;
    /* ab655 */ rdx += 0x10;
    /* ab659 */ goto L_ab64b;

    L_ab65b:
    /* ab65b */ rbx = *(u64*)(rsp + 0x40);
    /* ab660 */ rax <<= 0x4;
    /* ab664 */ *(u64*)(rbx rax + 0x8) &= 0x0;
    /* ab66a */ rax = *(u64*)(rsp + 0x8);
    /* ab66f */ *(u64*)(rax + 0x20) = rbx;
    /* ab673 */ rbx = *(u64*)(rsp + 0x8);
    /* ab678 */ rax += 0x28;
    /* ab67c */ *(u64*)(rax - 0x1C) = 0x1;
    /* ab684 */ *(u64*)(rbx + 0x18) = rax;
    /* ab688 */ eax = (u64)(r15 r15 - 0x1);
    /* ab68d */ /* sign extend for idiv */
    /* ab68e */ *(u32*)(rbx) = r15d;
    /* ab691 */ /* rax = rdx:rax s/ r15d */
    /* ab694 */ *(u32*)(rbx + 0x4) = 0x8000;
    /* ab69b */ *(u32*)(rbx + 0x14) = r15d;
    /* ab69f */ *(u32*)(rbx + 0x38) = r15d;
    /* ab6a3 */ *(u32*)(rbx + 0x3C) = 0x40000000;
    /* ab6aa */ *(u64*)(rbx + 0x28) &= 0x0;
    /* ab6af */ *(u64*)(rbx + 0x40) &= 0x0;
    /* ab6b4 */ *(u32*)(rbx + 0x8) = eax;
    /* ab6b7 */ rax = (u64)(rbx + 0x38);
    /* ab6bb */ *(u64*)(rbx + 0x30) = rax;
    /* ab6bf */ goto L_ab6ca;

    L_ab6ca:
    /* ab6ca */ rax = *(u64*)(rsp);
    /* ab6ce */ rsi = *(u64*)(rsp + 0x8);
    /* ab6d3 */ ebp ^= ebp;
    /* ab6d5 */ rdi = *(u64*)(rsp);
    /* ab6d9 */ eax = *(u32*)(rax + 0x14);
    /* ab6dc */ *(u32*)(rsp + 0x90) = eax;
    /* ab6e3 */ fn_a3ab0(a0, a1, a2, a3, a4, a5);
    /* ab6e8 */ rax = *(u64*)(rsp + 0x18);
    /* ab6ed */ rbx = (u64)(rax + 0xC8);

    L_ab6f4:
    /* ab6f4 */ /* cmp *(u32*)(rsp + 0x30), ebp */
    /* ab6f8 */ if (((s32)*(u32*)(rsp + 0x30) <= (s32)ebp)) goto L_ab749;
    /* ab6fa */ edx = *(u32*)(rbx + 0x20);
    /* ab6fd */ /* test edx, edx */
    /* ab6ff */ if (((edx & edx) == 0)) goto L_ab73e;
    /* ab701 */ rsi = *(u64*)(rbx);
    /* ab704 */ rdi = *(u64*)(rsp + 0x8);
    /* ab709 */ fn_9fa00(a0, a1, a2, a3, a4, a5);
    /* ab70e */ esi = *(u32*)(rbx + 0x20);
    /* ab711 */ ecx ^= ecx;

    L_ab713:
    /* ab713 */ /* cmp esi, ecx */
    /* ab715 */ if (((s32)esi <= (s32)ecx)) goto L_ab73e;
    /* ab717 */ /* asm: rdx, rcx, 0x18 */
    /* ab71b */ rdx += *(u64*)(rbx);
    /* ab71e */ /* cmp *(u32*)(rdx + 0x14), 0x0 */
    /* ab722 */ if ((*(u32*)(rdx + 0x14) == 0x0)) goto L_ab739;
    /* ab724 */ rdi = *(u64*)(rsp);
    /* ab728 */ eax = *(u32*)(rdx + 0x8);
    /* ab72b */ eax += *(u32*)(rdx + 0x10);
    /* ab72e */ edx = *(u32*)(rdi + 0x3C);
    /* ab731 */ /* cmp eax, edx */
    /* ab733 */ if (((s32)eax < (s32)edx)) eax = edx;
    /* ab736 */ *(u32*)(rdi + 0x3C) = eax;

    L_ab739:
    /* ab739 */ rcx++;
    /* ab73c */ goto L_ab713;

    L_ab73e:
    /* ab73e */ ebp++;
    /* ab740 */ rbx += 0x110;
    /* ab747 */ goto L_ab6f4;

    L_ab749:
    /* ab749 */ rbx = *(u64*)(rsp);
    /* ab74d */ rax = *(u64*)(rsp);
    /* ab751 */ xmm0 = *(f32*)(g_e9384);
    /* ab759 */ edi = *(u32*)(rbx + 0x38);
    /* ab75c */ eax = *(u32*)(rax + 0x3C);
    /* ab75f */ /* asm: xmm1, edi */
    /* ab763 */ edx = (u64)(rax + 0x1);
    /* ab766 */ eax--;
    /* ab768 */ ecx = eax;
    /* ab76a */ ecx >>= 0x1;
    /* ab76c */ eax |= ecx;
    /* ab76e */ /* asm: xmm0, xmm1 */
    /* ab772 */ ecx = eax;
    /* ab774 */ ecx >>= 0x2;
    /* ab777 */ eax |= ecx;
    /* ab779 */ ecx = eax;
    /* ab77b */ ecx >>= 0x4;
    /* ab77e */ eax |= ecx;
    /* ab780 */ ecx = eax;
    /* ab782 */ ecx >>= 0x8;
    /* ab785 */ eax |= ecx;
    /* ab787 */ ecx = eax;
    /* ab789 */ ecx >>= 0x10;
    /* ab78c */ eax |= ecx;
    /* ab78e */ eax++;
    /* ab790 */ /* test *(u8*)(rbx), 0x1 */
    /* ab793 */ if (((*(u8*)(rbx) & 0x1) != 0)) eax = edx;
    /* ab796 */ /* asm: xmm1, eax */
    /* ab79a */ *(u32*)(rbx + 0x3C) = eax;
    /* ab79d */ edi *= eax;
    /* ab7a0 */ *(f32*)(rbx + 0x40) = xmm0;
    /* ab7a5 */ xmm0 = *(f32*)(g_e9384);
    /* ab7ad */ rdi = (s32)edi;
    /* ab7b0 */ /* asm: xmm0, xmm1 */
    /* ab7b4 */ *(f32*)(rbx + 0x44) = xmm0;
    /* ab7b9 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* ab7be */ rbx = *(u64*)(rsp);
    /* ab7c2 */ esi ^= esi;
    /* ab7c4 */ edx = *(u32*)(rbx + 0x38);
    /* ab7c7 */ edx *= *(u32*)(rbx + 0x3C);
    /* ab7cb */ *(u64*)(rbx + 0x28) = rax;
    /* ab7cf */ /* asm: rdi, rax */
    /* ab7d1 */ rdx = (s32)edx;
    /* ab7d4 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* ab7d9 */ rax = *(u64*)(rsp);
    /* ab7dd */ r13 = *(u64*)(rsp + 0x18);
    /* ab7e2 */ *(u64*)(rsp + 0xD0) &= 0x0;
    /* ab7eb */ rax = *(u64*)(rax + 0x28);
    /* ab7ef */ *(u64*)(rsp + 0xA8) = rax;
    /* ab7f7 */ ebx = *(u32*)(rsp + 0xD0);
    /* ab7fe */ /* cmp *(u32*)(rsp + 0x30), ebx */
    /* ab802 */ if (((s32)*(u32*)(rsp + 0x30) <= (s32)ebx)) goto L_ace65;
    /* ab808 */ /* cmp *(u32*)(r13 + 0xE8), 0x0 */
}
