// fn_10920
// address 0x10920  size 0xd3  instructions 69
// callers: fn_fd40_seq_level_sequence_matching_s
// calls:   fn_15a90, fn_15ab0, fn_15ac0, fn_15ba0, fn_15bb0, fn_d2b0, fn_d390
// global g_3c220 (width 8)
// global g_41830 (width 8)
// global g_4add0 (width 8)
// global g_4ae18 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_10920(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 10920 */ push(rbp);
    /* 10921 */ rbp = rsp;
    /* 10924 */ rsp -= 0x1A0;
    /* 1092b */ *(u64*)(rbp - 0x8) = rdi;
    /* 1092f */ *(u64*)(rbp - 0x10) = rsi;
    /* 10933 */ *(u32*)(rbp - 0x14) = edx;
    /* 10936 */ rdi = (u64)(rbp - 0x70);
    /* 1093a */ esi ^= esi;
    /* 1093c */ edx = 0x50;
    /* 10941 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 10946 */ rdi = (u64)(rbp - 0x70);
    /* 1094a */ rsi = *(u64*)(rbp - 0x8);
    /* 1094e */ edx = 0x38;
    /* 10953 */ fn_15bb0(a0, a1, a2, a3, a4, a5);
    /* 10958 */ rax = *(u64*)(g_41830);
    /* 1095f */ rdi = *(u64*)(g_4add0);
    /* 10966 */ rsi = *(u64*)(g_4ae18);
    /* 1096d */ rdx = (u64)(rbp - 0x70);
    /* 10971 */ call rax;
    /* 10973 */ rdi = (u64)(rbp - 0x70);
    /* 10977 */ rdi += 0x38;
    /* 1097b */ rsi = (u64)(rbp - 0x170);
    /* 10982 */ edx = 0x100;
    /* 10987 */ fn_d2b0(a0, a1, a2, a3, a4, a5);
    /* 1098c */ rdi = (u64)(rbp - 0x70);
    /* 10990 */ rdi += 0x38;
    /* 10994 */ fn_d390(a0, a1, a2, a3, a4, a5);
    /* 10999 */ rdi = (u64)(rbp - 0x170);
    /* 109a0 */ esi = 0x27;
    /* 109a5 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 109aa */ *(u64*)(rbp - 0x178) = rax;
    /* 109b1 */ rax = *(u64*)(rbp - 0x10);
    /* 109b5 */ *(u64*)(rbp - 0x190) = rax;
    /* 109bc */ rax = (s32)*(u32*)(rbp - 0x14);
    /* 109c0 */ *(u64*)(rbp - 0x188) = rax;
    /* 109c7 */ /* cmp *(u64*)(rbp - 0x178), 0x0 */
    /* 109cf */ if ((*(u64*)(rbp - 0x178) == 0x0)) goto L_109e5;
    /* 109d1 */ rax = *(u64*)(rbp - 0x178);
    /* 109d8 */ rax += 0x1;
    /* 109dc */ *(u64*)(rbp - 0x198) = rax;
    /* 109e3 */ goto L_ext_109f3;

    L_109e5:
    /* 109e5 */ rax = (u64)(rbp - 0x170);
    /* 109ec */ *(u64*)(rbp - 0x198) = rax;
    /* 109f3 */ rsi = *(u64*)(rbp - 0x188);
    /* 109fa */ rdi = *(u64*)(rbp - 0x190);
    /* 10a01 */ rcx = *(u64*)(rbp - 0x198);
    /* 10a08 */ rdx = (u64)&g_3c220;
    /* 10a0f */ al = 0x0;
    /* 10a11 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 10a16 */ rdi = *(u64*)(rbp - 0x10);
    /* 10a1a */ fn_15ba0(a0, a1, a2, a3, a4, a5);
    /* 10a1f */ *(u32*)(rbp - 0x17C) = eax;
    /* 10a25 */ /* cmp *(u32*)(rbp - 0x17C), 0x0 */
    /* 10a2c */ if ((*(u32*)(rbp - 0x17C) == 0x0)) goto L_ext_10a5b; /* outside */
    /* 10a2e */ rax = *(u64*)(rbp - 0x10);
    /* 10a32 */ ecx = *(u32*)(rbp - 0x17C);
    /* 10a38 */ ecx -= 0x1;
    /* 10a3b */ rcx = (s32)ecx;
    /* 10a3e */ eax = (s8)*(u8*)(rax rcx);
    /* 10a42 */ /* cmp eax, 0x27 */
    /* 10a45 */ if ((eax != 0x27)) goto L_ext_10a5b; /* outside */
    /* 10a47 */ rax = *(u64*)(rbp - 0x10);
    /* 10a4b */ ecx = *(u32*)(rbp - 0x17C);
    /* 10a51 */ ecx -= 0x1;
    /* 10a54 */ rcx = (s32)ecx;
    /* 10a57 */ *(u8*)(rax rcx) = 0x0;
    /* 10a5b */ rsp += 0x1A0;
    /* 10a62 */ pop(rbp);
    /* 10a63 */ return rax;
}
