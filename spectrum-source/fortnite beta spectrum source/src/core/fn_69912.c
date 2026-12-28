// fn_69912
// address 0x69912  size 0x2e9  instructions 192
// callers: (none)
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_69912(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 69912 */ /* cmp *(u32*)(rsp + 0x8), edi */
    /* 69916 */ if (((s32)*(u32*)(rsp + 0x8) < (s32)edi)) goto L_ext_69828; /* outside */
    /* 6991c */ edx = ecx;
    /* 6991e */ rax = *(u64*)(rsp + 0x18);
    /* 69923 */ /* asm: rdx, rdx, 0x18 */
    /* 69927 */ rdx += *(u64*)(rsp);
    /* 6992b */ rdi = *(u64*)(rdx);
    /* 6992e */ /* cmp *(u64*)(rax), rdi */
    /* 69931 */ if ((*(u64*)(rax) != rdi)) goto L_69a42;
    /* 69937 */ esi = (u8)*(u8*)(rdx + 0xF);
    /* 6993b */ /* cmp *(u32*)(rsp + 0x28), esi */
    /* 6993f */ if (((u32)*(u32*)(rsp + 0x28) < (u32)esi)) goto L_69a42;
    /* 69945 */ eax = *(u32*)(rsp + 0x28);
    /* 69949 */ r13d = (u8)*(u8*)(rdx + 0xE);
    /* 6994e */ eax -= esi;
    /* 69950 */ rdi = r13;
    /* 69953 */ esi = (u64)(r13 rax);
    /* 69958 */ /* cmp *(u32*)(rsp + 0xC), esi */
    /* 6995c */ if (((u32)*(u32*)(rsp + 0xC) < (u32)esi)) goto L_69a42;
    /* 69962 */ r12d = (u16)*(u16*)(rdx + 0xC);
    /* 69967 */ esi ^= esi;
    /* 69969 */ r12 += rbx;
    /* 6996c */ rdi += r12;
    /* 6996f */ *(u64*)(rsp + 0x20) = rdi;

    L_69974:
    /* 69974 */ /* cmp r13d, esi */
    /* 69977 */ if (((s32)r13d <= (s32)esi)) goto L_699ac;
    /* 69979 */ rdi = *(u64*)(rsp + 0x20);
    /* 6997e */ r14d = esi;
    /* 69981 */ r14d >>= 0x3;
    /* 69985 */ r14d = (u8)*(u8*)(rdi r14);
    /* 6998a */ edi = esi;
    /* 6998c */ edi &= 0x7;
    /* 6998f */ /* r14d, edi */
    /* 69993 */ if (/* ae */ flags) goto L_699a7;
    /* 69995 */ r14d = (u64)(rax rsi);
    /* 69999 */ dil = *(u8*)(r12 rsi);
    /* 6999d */ /* cmp *(u8*)(r11 r14), dil */
    /* 699a1 */ if ((*(u8*)(r11 r14) != dil)) goto L_69a42;

    L_699a7:
    /* 699a7 */ rsi++;
    /* 699aa */ goto L_69974;

    L_699ac:
    /* 699ac */ edi = ecx;
    /* 699ae */ sil = *(u8*)(rsp rdi + 0x30);
    /* 699b3 */ esi++;
    /* 699b5 */ *(u8*)(rsp rdi + 0x30) = sil;
    /* 699ba */ sil--;
    /* 699bd */ if (/* ne */ flags) goto L_ext_69828; /* outside */
    /* 699c3 */ r13b = *(u8*)(rdx + 0x10);
    /* 699c7 */ rax += r11;
    /* 699ca */ esi = r13d;
    /* 699cd */ esi &= 0xFFFFFFFD;
    /* 699d0 */ sil--;
    /* 699d3 */ if (/* ne */ flags) goto L_699e6;
    /* 699d5 */ edi = (u8)*(u8*)(rdx + 0x11);
    /* 699d9 */ esi = (u8)*(u8*)(rdx + 0x12);
    /* 699dd */ esi += *(u32*)(rax rdi);
    /* 699e0 */ rsi = (s32)esi;
    /* 699e3 */ rax += rsi;

    L_699e6:
    /* 699e6 */ /* cmp rax, rbp */
    /* 699e9 */ if (((u64)rax < (u64)rbp)) goto L_ext_69828; /* outside */
    /* 699ef */ rsi = rax;
    /* 699f2 */ rsi -= rbp;
    /* 699f5 */ /* cmp rsi, 0x7FFFFFFF */
    /* 699fc */ if (((u64)rsi > (u64)0x7FFFFFFF)) goto L_ext_69828; /* outside */
    /* 69a02 */ rsi = (u64)(rsp + 0xB0);
    /* 69a0a */ edi ^= edi;

    L_69a0c:
    /* 69a0c */ r14 = *(u64*)(rsi + 0x108);
    /* 69a13 */ r12d = *(u32*)(rsi + 0x110);
    /* 69a1a */ r12 += r14;
    /* 69a1d */ /* cmp rax, r12 */
    /* 69a20 */ if (((u64)rax >= (u64)r12)) goto L_69be7;
    /* 69a26 */ /* cmp rax, r14 */
    /* 69a29 */ if (((u64)rax < (u64)r14)) goto L_69be7;
    /* 69a2f */ /* cmp r13b, 0x1 */
    /* 69a33 */ if ((r13b != 0x1)) goto L_69bd3;

    L_69a39:
    /* 69a39 */ eax -= ebp;
    /* 69a3b */ *(u32*)(rsp rcx * 4 + 0x210) = eax;

    L_69a42:
    /* 69a42 */ ecx = (u8)*(u8*)(rdx + 0x13);
    /* 69a46 */ goto L_ext_698f4;
    /* 69a4b */ r8++;
    /* 69a4e */ eax = (u64)(r8 + 0x8);
    /* 69a52 */ /* cmp *(u32*)(rsp + 0xC), eax */
    /* 69a56 */ if (((u32)*(u32*)(rsp + 0xC) >= (u32)eax)) goto L_ext_698d9; /* outside */
    /* 69a5c */ *(u32*)(rsp + 0x10)++;
    /* 69a60 */ r9 += 0x10;
    /* 69a64 */ goto L_ext_69887;
    /* 69a69 */ eax ^= eax;

    L_69a6b:
    /* 69a6b */ /* cmp *(u32*)(rsp + 0x8), eax */
    /* 69a6f */ if (((s32)*(u32*)(rsp + 0x8) <= (s32)eax)) goto L_69a80;
    /* 69a71 */ rax++;
    /* 69a74 */ /* cmp *(u8*)(rsp rax + 0x2F), 0x1 */
    /* 69a79 */ if ((*(u8*)(rsp rax + 0x2F) == 0x1)) goto L_69a6b;
    /* 69a7b */ goto L_ext_69828;

    L_69a80:
    /* 69a80 */ r12d = (u16)*(u16*)(rbx + 0x8);
    /* 69a85 */ edi = (u16)*(u16*)(rbx + 0x6);
    /* 69a89 */ eax ^= eax;
    /* 69a8b */ r12 += rbx;

    L_69a8e:
    /* 69a8e */ /* cmp edi, eax */
    /* 69a90 */ if (((s32)edi <= (s32)eax)) goto L_69b0d;
    /* 69a92 */ ecx = (u16)*(u16*)(r12 rax * 8 + 0x4);
    /* 69a98 */ /* cmp cx, r15w */
    /* 69a9c */ if (((u16)cx >= (u16)r15w)) goto L_ext_69828; /* outside */
    /* 69aa2 */ /* cmp *(u8*)(r12 rax * 8 + 0x6), 0x4 */
    /* 69aa8 */ if ((*(u8*)(r12 rax * 8 + 0x6) != 0x4)) goto L_ext_69828; /* outside */
    /* 69aae */ edx = *(u32*)(r12 rax * 8);
    /* 69ab2 */ esi = (u64)(rdx + 0x4);
    /* 69ab5 */ /* cmp esi, 0x3C000 */
    /* 69abb */ if (((u32)esi <= (u32)0x3C000)) goto L_69adb;
    /* 69abd */ esi = (u64)(rdx - 0x6FFFD);
    /* 69ac3 */ /* cmp esi, 0xFFF8FFFE */
    /* 69ac9 */ if (((u32)esi <= (u32)0xFFF8FFFE)) goto L_ext_69828; /* outside */
    /* 69acf */ /* cmp edx, 0x5FFFF */
    /* 69ad5 */ if (((u32)edx <= (u32)0x5FFFF)) goto L_ext_69828; /* outside */

    L_69adb:
    /* 69adb */ rsi = (u64)&g_3d810;
    /* 69ae2 */ esi = *(u32*)(rsi rdx - 0x3A000);
    /* 69ae9 */ edx = (u16)cx;
    /* 69aec */ r10 = *(u64*)(rsp);
    /* 69af0 */ /* asm: rdx, rdx, 0x18 */
    /* 69af4 */ /* cmp *(u32*)(r10 rdx + 0x8), esi */
    /* 69af9 */ if ((*(u32*)(r10 rdx + 0x8) == esi)) goto L_69b08;
    /* 69afb */ /* cmp *(u32*)(rsp rcx * 4 + 0x210), esi */
    /* 69b02 */ if ((*(u32*)(rsp rcx * 4 + 0x210) != esi)) goto L_ext_69828; /* outside */

    L_69b08:
    /* 69b08 */ rax++;
    /* 69b0b */ goto L_69a8e;

    L_69b0d:
    /* 69b0d */ push(0x7);
    /* 69b0f */ esi = 0x3C000;
    /* 69b14 */ pop(rdx);
    /* 69b15 */ r14 = (u64)&g_3d810;
    /* 69b1c */ r15 = (u64)(r14 - 0x20C60);
    /* 69b23 */ rdi = (u64)(r14 - 0x3A000);
    /* 69b2a */ call r15;
    /* 69b2d */ /* asm: ebp, eax */
    /* 69b2e */ /* test ebp, ebp */
    /* 69b30 */ if (((ebp & ebp) != 0)) goto L_ext_69828; /* outside */
    /* 69b36 */ push(0x7);
    /* 69b38 */ rdi = (u64)(r14 + 0x26000);
    /* 69b3f */ pop(rdx);
    /* 69b40 */ esi = 0x10000;
    /* 69b45 */ call r15;
    /* 69b48 */ /* test eax, eax */
    /* 69b4a */ eax = 0x0;
    /* 69b4f */ if (/* e */ flags) goto L_69b68;
    /* 69b51 */ push(0x5);
    /* 69b53 */ esi = 0x3C000;
    /* 69b58 */ pop(rdx);
    /* 69b59 */ rdi = (u64)(r14 - 0x3A000);
    /* 69b60 */ call r15;
    /* 69b63 */ goto L_ext_69bfb;

    L_69b68:
    /* 69b68 */ edx = (u16)*(u16*)(rbx + 0x6);
    /* 69b6c */ /* cmp edx, eax */
    /* 69b6e */ if (((s32)edx <= (s32)eax)) goto L_69b94;
    /* 69b70 */ edx = (u16)*(u16*)(r12 rax * 8 + 0x4);
    /* 69b76 */ rcx = (u64)&g_3d810;
    /* 69b7d */ esi = *(u32*)(rsp rdx * 4 + 0x210);
    /* 69b84 */ edx = *(u32*)(r12 rax * 8);
    /* 69b88 */ rax++;
    /* 69b8b */ *(u32*)(rcx rdx - 0x3A000) = esi;
    /* 69b92 */ goto L_69b68;

    L_69b94:
    /* 69b94 */ push(0x5);
    /* 69b96 */ esi = 0x10000;
    /* 69b9b */ pop(rdx);
    /* 69b9c */ rbx = (u64)&g_3d810;
    /* 69ba3 */ rdi = (u64)(rbx + 0x26000);
    /* 69baa */ r12 = (u64)(rbx - 0x20C60);
    /* 69bb1 */ call r12;
    /* 69bb4 */ push(0x5);
    /* 69bb6 */ rdi = (u64)(rbx - 0x3A000);
    /* 69bbd */ pop(rdx);
    /* 69bbe */ /* asm: ebp, eax */
    /* 69bbf */ esi = 0x3C000;
    /* 69bc4 */ call r12;
    /* 69bc7 */ ebp |= eax;
    /* 69bc9 */ bpl = (/* e */ flags ? 1 : 0); /* sete */
    /* 69bcd */ ebp = (u8)bpl;
    /* 69bd1 */ goto L_ext_69bfb;

    L_69bd3:
    /* 69bd3 */ r12d = *(u32*)(rsi + 0x114);
    /* 69bda */ r12d = ~r12d;
    /* 69bdd */ r12d &= 0x5;
    /* 69be1 */ if (/* e */ flags) goto L_69a39;

    L_69be7:
    /* 69be7 */ edi++;
    /* 69be9 */ rsi += 0x10;
    /* 69bed */ /* cmp edi, r10d */
    /* 69bf0 */ if (((u32)edi < (u32)r10d)) goto L_69a0c;
    /* 69bf6 */ goto L_ext_69828;
    /* 69bfb */ rsp += 0x418;
    /* 69c02 */ /* asm: ebp, eax */
    /* 69c03 */ pop(rbx);
    /* 69c04 */ pop(rbp);
    /* 69c05 */ pop(r12);
    /* 69c07 */ pop(r13);
    /* 69c09 */ pop(r14);
    /* 69c0b */ pop(r15);
    /* 69c0d */ return rax;
}
