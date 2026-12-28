// fn_10b50_islevelvisible
// address 0x10b50  size 0xcc  instructions 58
// callers: fn_8430_255s_31s_15s
// calls:   fn_15b30, fn_15b50
// str 0x32e1c "misc"
// str 0x33cc4 "faceacc"
// str 0x3d213 "IsLevelVisible"
// global g_40dd0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_10b50_islevelvisible(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 10b50 */ push(rbp);
    /* 10b51 */ rbp = rsp;
    /* 10b54 */ rsp -= 0x20;
    /* 10b58 */ *(u64*)(rbp - 0x10) = rdi;
    /* 10b5c */ rax = *(u64*)(rbp - 0x10);
    /* 10b60 */ eax = (s8)*(u8*)(rax);
    /* 10b63 */ /* cmp eax, 0x30 */
    /* 10b66 */ if (((s32)eax < (s32)0x30)) goto L_10b85;
    /* 10b68 */ rax = *(u64*)(rbp - 0x10);
    /* 10b6c */ eax = (s8)*(u8*)(rax);
    /* 10b6f */ /* cmp eax, 0x39 */
    /* 10b72 */ if (((s32)eax > (s32)0x39)) goto L_10b85;
    /* 10b74 */ rdi = *(u64*)(rbp - 0x10);
    /* 10b78 */ fn_15b50(a0, a1, a2, a3, a4, a5);
    /* 10b7d */ *(u32*)(rbp - 0x4) = eax;
    /* 10b80 */ goto L_ext_10c1c;

    L_10b85:
    /* 10b85 */ *(u32*)(rbp - 0x14) = 0x0;

    L_10b8c:
    /* 10b8c */ /* cmp *(u32*)(rbp - 0x14), 0x6 */
    /* 10b90 */ if (((s32)*(u32*)(rbp - 0x14) >= (s32)0x6)) goto L_10bc4;
    /* 10b92 */ rdi = *(u64*)(rbp - 0x10);
    /* 10b96 */ rcx = (s32)*(u32*)(rbp - 0x14);
    /* 10b9a */ rax = (u64)&g_40dd0;
    /* 10ba1 */ rsi = *(u64*)(rax rcx * 8);
    /* 10ba5 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 10baa */ /* cmp eax, 0x0 */
    /* 10bad */ if ((eax != 0x0)) goto L_10bb7;
    /* 10baf */ eax = *(u32*)(rbp - 0x14);
    /* 10bb2 */ *(u32*)(rbp - 0x4) = eax;
    /* 10bb5 */ goto L_ext_10c1c;

    L_10bb7:
    /* 10bb7 */ goto L_10bb9;

    L_10bb9:
    /* 10bb9 */ eax = *(u32*)(rbp - 0x14);
    /* 10bbc */ eax += 0x1;
    /* 10bbf */ *(u32*)(rbp - 0x14) = eax;
    /* 10bc2 */ goto L_10b8c;

    L_10bc4:
    /* 10bc4 */ rdi = *(u64*)(rbp - 0x10);
    /* 10bc8 */ rsi = (u64)&str_32e1c; /* "misc" */
    /* 10bcf */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 10bd4 */ /* cmp eax, 0x0 */
    /* 10bd7 */ if ((eax == 0x0)) goto L_10bee;
    /* 10bd9 */ rdi = *(u64*)(rbp - 0x10);
    /* 10bdd */ rsi = (u64)&str_3d213; /* "IsLevelVisible" */
    /* 10be4 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 10be9 */ /* cmp eax, 0x0 */
    /* 10bec */ if ((eax != 0x0)) goto L_10bf7;

    L_10bee:
    /* 10bee */ *(u32*)(rbp - 0x4) = 0x4;
    /* 10bf5 */ goto L_ext_10c1c;

    L_10bf7:
    /* 10bf7 */ rdi = *(u64*)(rbp - 0x10);
    /* 10bfb */ rsi = (u64)&str_33cc4; /* "faceacc" */
    /* 10c02 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 10c07 */ /* cmp eax, 0x0 */
    /* 10c0a */ if ((eax != 0x0)) goto L_10c15;
    /* 10c0c */ *(u32*)(rbp - 0x4) = 0x2;
    /* 10c13 */ goto L_ext_10c1c;

    L_10c15:
    /* 10c15 */ *(u32*)(rbp - 0x4) = 0xFFFFFFFF;
    /* 10c1c */ eax = *(u32*)(rbp - 0x4);
    /* 10c1f */ rsp += 0x20;
    /* 10c23 */ pop(rbp);
    /* 10c24 */ return rax;
}
