// fn_90813
// address 0x90813  size 0x2  instructions 146
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_90813(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 90815 */ fn_87e50(a0, a1, a2, a3, a4, a5);
    /* 9081a */ rdi = *(u64*)(rbx + 0x1E48);
    /* 90821 */ /* test rdi, rdi */
    /* 90824 */ if (((rdi & rdi) == 0)) goto L_ext_9083b; /* outside */
    /* 90826 */ *(u64*)(rbx + 0x1E40) &= 0x0;
    /* 9082e */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 90833 */ *(u64*)(rbx + 0x1E48) &= 0x0;
    /* 9083b */ rdi = *(u64*)(rbx + 0x1E58);
    /* 90842 */ /* test rdi, rdi */
    /* 90845 */ if (((rdi & rdi) == 0)) goto L_ext_9085c; /* outside */
    /* 90847 */ *(u64*)(rbx + 0x1E50) &= 0x0;
    /* 9084f */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 90854 */ *(u64*)(rbx + 0x1E58) &= 0x0;
    /* 9085c */ rdi = *(u64*)(rbx + 0x1E68);
    /* 90863 */ /* test rdi, rdi */
    /* 90866 */ if (((rdi & rdi) == 0)) goto L_ext_9087d; /* outside */
    /* 90868 */ *(u64*)(rbx + 0x1E60) &= 0x0;
    /* 90870 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 90875 */ *(u64*)(rbx + 0x1E68) &= 0x0;
    /* 9087d */ rdi = *(u64*)(rbx + 0x1EA8);
    /* 90884 */ /* test rdi, rdi */
    /* 90887 */ if (((rdi & rdi) == 0)) goto L_ext_9089e; /* outside */
    /* 90889 */ *(u64*)(rbx + 0x1EA0) &= 0x0;
    /* 90891 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 90896 */ *(u64*)(rbx + 0x1EA8) &= 0x0;
    /* 9089e */ rdi = *(u64*)(rbx + 0x1EB8);
    /* 908a5 */ /* test rdi, rdi */
    /* 908a8 */ if (((rdi & rdi) == 0)) goto L_ext_908bf; /* outside */
    /* 908aa */ *(u64*)(rbx + 0x1EB0) &= 0x0;
    /* 908b2 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 908b7 */ *(u64*)(rbx + 0x1EB8) &= 0x0;
    /* 908bf */ rdi = *(u64*)(rbx + 0x1EC8);
    /* 908c6 */ /* test rdi, rdi */
    /* 908c9 */ if (((rdi & rdi) == 0)) goto L_ext_908e0; /* outside */
    /* 908cb */ *(u64*)(rbx + 0x1EC0) &= 0x0;
    /* 908d3 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 908d8 */ *(u64*)(rbx + 0x1EC8) &= 0x0;
    /* 908e0 */ rdi = (u64)(rbx + 0x1ED0);
    /* 908e7 */ fn_90430(a0, a1, a2, a3, a4, a5);
    /* 908ec */ rdi = (u64)(rbx + 0x2238);
    /* 908f3 */ fn_904b0(a0, a1, a2, a3, a4, a5);
    /* 908f8 */ rdi = *(u64*)(rbx + 0x2268);
    /* 908ff */ /* test rdi, rdi */
    /* 90902 */ if (((rdi & rdi) == 0)) goto L_ext_90919; /* outside */
    /* 90904 */ *(u64*)(rbx + 0x2260) &= 0x0;
    /* 9090c */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 90911 */ *(u64*)(rbx + 0x2268) &= 0x0;
    /* 90919 */ rdi = *(u64*)(rbx + 0x2278);
    /* 90920 */ /* test rdi, rdi */
    /* 90923 */ if (((rdi & rdi) == 0)) goto L_ext_9093a; /* outside */
    /* 90925 */ *(u64*)(rbx + 0x2270) &= 0x0;
    /* 9092d */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 90932 */ *(u64*)(rbx + 0x2278) &= 0x0;
    /* 9093a */ ebp ^= ebp;
    /* 9093c */ rdi = *(u64*)(rbx + 0x21C0);
    /* 90943 */ /* cmp *(u32*)(rbx + 0x21B8), ebp */
    /* 90949 */ if (((s32)*(u32*)(rbx + 0x21B8) <= (s32)ebp)) goto L_ext_90963; /* outside */
    /* 9094b */ /* asm: rax, rbp, 0x28 */
    /* 9094f */ rdi = *(u64*)(rdi rax + 0x20);
    /* 90954 */ /* test rdi, rdi */
    /* 90957 */ if (((rdi & rdi) == 0)) goto L_ext_9095e; /* outside */
    /* 90959 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 9095e */ rbp++;
    /* 90961 */ goto L_ext_9093c;
    /* 90963 */ /* test rdi, rdi */
    /* 90966 */ if (((rdi & rdi) == 0)) goto L_ext_9097d; /* outside */
    /* 90968 */ *(u64*)(rbx + 0x21B8) &= 0x0;
    /* 90970 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 90975 */ *(u64*)(rbx + 0x21C0) &= 0x0;
    /* 9097d */ rdi = (u64)(rbx + 0x21E8);
    /* 90984 */ r12d ^= r12d;
    /* 90987 */ fn_90530(a0, a1, a2, a3, a4, a5);
    /* 9098c */ rdi = *(u64*)(rbx + 0x21E0);
    /* 90993 */ /* cmp *(u32*)(rbx + 0x21D8), r12d */
    /* 9099a */ if (((s32)*(u32*)(rbx + 0x21D8) <= (s32)r12d)) goto L_ext_909cc; /* outside */
    /* 9099c */ /* asm: rax, r12, 0x88 */
    /* 909a3 */ rbp = (u64)(rdi rax);
    /* 909a7 */ rdi = (u64)(rbp + 0x28);
    /* 909ab */ fn_a4ca0(a0, a1, a2, a3, a4, a5);
    /* 909b0 */ rdi = *(u64*)(rbp + 0x38);
    /* 909b4 */ fn_87d50(a0, a1, a2, a3, a4, a5);
    /* 909b9 */ rdi = *(u64*)(rbp + 0x18);
    /* 909bd */ /* test rdi, rdi */
    /* 909c0 */ if (((rdi & rdi) == 0)) goto L_ext_909c7; /* outside */
    /* 909c2 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 909c7 */ r12++;
    /* 909ca */ goto L_ext_9098c;
    /* 909cc */ /* test rdi, rdi */
    /* 909cf */ if (((rdi & rdi) == 0)) goto L_ext_909e6; /* outside */
    /* 909d1 */ *(u64*)(rbx + 0x21D8) &= 0x0;
    /* 909d9 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 909de */ *(u64*)(rbx + 0x21E0) &= 0x0;
    /* 909e6 */ rdi = *(u64*)(rbx + 0x2228);
    /* 909ed */ /* test rdi, rdi */
    /* 909f0 */ if (((rdi & rdi) == 0)) goto L_ext_90a07; /* outside */
    /* 909f2 */ *(u64*)(rbx + 0x2220) &= 0x0;
    /* 909fa */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 909ff */ *(u64*)(rbx + 0x2228) &= 0x0;
    /* 90a07 */ rdi = (u64)(rbx + 0x2308);
    /* 90a0e */ fn_905d0(a0, a1, a2, a3, a4, a5);
    /* 90a13 */ rdi = (u64)(rbx + 0x22F8);
    /* 90a1a */ fn_90600(a0, a1, a2, a3, a4, a5);
    /* 90a1f */ rdi = (u64)(rbx + 0x2508);
    /* 90a26 */ fn_8e730(a0, a1, a2, a3, a4, a5);
    /* 90a2b */ rdi = *(u64*)(rbx + 0x2520);
    /* 90a32 */ /* test rdi, rdi */
    /* 90a35 */ if (((rdi & rdi) == 0)) goto L_ext_90a4c; /* outside */
    /* 90a37 */ *(u64*)(rbx + 0x2518) &= 0x0;
    /* 90a3f */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 90a44 */ *(u64*)(rbx + 0x2520) &= 0x0;
    /* 90a4c */ rdi = (u64)(rbx + 0x2380);
    /* 90a53 */ fn_8e730(a0, a1, a2, a3, a4, a5);
    /* 90a58 */ rdi = (u64)(rbx + 0x2390);
    /* 90a5f */ fn_8e730(a0, a1, a2, a3, a4, a5);
    /* 90a64 */ rdi = (u64)(rbx + 0x23D8);
    /* 90a6b */ *(u32*)(rbx + 0x23D0) &= 0x0;
    /* 90a72 */ fn_8e730(a0, a1, a2, a3, a4, a5);
    /* 90a77 */ rdi = (u64)(rbx + 0x25D8);
    /* 90a7e */ fn_8e730(a0, a1, a2, a3, a4, a5);
    /* 90a83 */ rdi = *(u64*)(rbx + 0x25D0);
    /* 90a8a */ /* test rdi, rdi */
    /* 90a8d */ if (((rdi & rdi) == 0)) goto L_ext_90aa4; /* outside */
    /* 90a8f */ *(u64*)(rbx + 0x25C8) &= 0x0;
    /* 90a97 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 90a9c */ *(u64*)(rbx + 0x25D0) &= 0x0;
    /* 90aa4 */ /* cmp *(u64*)(rbx + 0x2670), 0x0 */
    /* 90aac */ if ((*(u64*)(rbx + 0x2670) == 0x0)) goto L_ext_90ab6; /* outside */
    /* 90aae */ *(u64*)(rbx + 0x2670) &= 0x0;
    /* 90ab6 */ rdi = (u64)(rbx + 0x2678);
    /* 90abd */ fn_8e730(a0, a1, a2, a3, a4, a5);
    /* 90ac2 */ rdi = (u64)(rbx + 0x26F8);
    /* 90ac9 */ fn_8e730(a0, a1, a2, a3, a4, a5);
    /* 90ace */ rdi = *(u64*)(rbx + 0x2710);
    /* 90ad5 */ /* test rdi, rdi */
    /* 90ad8 */ if (((rdi & rdi) == 0)) goto L_ext_90aef; /* outside */
    /* 90ada */ *(u64*)(rbx + 0x2708) &= 0x0;
    /* 90ae2 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 90ae7 */ *(u64*)(rbx + 0x2710) &= 0x0;
    /* 90aef */ *(u8*)(rbx) = 0x0;
    /* 90af2 */ *(u32*)(rbx + 0x2718) &= 0x0;
    /* 90af9 */ pop(rax);
    /* 90afa */ pop(rbx);
    /* 90afb */ pop(rbp);
    /* 90afc */ pop(r12);
    /* 90afe */ pop(r13);
    /* 90b00 */ return rax;
}
