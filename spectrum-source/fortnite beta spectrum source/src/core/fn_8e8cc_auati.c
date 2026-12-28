// fn_8e8cc_auati
// address 0x8e8cc  size 0x2  instructions 147
// callers: (none)
// str 0x8f120 "AUATI"
// global g_83c80 (width 8)
// global g_83c90 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8e8cc_auati(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8e8cf */ *(u64*)(rbp + 0xBC8) = rax;
    /* 8e8d6 */ rax = (u64)&str_8f120; /* "AUATI" */
    /* 8e8dd */ *(u64*)(rbp + 0xBD0) = rax;
    /* 8e8e4 */ rax = (u64)&g_83c80;
    /* 8e8eb */ *(u64*)(rbp + 0xBE0) = rax;
    /* 8e8f2 */ rax = (u64)&g_83c90;
    /* 8e8f9 */ *(u64*)(rbp + 0xBF0) = rax;
    /* 8e900 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 8e905 */ esi ^= esi;
    /* 8e907 */ *(u64*)(rax + 0x8) &= 0x0;
    /* 8e90c */ rbx = rax;
    /* 8e90f */ *(u64*)(rax + 0x10) &= 0x0;
    /* 8e914 */ *(u64*)(rax + 0x18) &= 0x0;
    /* 8e919 */ *(u64*)(rax + 0x20) &= 0x0;
    /* 8e91e */ /* asm: rdi, rax */
    /* 8e920 */ push(0x38);
    /* 8e922 */ pop(rdx);
    /* 8e923 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 8e928 */ *(u64*)(rbx + 0x60) &= 0x0;
    /* 8e92d */ rdi = (u64)(rbx + 0x50);
    /* 8e931 */ *(u64*)(rbx + 0x68) &= 0x0;
    /* 8e936 */ *(u64*)(rbx + 0x70) &= 0x0;
    /* 8e93b */ *(u64*)(rbx + 0x78) &= 0x0;
    /* 8e940 */ *(u64*)(rbx + 0x80) &= 0x0;
    /* 8e948 */ fn_ad8b0(a0, a1, a2, a3, a4, a5);
    /* 8e94d */ *(u64*)(rbx + 0xA0) &= 0x0;
    /* 8e955 */ esi ^= esi;
    /* 8e957 */ rdi = (u64)(rbx + 0x90);
    /* 8e95e */ *(u64*)(rbx + 0xA8) &= 0x0;
    /* 8e966 */ push(0x20);
    /* 8e968 */ pop(rdx);
    /* 8e969 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 8e96e */ *(u64*)(rbx + 0x38) |= -0x1;
    /* 8e973 */ ecx = *(u32*)(rbp + 0x1ED0);
    /* 8e979 */ *(u64*)(rbx + 0xB0) &= 0x0;
    /* 8e981 */ *(u64*)(rbx + 0xB8) &= 0x0;
    /* 8e989 */ *(u64*)(rbx + 0xC0) &= 0x0;
    /* 8e991 */ *(u64*)(rbx + 0xC8) &= 0x0;
    /* 8e999 */ *(u64*)(rbx + 0x40) &= 0x0;
    /* 8e99e */ *(u64*)(rbx + 0x48) &= 0x0;
    /* 8e9a3 */ *(u64*)(rsp + 0x8) = rbx;
    /* 8e9a8 */ *(u32*)(rbx) = 0x11111111;
    /* 8e9ae */ /* cmp ecx, *(u32*)(rbp + 0x1ED4) */
    /* 8e9b4 */ if ((ecx != *(u32*)(rbp + 0x1ED4))) goto L_ext_8ea20; /* outside */
    /* 8e9b6 */ ebx = (u64)(rcx + 0x1);
    /* 8e9b9 */ /* test ecx, ecx */
    /* 8e9bb */ if (((ecx & ecx) != 0)) goto L_ext_8e9c7; /* outside */
    /* 8e9bd */ push(0x8);
    /* 8e9bf */ pop(rax);
    /* 8e9c0 */ /* cmp ebx, eax */
    /* 8e9c2 */ if (((s32)ebx < (s32)eax)) ebx = eax;
    /* 8e9c5 */ goto L_ext_8e9da;
    /* 8e9c7 */ eax = ecx;
    /* 8e9c9 */ push(0x2);
    /* 8e9cb */ pop(rsi);
    /* 8e9cc */ /* sign extend for idiv */
    /* 8e9cd */ /* rax = rdx:rax s/ esi */
    /* 8e9cf */ eax += ecx;
    /* 8e9d1 */ /* cmp eax, ebx */
    /* 8e9d3 */ if (((s32)eax >= (s32)ebx)) ebx = eax;
    /* 8e9d6 */ /* cmp ecx, ebx */
    /* 8e9d8 */ if (((s32)ecx >= (s32)ebx)) goto L_ext_8ea20; /* outside */
    /* 8e9da */ rdi = (s32)ebx;
    /* 8e9dd */ rdi <<= 0x3;
    /* 8e9e1 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 8e9e6 */ rsi = *(u64*)(rbp + 0x1ED8);
    /* 8e9ed */ /* asm: r12, rax */
    /* 8e9ef */ /* test rsi, rsi */
    /* 8e9f2 */ if (((rsi & rsi) == 0)) goto L_ext_8ea13; /* outside */
    /* 8e9f4 */ rdx = (s32)*(u32*)(rbp + 0x1ED0);
    /* 8e9fb */ rdi = r12;
    /* 8e9fe */ rdx <<= 0x3;
    /* 8ea02 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 8ea07 */ rdi = *(u64*)(rbp + 0x1ED8);
    /* 8ea0e */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 8ea13 */ *(u64*)(rbp + 0x1ED8) = r12;
    /* 8ea1a */ *(u32*)(rbp + 0x1ED4) = ebx;
    /* 8ea20 */ rdx = (s32)*(u32*)(rbp + 0x1ED0);
    /* 8ea27 */ rax = *(u64*)(rbp + 0x1ED8);
    /* 8ea2e */ push(0x8);
    /* 8ea30 */ rdi = (u64)(rax rdx * 8);
    /* 8ea34 */ pop(rdx);
    /* 8ea35 */ rsi = (u64)(rsp + 0x8);
    /* 8ea3a */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 8ea3f */ ecx = *(u32*)(rbp + 0x28EC);
    /* 8ea45 */ *(u32*)(rbp + 0x1ED0)++;
    /* 8ea4b */ *(u8*)(rsp + 0x7) = 0x0;
    /* 8ea50 */ /* cmp ecx, 0xC00 */
    /* 8ea56 */ if (((s32)ecx > (s32)0xC00)) goto L_ext_8ea81; /* outside */
    /* 8ea58 */ push(0x8);
    /* 8ea5a */ rdi = (u64)(rbp + 0x28E8);
    /* 8ea61 */ pop(rax);
    /* 8ea62 */ /* test ecx, ecx */
    /* 8ea64 */ if (((ecx & ecx) == 0)) goto L_ext_8ea70; /* outside */
    /* 8ea66 */ eax = ecx;
    /* 8ea68 */ push(0x2);
    /* 8ea6a */ pop(rsi);
    /* 8ea6b */ /* sign extend for idiv */
    /* 8ea6c */ /* rax = rdx:rax s/ esi */
    /* 8ea6e */ eax += ecx;
    /* 8ea70 */ edx = 0xC01;
    /* 8ea75 */ /* cmp eax, edx */
    /* 8ea77 */ if (((s32)eax >= (s32)edx)) edx = eax;
    /* 8ea7a */ esi = edx;
    /* 8ea7c */ fn_8e7e0(a0, a1, a2, a3, a4, a5);
    /* 8ea81 */ rbx = (s32)*(u32*)(rbp + 0x28E8);
    /* 8ea88 */ /* cmp ebx, 0xC00 */
    /* 8ea8e */ if (((s32)ebx > (s32)0xC00)) goto L_ext_8eab2; /* outside */
    /* 8ea90 */ rdi = *(u64*)(rbp + 0x28F0);
    /* 8ea97 */ push(0x1);
    /* 8ea99 */ pop(rdx);
    /* 8ea9a */ rdi += rbx;
    /* 8ea9d */ rbx++;
    /* 8eaa0 */ rsi = (u64)(rsp + 0x7);
    /* 8eaa5 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 8eaaa */ /* cmp ebx, 0xC01 */
    /* 8eab0 */ if ((ebx != 0xC01)) goto L_ext_8ea90; /* outside */
    /* 8eab2 */ *(u32*)(rbp + 0x28E8) = 0xC01;
    /* 8eabc */ esi = 0x200;
    /* 8eac1 */ r12 = 0x17FFF06FF;
    /* 8eacb */ r13 = 0xFFFFFFFFF001001;
    /* 8ead5 */ /* cmp esi, 0x23B */
    /* 8eadb */ ebx = (u64)(rsi + 0x1);
    /* 8eade */ if (/* g */ flags) goto L_ext_8eafa; /* outside */
    /* 8eae0 */ /* r13, rsi */
    /* 8eae4 */ if (/* ae */ flags) goto L_ext_8eb0b; /* outside */
    /* 8eae6 */ esi -= 0x200;
    /* 8eaec */ rdi = (u64)(rbp + 0x1470);
    /* 8eaf3 */ fn_84a90(a0, a1, a2, a3, a4, a5);
    /* 8eaf8 */ goto L_ext_8eb0b;
    /* 8eafa */ eax = (u64)(rsi - 0x254);
    /* 8eb00 */ /* cmp eax, 0x20 */
    /* 8eb03 */ if (((u32)eax > (u32)0x20)) goto L_ext_8eb0f; /* outside */
    /* 8eb05 */ /* r12, rax */
    /* 8eb09 */ goto L_ext_8eae4;
    /* 8eb0b */ esi = ebx;
    /* 8eb0d */ goto L_ext_8ead5;
    /* 8eb0f */ esi = ebx;
    /* 8eb11 */ /* cmp ebx, 0x29B */
    /* 8eb17 */ if ((ebx != 0x29B)) goto L_ext_8ead5; /* outside */
    /* 8eb19 */ *(u8*)(rbp) = 0x1;
    /* 8eb1d */ rsp += 0x58;
    /* 8eb21 */ pop(rbx);
    /* 8eb22 */ pop(rbp);
    /* 8eb23 */ pop(r12);
    /* 8eb25 */ pop(r13);
    /* 8eb27 */ return rax;
}
