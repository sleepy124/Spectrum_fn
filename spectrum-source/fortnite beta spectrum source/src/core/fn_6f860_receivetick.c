// fn_6f860_receivetick
// address 0x6f860  size 0xf5  instructions 200
// callers: (none)
// calls:   fn_6f830
// str 0x6fb2f "ReceiveTick"
// str 0x6fb3b "Tick"
// global g_6f810 (width 8)
// global g_6fb20 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f860_receivetick(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f860 */ push(r15);
    /* 6f862 */ push(r14);
    /* 6f864 */ push(r13);
    /* 6f866 */ push(r12);
    /* 6f868 */ r12 = rsi;
    /* 6f86b */ push(rbp);
    /* 6f86c */ push(rbx);
    /* 6f86d */ rbp = (u64)&g_6f810;
    /* 6f874 */ rax = (u64)(rbp - 0x82A);
    /* 6f87b */ rsp -= 0x28;
    /* 6f87f */ *(u64*)(rsp) = rdi;
    /* 6f883 */ *(u64*)(rsp + 0x8) = rdx;
    /* 6f888 */ call rax;
    /* 6f88a */ /* test eax, eax */
    /* 6f88c */ if (((eax & eax) == 0)) goto L_6f897;

    L_6f88e:
    /* 6f88e */ push(0x1);
    /* 6f890 */ pop(r14);
    /* 6f892 */ goto L_ext_6fb0a;

    L_6f897:
    /* 6f897 */ eax = *(u32*)(rbp - 0xCFF8);
    /* 6f89d */ rbx = (u64)(rbp - 0xD000);
    /* 6f8a4 */ /* cmp eax, 0x2 */
    /* 6f8a7 */ if ((eax != 0x2)) goto L_6f8b5;
    /* 6f8a9 */ rax = (u64)(rbp - 0x22F1);
    /* 6f8b0 */ goto L_ext_6fae2;

    L_6f8b5:
    /* 6f8b5 */ r13d = *(u32*)(rbp - 0x26EFC);
    /* 6f8bc */ /* test r13d, r13d */
    /* 6f8bf */ if (((r13d & r13d) != 0)) goto L_6f88e;
    /* 6f8c1 */ /* cmp *(u64*)(rsp), 0x0 */
    /* 6f8c6 */ if ((*(u64*)(rsp) == 0x0)) goto L_6f88e;
    /* 6f8c8 */ /* test r12, r12 */
    /* 6f8cb */ if (((r12 & r12) == 0)) goto L_6f88e;
    /* 6f8cd */ /* cmp *(u32*)(r12 + 0x18), 0x0 */
    /* 6f8d3 */ if (((s32)*(u32*)(r12 + 0x18) <= (s32)0x0)) goto L_6f88e;
    /* 6f8d5 */ eax = *(u32*)(rbp - 0xD000);
    /* 6f8db */ /* cmp eax, 0x2 */
    /* 6f8de */ if ((eax != 0x2)) goto L_6f8f0;

    L_6f8e0:
    /* 6f8e0 */ r13d = *(u32*)(r12 + 0x18);
    /* 6f8e5 */ /* cmp *(u32*)(rbx + 0x4), r13d */
    /* 6f8e9 */ if ((*(u32*)(rbx + 0x4) != r13d)) goto L_ext_6f965; /* outside */
    /* 6f8eb */ goto L_ext_6f975;

    L_6f8f0:
    /* 6f8f0 */ push(0x1);
    /* 6f8f2 */ eax = r13d;
    /* 6f8f5 */ pop(rdx);
    /* 6f8f6 */ /* asm: dword ptr [rbx], edx */
    /* 6f8fa */ if (/* ne */ flags) goto L_6f88e;
    /* 6f8fc */ r15 = (u64)(rbp - 0x68080);
    /* 6f903 */ rdi = (u64)&g_6fb20;
    /* 6f90a */ call r15;
    /* 6f90d */ rdi = (u64)&str_6fb2f; /* "ReceiveTick" */
    /* 6f914 */ *(u64*)(rsp + 0x10) = rax;
    /* 6f919 */ call r15;
    /* 6f91c */ rdi = (u64)&str_6fb3b; /* "Tick" */
    /* 6f923 */ /* asm: r14, rax */
    /* 6f925 */ call r15;
    /* 6f928 */ rcx = *(u64*)(rsp + 0x10);
    /* 6f92d */ *(u32*)(rbx + 0xC) = r14d;
    /* 6f931 */ *(u32*)(rbx + 0x10) = eax;
    /* 6f934 */ /* test ecx, ecx */
    /* 6f936 */ *(u32*)(rbx + 0x4) = ecx;
    /* 6f939 */ cl = (/* g */ flags ? 1 : 0); /* setg */
    /* 6f93c */ /* test r14d, r14d */
    /* 6f93f */ dl = (((r14d & r14d) /* g */) ? 1 : 0); /* setg */
    /* 6f942 */ /* test cl, dl */
    /* 6f944 */ if (((cl & dl) == 0)) goto L_6f953;
    /* 6f946 */ /* test eax, eax */
    /* 6f948 */ if (((eax & eax) /* le */)) goto L_6f953;
    /* 6f94a */ push(0x1);
    /* 6f94c */ pop(r13);
    /* 6f94e */ push(0x2);
    /* 6f950 */ pop(rax);
    /* 6f951 */ goto L_ext_6f955;

    L_6f953:
    /* 6f953 */ eax ^= eax;
    /* 6f955 */ *(u32*)(rbp - 0xD000) = eax;
    /* 6f95b */ /* test r13d, r13d */
    /* 6f95e */ if (((r13d & r13d) != 0)) goto L_6f8e0;
    /* 6f960 */ goto L_6f88e;
    /* 6f965 */ /* cmp *(u32*)(rbx + 0xC), r13d */
    /* 6f969 */ if ((*(u32*)(rbx + 0xC) == r13d)) goto L_ext_6f975; /* outside */
    /* 6f96b */ /* cmp *(u32*)(rbx + 0x10), r13d */
    /* 6f96f */ if ((*(u32*)(rbx + 0x10) != r13d)) goto L_6f88e;
    /* 6f975 */ rdi = *(u64*)(rsp);
    /* 6f979 */ fn_6f830(a0, a1, a2, a3, a4, a5);
    /* 6f97e */ /* asm: r14d, eax */
    /* 6f980 */ /* test r14d, r14d */
    /* 6f983 */ if (((r14d & r14d) == 0)) goto L_6f88e;
    /* 6f989 */ rax = (u64)&g_6f810;
    /* 6f990 */ rax -= 0x680A0;
    /* 6f996 */ call rax;
    /* 6f998 */ rdi = rax;
    /* 6f99b */ *(u64*)(rsp + 0x10) = rax;
    /* 6f9a0 */ fn_6f830(a0, a1, a2, a3, a4, a5);
    /* 6f9a5 */ /* test eax, eax */
    /* 6f9a7 */ if (((eax & eax) == 0)) goto L_ext_6fb0a; /* outside */
    /* 6f9ad */ rcx = *(u64*)(rsp + 0x10);
    /* 6f9b2 */ *(u32*)(rsp + 0x1C) = eax;
    /* 6f9b6 */ r15 = *(u64*)(rcx + 0xB70);
    /* 6f9bd */ rcx = *(u64*)(rcx + 0x110);
    /* 6f9c4 */ rdi = r15;
    /* 6f9c7 */ *(u64*)(rsp + 0x10) = rcx;
    /* 6f9cc */ fn_6f830(a0, a1, a2, a3, a4, a5);
    /* 6f9d1 */ /* asm: r14d, eax */
    /* 6f9d3 */ /* test r14d, r14d */
    /* 6f9d6 */ if (((r14d & r14d) == 0)) goto L_ext_6fafe; /* outside */
    /* 6f9dc */ rcx = *(u64*)(rsp + 0x10);
    /* 6f9e1 */ /* test rcx, rcx */
    /* 6f9e4 */ if (((rcx & rcx) != 0)) goto L_ext_6fa05; /* outside */
    /* 6f9e6 */ rsi = *(u64*)(r15 + 0x70);
    /* 6f9ea */ r15 = *(u64*)(r15 + 0x78);
    /* 6f9ee */ rdi = rsi;
    /* 6f9f1 */ *(u64*)(rsp + 0x10) = rsi;
    /* 6f9f6 */ fn_6f830(a0, a1, a2, a3, a4, a5);
    /* 6f9fb */ /* test eax, eax */
    /* 6f9fd */ if (((eax & eax) == 0)) goto L_ext_6fb0a; /* outside */
    /* 6fa03 */ goto L_ext_6fa16;
    /* 6fa05 */ rdi = rcx;
    /* 6fa08 */ fn_6f830(a0, a1, a2, a3, a4, a5);
    /* 6fa0d */ /* test eax, eax */
    /* 6fa0f */ if (((eax & eax) != 0)) goto L_ext_6f9e6; /* outside */
    /* 6fa11 */ goto L_ext_6fb0a;
    /* 6fa16 */ rsi = *(u64*)(rsp + 0x10);
    /* 6fa1b */ *(u32*)(rsp + 0x10) = eax;
    /* 6fa1f */ rdi = *(u64*)(rsi + 0x30);
    /* 6fa23 */ fn_6f830(a0, a1, a2, a3, a4, a5);
    /* 6fa28 */ /* asm: r14d, eax */
    /* 6fa2a */ /* test r14d, r14d */
    /* 6fa2d */ if (((r14d & r14d) == 0)) goto L_ext_6fb05; /* outside */
    /* 6fa33 */ rdi = r15;
    /* 6fa36 */ fn_6f830(a0, a1, a2, a3, a4, a5);
    /* 6fa3b */ /* asm: ecx, eax */
    /* 6fa3c */ /* test ecx, ecx */
    /* 6fa3e */ if (((ecx & ecx) == 0)) goto L_ext_6fb0a; /* outside */
    /* 6fa44 */ rdx = *(u64*)(r15 + 0x38);
    /* 6fa48 */ esi = *(u32*)(r15 + 0x40);
    /* 6fa4c */ /* test rdx, rdx */
    /* 6fa4f */ if (((rdx & rdx) == 0)) goto L_ext_6fa55; /* outside */
    /* 6fa51 */ /* test esi, esi */
    /* 6fa53 */ if (((esi & esi) /* g */)) goto L_ext_6fa5d; /* outside */
    /* 6fa55 */ r14d = ecx;
    /* 6fa58 */ goto L_ext_6fb0a;
    /* 6fa5d */ eax = *(u32*)(r15 + 0x44);
    /* 6fa61 */ push(0x4);
    /* 6fa63 */ pop(rdi);
    /* 6fa64 */ /* cmp eax, edi */
    /* 6fa66 */ if (((s32)eax > (s32)edi)) eax = edi;
    /* 6fa69 */ /* cmp esi, eax */
    /* 6fa6b */ if (((s32)esi > (s32)eax)) goto L_ext_6fa55; /* outside */
    /* 6fa6d */ r15 = *(u64*)(rdx);
    /* 6fa70 */ *(u32*)(rsp + 0x10) = ecx;
    /* 6fa74 */ rdi = r15;
    /* 6fa77 */ fn_6f830(a0, a1, a2, a3, a4, a5);
    /* 6fa7c */ ecx = *(u32*)(rsp + 0x10);
    /* 6fa80 */ /* asm: r14d, eax */
    /* 6fa82 */ /* test r14d, r14d */
    /* 6fa85 */ if (((r14d & r14d) == 0)) goto L_ext_6fa55; /* outside */
    /* 6fa87 */ rdi = *(u64*)(r15 + 0x30);
    /* 6fa8b */ fn_6f830(a0, a1, a2, a3, a4, a5);
    /* 6fa90 */ /* test eax, eax */
    /* 6fa92 */ if (((eax & eax) == 0)) goto L_ext_6fb0a; /* outside */
    /* 6fa94 */ /* cmp *(u32*)(rbx + 0x18), 0x0 */
    /* 6fa98 */ if ((*(u32*)(rbx + 0x18) != 0x0)) goto L_ext_6fa9e; /* outside */
    /* 6fa9a */ *(u32*)(rbx + 0x18) = r13d;
    /* 6fa9e */ *(u32*)(rbx + 0x1C) = r13d;
    /* 6faa2 */ rdx = (u64)&g_6f810;
    /* 6faa9 */ /* cmp *(u32*)(rdx - 0x26EF8), 0x0 */
    /* 6fab0 */ if ((*(u32*)(rdx - 0x26EF8) == 0x0)) goto L_ext_6facf; /* outside */
    /* 6fab2 */ edx = *(u32*)(rdx - 0x26EF4);
    /* 6fab8 */ /* cmp *(u32*)(rbx + 0x4), edx */
    /* 6fabb */ if ((*(u32*)(rbx + 0x4) != edx)) goto L_ext_6facf; /* outside */
    /* 6fabd */ /* cmp *(u32*)(rbx + 0x14), 0x0 */
    /* 6fac1 */ if ((*(u32*)(rbx + 0x14) != 0x0)) goto L_ext_6facc; /* outside */
    /* 6fac3 */ *(u32*)(rbx + 0x14) = 0x1;
    /* 6faca */ goto L_ext_6facf;
    /* 6facc */ push(0x2);
    /* 6face */ pop(rax);
    /* 6facf */ *(u32*)(rbp - 0xCFF8) = eax;
    /* 6fad5 */ rax = (u64)&g_6f810;
    /* 6fadc */ rax -= 0x22F1;
    /* 6fae2 */ rdx = *(u64*)(rsp + 0x8);
    /* 6fae7 */ rdi = *(u64*)(rsp);
    /* 6faeb */ rsp += 0x28;
    /* 6faef */ rsi = r12;
    /* 6faf2 */ pop(rbx);
    /* 6faf3 */ pop(rbp);
    /* 6faf4 */ pop(r12);
    /* 6faf6 */ pop(r13);
    /* 6faf8 */ pop(r14);
    /* 6fafa */ pop(r15);
    /* 6fafc */ /* jmp rax */
    /* 6fafe */ r14d = *(u32*)(rsp + 0x1C);
    /* 6fb03 */ goto L_ext_6fb0a;
    /* 6fb05 */ r14d = *(u32*)(rsp + 0x10);
    /* 6fb0a */ rsp += 0x28;
    /* 6fb0e */ /* asm: r14d, eax */
    /* 6fb10 */ pop(rbx);
    /* 6fb11 */ pop(rbp);
    /* 6fb12 */ pop(r12);
    /* 6fb14 */ pop(r13);
    /* 6fb16 */ pop(r14);
    /* 6fb18 */ pop(r15);
    /* 6fb1a */ return rax;
}
