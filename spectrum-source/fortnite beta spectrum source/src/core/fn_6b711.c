// fn_6b711
// address 0x6b711  size 0x14  instructions 131
// callers: (none)
// global g_3d810 (width 8)
// global g_74018 (width 16)
// global g_744b8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6b711(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6b711 */ rsp -= 0x58;
    /* 6b715 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6b71a */ /* test rax, rax */
    /* 6b71d */ if (((rax & rax) == 0)) goto L_ext_6b932; /* outside */
    /* 6b723 */ /* asm: rbx, rax */
    /* 6b725 */ rax = *(u64*)(rbx + 0xAD48);
    /* 6b72c */ /* test rax, rax */
    /* 6b72f */ if (((rax & rax) == 0)) goto L_ext_6b932; /* outside */
    /* 6b735 */ ebp = *(u32*)(rbx + 0xAD50);
    /* 6b73b */ r15 = rsi;
    /* 6b73e */ r12 = rdx;
    /* 6b741 */ rdi = (u64)(rsp + 0x20);
    /* 6b746 */ *(u32*)(rbx + 0xAD50) = 0x1;
    /* 6b750 */ call rax;
    /* 6b752 */ xmm5 = *(f64*)(rsp + 0x20);
    /* 6b758 */ xmm6 = *(f64*)(rsp + 0x28);
    /* 6b75e */ *(u32*)(rbx + 0xAD50) = ebp;
    /* 6b764 */ xmm7 = *(f64*)(rsp + 0x30);
    /* 6b76a */ *(f64*)(rsp + 0x10) = xmm5;
    /* 6b770 */ *(f64*)(rsp + 0x8) = xmm6;
    /* 6b776 */ *(f64*)(rsp + 0x18) = xmm7;
    /* 6b77c */ /* test ebp, ebp */
    /* 6b77e */ if (((ebp & ebp) != 0)) goto L_ext_6b94d; /* outside */
    /* 6b784 */ /* test r12, r12 */
    /* 6b787 */ if (((r12 & r12) == 0)) goto L_ext_6b94d; /* outside */
    /* 6b78d */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6b792 */ /* test eax, eax */
    /* 6b794 */ if (((eax & eax) != 0)) goto L_ext_6b94d; /* outside */
    /* 6b79a */ /* cmp *(u32*)(rbx + 0x28), 0x0 */
    /* 6b79e */ if ((*(u32*)(rbx + 0x28) == 0x0)) goto L_ext_6b94d; /* outside */
    /* 6b7a4 */ rax = (u64)&g_3d810;
    /* 6b7ab */ /* cmp *(u8*)(rax + 0xB408), 0x0 */
    /* 6b7b2 */ if ((*(u8*)(rax + 0xB408) == 0x0)) goto L_ext_6b94d; /* outside */
    /* 6b7b8 */ rsp -= 0x20;
    /* 6b7bc */ rax = *(u64*)(rsp + 0x50);
    /* 6b7c1 */ xmm0 = *(v4f32*)(rsp + 0x40);
    /* 6b7c6 */ *(u64*)(rsp + 0x10) = rax;
    /* 6b7cb */ *(v4f32*)(rsp) = xmm0;
    /* 6b7cf */ fn_6ee23(a0, a1, a2, a3, a4, a5);
    /* 6b7d4 */ rsp += 0x20;
    /* 6b7d8 */ /* test eax, eax */
    /* 6b7da */ if (((eax & eax) == 0)) goto L_ext_6b94d; /* outside */
    /* 6b7e0 */ fn_6f341(a0, a1, a2, a3, a4, a5);
    /* 6b7e5 */ ebp ^= ebp;
    /* 6b7e7 */ /* asm: r13, rax */
    /* 6b7e9 */ rdi = r13;
    /* 6b7ec */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6b7f1 */ /* test eax, eax */
    /* 6b7f3 */ if (((eax & eax) == 0)) goto L_ext_6b7fc; /* outside */
    /* 6b7f5 */ rbp = *(u64*)(r13 + 0x310);
    /* 6b7fc */ rdi = rbp;
    /* 6b7ff */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6b804 */ /* test eax, eax */
    /* 6b806 */ if (((eax & eax) == 0)) goto L_ext_6b94d; /* outside */
    /* 6b80c */ /* cmp *(u64*)(rbp + 0x9F0), r15 */
    /* 6b813 */ if ((*(u64*)(rbp + 0x9F0) != r15)) goto L_ext_6b94d; /* outside */
    /* 6b819 */ rsi = (u64)(rsp + 0x38);
    /* 6b81e */ rdi = r13;
    /* 6b821 */ fn_67188(a0, a1, a2, a3, a4, a5);
    /* 6b826 */ /* test eax, eax */
    /* 6b828 */ if (((eax & eax) == 0)) goto L_ext_6b94d; /* outside */
    /* 6b82e */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6b833 */ /* test eax, eax */
    /* 6b835 */ if (((eax & eax) != 0)) goto L_ext_6b94d; /* outside */
    /* 6b83b */ /* cmp *(u32*)(rbx + 0x28), 0x0 */
    /* 6b83f */ if ((*(u32*)(rbx + 0x28) == 0x0)) goto L_ext_6b94d; /* outside */
    /* 6b845 */ rax = (u64)&g_3d810;
    /* 6b84c */ /* cmp *(u8*)(rax + 0xB408), 0x0 */
    /* 6b853 */ if ((*(u8*)(rax + 0xB408) == 0x0)) goto L_ext_6b94d; /* outside */
    /* 6b859 */ rdi = r13;
    /* 6b85c */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6b861 */ /* test eax, eax */
    /* 6b863 */ if (((eax & eax) == 0)) goto L_ext_6b94d; /* outside */
    /* 6b869 */ rdi = rbp;
    /* 6b86c */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6b871 */ /* test eax, eax */
    /* 6b873 */ if (((eax & eax) == 0)) goto L_ext_6b94d; /* outside */
    /* 6b879 */ /* cmp *(u64*)(r13 + 0x310), rbp */
    /* 6b880 */ if ((*(u64*)(r13 + 0x310) != rbp)) goto L_ext_6b94d; /* outside */
    /* 6b886 */ /* cmp *(u64*)(rbp + 0x9F0), r15 */
    /* 6b88d */ if ((*(u64*)(rbp + 0x9F0) != r15)) goto L_ext_6b94d; /* outside */
    /* 6b893 */ esi = *(u32*)(rbx + 0x6328);
    /* 6b899 */ rdi = *(u64*)(rbx + 0x6318);
    /* 6b8a0 */ fn_6f2c3(a0, a1, a2, a3, a4, a5);
    /* 6b8a5 */ /* test eax, eax */
    /* 6b8a7 */ if (((eax & eax) == 0)) goto L_ext_6b94d; /* outside */
    /* 6b8ad */ xmm3 = *(f64*)(rbx + 0xAD70);
    /* 6b8b5 */ xmm2 = *(f64*)(rbx + 0xAD78);
    /* 6b8bd */ /* asm: xmm3, qword ptr [rsp + 0x10] */
    /* 6b8c3 */ /* asm: xmm2, qword ptr [rsp + 8] */
    /* 6b8c9 */ xmm1 = *(f64*)(rbx + 0xAD80);
    /* 6b8d1 */ /* asm: xmm1, qword ptr [rsp + 0x18] */
    /* 6b8d7 */ xmm0 = xmm3;
    /* 6b8da */ xmm4 = xmm2;
    /* 6b8dd */ /* asm: xmm4, xmm2 */
    /* 6b8e1 */ /* asm: xmm0, xmm3 */
    /* 6b8e5 */ /* asm: xmm0, xmm4 */
    /* 6b8e9 */ xmm4 = xmm1;
    /* 6b8ec */ /* asm: xmm4, xmm1 */
    /* 6b8f0 */ /* asm: xmm0, xmm4 */
    /* 6b8f4 */ /* asm: xmm0, xmm0 */
    /* 6b8f8 */ /* asm: xmm0, xmmword ptr [rip + 0x8718] */
    /* 6b900 */ if (/* be */ flags) goto L_ext_6b94d; /* outside */
    /* 6b902 */ xmm4 = *(f64*)(g_744b8);
    /* 6b90a */ /* asm: xmm4, xmm0 */
    /* 6b90e */ if (/* be */ flags) goto L_ext_6b94d; /* outside */
    /* 6b910 */ /* asm: xmm3, xmm0 */
    /* 6b914 */ /* asm: xmm2, xmm0 */
    /* 6b918 */ *(f64*)(r12) = xmm3;
    /* 6b91e */ /* asm: xmm1, xmm0 */
    /* 6b922 */ *(f64*)(r12 + 0x8) = xmm2;
    /* 6b929 */ *(f64*)(r12 + 0x10) = xmm1;
    /* 6b930 */ goto L_ext_6b94d;
    /* 6b932 */ *(u64*)(rsp + 0x10) = 0x0;
    /* 6b93b */ *(u64*)(rsp + 0x8) = 0x0;
    /* 6b944 */ *(u64*)(rsp + 0x18) = 0x0;
    /* 6b94d */ xmm5 = *(f64*)(rsp + 0x10);
    /* 6b953 */ xmm6 = *(f64*)(rsp + 0x8);
    /* 6b959 */ xmm7 = *(f64*)(rsp + 0x18);
    /* 6b95f */ *(f64*)(r14) = xmm5;
    /* 6b964 */ *(f64*)(r14 + 0x8) = xmm6;
    /* 6b96a */ *(f64*)(r14 + 0x10) = xmm7;
    /* 6b970 */ rsp += 0x58;
    /* 6b974 */ /* asm: r14, rax */
    /* 6b976 */ pop(rbx);
    /* 6b977 */ pop(rbp);
    /* 6b978 */ pop(r12);
    /* 6b97a */ pop(r13);
    /* 6b97c */ pop(r14);
    /* 6b97e */ pop(r15);
    /* 6b980 */ return rax;
}
