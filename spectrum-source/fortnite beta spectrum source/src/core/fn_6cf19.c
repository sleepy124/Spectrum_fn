// fn_6cf19
// address 0x6cf19  size 0x10b  instructions 87
// callers: (none)
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6cf19(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6cf19 */ rsp -= 0x28;
    /* 6cf1d */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6cf22 */ /* asm: rbx, rax */
    /* 6cf24 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6cf29 */ /* test eax, eax */
    /* 6cf2b */ if (((eax & eax) != 0)) goto L_6d01b;
    /* 6cf31 */ /* test rbx, rbx */
    /* 6cf34 */ if (((rbx & rbx) != 0)) goto L_6cf3d;

    L_6cf36:
    /* 6cf36 */ eax ^= eax;
    /* 6cf38 */ goto L_ext_6d04e;

    L_6cf3d:
    /* 6cf3d */ /* cmp *(u32*)(rbx + 0x28), 0x0 */
    /* 6cf41 */ if ((*(u32*)(rbx + 0x28) == 0x0)) goto L_ext_6d024; /* outside */
    /* 6cf47 */ /* cmp *(u32*)(rbx + 0xAD50), 0x0 */
    /* 6cf4e */ if ((*(u32*)(rbx + 0xAD50) != 0x0)) goto L_ext_6d024; /* outside */
    /* 6cf54 */ /* test rsi, rsi */
    /* 6cf57 */ if (((rsi & rsi) == 0)) goto L_ext_6d024; /* outside */
    /* 6cf5d */ rax = (u64)&g_3d810;
    /* 6cf64 */ /* cmp *(u8*)(rax + 0xB408), 0x0 */
    /* 6cf6b */ if ((*(u8*)(rax + 0xB408) == 0x0)) goto L_ext_6d024; /* outside */
    /* 6cf71 */ fn_6f341(a0, a1, a2, a3, a4, a5);
    /* 6cf76 */ /* asm: r12, rax */
    /* 6cf78 */ rdi = r12;
    /* 6cf7b */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6cf80 */ /* test eax, eax */
    /* 6cf82 */ if (((eax & eax) == 0)) goto L_ext_6d024; /* outside */
    /* 6cf88 */ rbp = *(u64*)(r12 + 0x310);
    /* 6cf90 */ rdi = rbp;
    /* 6cf93 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6cf98 */ /* test eax, eax */
    /* 6cf9a */ if (((eax & eax) == 0)) goto L_ext_6d024; /* outside */
    /* 6cfa0 */ /* cmp *(u64*)(rbp + 0x9F0), r14 */
    /* 6cfa7 */ if ((*(u64*)(rbp + 0x9F0) != r14)) goto L_ext_6d024; /* outside */
    /* 6cfa9 */ rsi = (u64)(rsp + 0x8);
    /* 6cfae */ rdi = r12;
    /* 6cfb1 */ fn_67188(a0, a1, a2, a3, a4, a5);
    /* 6cfb6 */ /* test eax, eax */
    /* 6cfb8 */ if (((eax & eax) == 0)) goto L_ext_6d024; /* outside */
    /* 6cfba */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6cfbf */ /* test eax, eax */
    /* 6cfc1 */ if (((eax & eax) != 0)) goto L_ext_6d024; /* outside */
    /* 6cfc3 */ /* cmp *(u32*)(rbx + 0x28), 0x0 */
    /* 6cfc7 */ if ((*(u32*)(rbx + 0x28) == 0x0)) goto L_ext_6d024; /* outside */
    /* 6cfc9 */ rax = (u64)&g_3d810;
    /* 6cfd0 */ /* cmp *(u8*)(rax + 0xB408), 0x0 */
    /* 6cfd7 */ if ((*(u8*)(rax + 0xB408) == 0x0)) goto L_ext_6d024; /* outside */
    /* 6cfd9 */ rdi = r12;
    /* 6cfdc */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6cfe1 */ /* test eax, eax */
    /* 6cfe3 */ if (((eax & eax) == 0)) goto L_ext_6d024; /* outside */
    /* 6cfe5 */ rdi = rbp;
    /* 6cfe8 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6cfed */ /* test eax, eax */
    /* 6cfef */ if (((eax & eax) == 0)) goto L_ext_6d024; /* outside */
    /* 6cff1 */ /* cmp *(u64*)(r12 + 0x310), rbp */
    /* 6cff9 */ if ((*(u64*)(r12 + 0x310) != rbp)) goto L_ext_6d024; /* outside */
    /* 6cffb */ /* cmp *(u64*)(rbp + 0x9F0), r14 */
    /* 6d002 */ if ((*(u64*)(rbp + 0x9F0) != r14)) goto L_ext_6d024; /* outside */
    /* 6d004 */ rax = *(u64*)(rsp + 0x18);
    /* 6d009 */ xmm0 = *(v4f32*)(rsp + 0x8);
    /* 6d00e */ *(u64*)(r13 + 0x10) = rax;
    /* 6d012 */ al = 0x1;
    /* 6d014 */ *(v4f32*)(r13) = xmm0;
    /* 6d019 */ goto L_ext_6d04e;

    L_6d01b:
    /* 6d01b */ /* test rbx, rbx */
    /* 6d01e */ if (((rbx & rbx) == 0)) goto L_6cf36;
    /* 6d024 */ rax = *(u64*)(rbx + 0x130);
    /* 6d02b */ /* test rax, rax */
    /* 6d02e */ if (((rax & rax) == 0)) goto L_6cf36;
    /* 6d034 */ rsp += 0x28;
    /* 6d038 */ edx = (u8)r15b;
    /* 6d03c */ rsi = r13;
    /* 6d03f */ rdi = r14;
    /* 6d042 */ pop(rbx);
    /* 6d043 */ pop(rbp);
    /* 6d044 */ pop(r12);
    /* 6d046 */ pop(r13);
    /* 6d048 */ pop(r14);
    /* 6d04a */ pop(r15);
    /* 6d04c */ /* jmp rax */
    /* 6d04e */ rsp += 0x28;
    /* 6d052 */ pop(rbx);
    /* 6d053 */ pop(rbp);
    /* 6d054 */ pop(r12);
    /* 6d056 */ pop(r13);
    /* 6d058 */ pop(r14);
    /* 6d05a */ pop(r15);
    /* 6d05c */ return rax;
}
