// fn_d68d0
// address 0xd68d0  size 0x155  instructions 77
// callers: fn_d6da0, fn_d70e0, fn_daba0_infinity_landing_rejected_next_source
// global g_d4c960 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d68d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d68d0 */ /* test rdi, rdi */
    /* d68d3 */ if (((rdi & rdi) == 0)) goto L_d68db;
    /* d68d5 */ /* test *(u8*)(rdi + 0x8), 0x30 */
    /* d68d9 */ if (((*(u8*)(rdi + 0x8) & 0x30) == 0)) goto L_d68de;

    L_d68db:
    /* d68db */ eax ^= eax;
    /* d68dd */ return rax;

    L_d68de:
    /* d68de */ push(rbp);
    /* d68df */ rbp = rsp;
    /* d68e2 */ push(r15);
    /* d68e4 */ push(r14);
    /* d68e6 */ push(rbx);
    /* d68e7 */ push(rax);
    /* d68e8 */ rax = *(u64*)(rdi + 0x10);
    /* d68ec */ rcx = *(u64*)(g_d4c960);
    /* d68f3 */ /* test rax, rax */
    /* d68f6 */ rdx = (u64)(rcx + 0x12D69C50);
    /* d68fd */ sil = (/* ne */ flags ? 1 : 0); /* setne */
    /* d6901 */ r8b = (/* e */ flags ? 1 : 0); /* sete */
    /* d6905 */ /* cmp rax, rdx */
    /* d6908 */ r9b = ((rax == rdx) ? 1 : 0); /* sete */
    /* d690c */ r9b |= r8b;
    /* d690f */ if (/* ne */ flags) goto L_d6943;
    /* d6911 */ r8d ^= r8d;

    L_d6920:
    /* d6920 */ rax = *(u64*)(rax + 0x40);
    /* d6924 */ /* test rax, rax */
    /* d6927 */ r9b = (((rax & rax) != 0) ? 1 : 0); /* setne */
    /* d692b */ /* cmp r8d, 0x27 */
    /* d692f */ sil = (((u32)r8d < (u32)0x27) ? 1 : 0); /* setb */
    /* d6933 */ sil &= r9b;
    /* d6936 */ /* cmp rax, rdx */
    /* d6939 */ if ((rax == rdx)) goto L_d6943;
    /* d693b */ r8d++;
    /* d693e */ /* test sil, sil */
    /* d6941 */ if (((sil & sil) != 0)) goto L_d6920;

    L_d6943:
    /* d6943 */ /* test sil, sil */
    /* d6946 */ if (((sil & sil) == 0)) goto L_ext_d6abb; /* outside */
    /* d694c */ /* test *(u8*)(rdi + 0x5D), 0x2 */
    /* d6950 */ if (((*(u8*)(rdi + 0x5D) & 0x2) != 0)) goto L_ext_d6abb; /* outside */
    /* d6956 */ /* test *(u8*)(rdi + 0x1C4C), 0x2 */
    /* d695d */ if (((*(u8*)(rdi + 0x1C4C) & 0x2) != 0)) goto L_ext_d6abb; /* outside */
    /* d6963 */ /* test *(u8*)(rdi + 0x852), 0x10 */
    /* d696a */ if (((*(u8*)(rdi + 0x852) & 0x10) != 0)) goto L_ext_d6abb; /* outside */
    /* d6970 */ rax = *(u64*)(rdi + 0x1B0);
    /* d6977 */ rbx = *(u64*)(rdi + 0x818);
    /* d697e */ /* test rax, rax */
    /* d6981 */ if (((rax & rax) == 0)) goto L_ext_d6a25; /* outside */
    /* d6987 */ /* test *(u8*)(rax + 0x8), 0x30 */
    /* d698b */ if (((*(u8*)(rax + 0x8) & 0x30) != 0)) goto L_ext_d6a25; /* outside */
    /* d6991 */ rdx = *(u64*)(rax + 0x10);
    /* d6995 */ rcx += 0x11087810;
    /* d699c */ /* test rdx, rdx */
    /* d699f */ sil = (((rdx & rdx) != 0) ? 1 : 0); /* setne */
    /* d69a3 */ r8b = (((rdx & rdx) == 0) ? 1 : 0); /* sete */
    /* d69a7 */ /* cmp rdx, rcx */
    /* d69aa */ r9b = ((rdx == rcx) ? 1 : 0); /* sete */
    /* d69ae */ r9b |= r8b;
    /* d69b1 */ if (/* ne */ flags) goto L_d69d9;
    /* d69b3 */ r8d ^= r8d;

    L_d69b6:
    /* d69b6 */ rdx = *(u64*)(rdx + 0x40);
    /* d69ba */ /* test rdx, rdx */
    /* d69bd */ r9b = (((rdx & rdx) != 0) ? 1 : 0); /* setne */
    /* d69c1 */ /* cmp r8d, 0x27 */
    /* d69c5 */ sil = (((u32)r8d < (u32)0x27) ? 1 : 0); /* setb */
    /* d69c9 */ sil &= r9b;
    /* d69cc */ /* cmp rdx, rcx */
    /* d69cf */ if ((rdx == rcx)) goto L_d69d9;
    /* d69d1 */ r8d++;
    /* d69d4 */ /* test sil, sil */
    /* d69d7 */ if (((sil & sil) != 0)) goto L_d69b6;

    L_d69d9:
    /* d69d9 */ /* test sil, sil */
    /* d69dc */ if (((sil & sil) == 0)) goto L_ext_d6a25; /* outside */
    /* d69de */ ecx ^= ecx;
    /* d69e0 */ rdx = rax;
    /* d69e3 */ /* test *(u8*)(rdx + 0x8), 0x30 */
    /* d69e7 */ if (((*(u8*)(rdx + 0x8) & 0x30) != 0)) goto L_ext_d6a25; /* outside */
    /* d69e9 */ rdx = *(u64*)(rdx + 0x20);
}
