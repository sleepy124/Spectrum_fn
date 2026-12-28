// fn_6c916
// address 0x6c916  size 0x6c  instructions 97
// callers: (none)
// global g_3d810 (width 8)
// global g_73fe0 (width 8)
// global g_74018 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6c916(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6c916 */ rsp -= 0x28;
    /* 6c91a */ *(f64*)(rsp + 0x8) = xmm2;
    /* 6c920 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6c925 */ /* test eax, eax */
    /* 6c927 */ if (((eax & eax) != 0)) goto L_ext_6ca89; /* outside */
    /* 6c92d */ r14 = (u64)&g_3d810;
    /* 6c934 */ rsi = rdi;
    /* 6c937 */ r13 = xmm0;
    /* 6c93c */ r12 = xmm1;
    /* 6c941 */ /* asm: r15d, eax */
    /* 6c943 */ r14 += 0x1BDC0;
    /* 6c94a */ rbp = xmm3;
    /* 6c94f */ eax ^= eax;
    /* 6c951 */ rbx = r14;
    /* 6c954 */ rdi = r14;

    L_6c957:
    /* 6c957 */ dx = (s8)*(u8*)(rsi rax);
    /* 6c95c */ /* test dl, dl */
    /* 6c95e */ if (((dl & dl) == 0)) goto L_6c97c;
    /* 6c960 */ /* cmp rax, 0xFF */
    /* 6c966 */ if ((rax == 0xFF)) goto L_6c97c;
    /* 6c968 */ /* test dl, dl */
    /* 6c96a */ if (((dl & dl) /* s */)) goto L_ext_6ca6d; /* outside */
    /* 6c970 */ *(u16*)(rdi) = dx;
    /* 6c973 */ rax++;
    /* 6c976 */ rdi += 0x2;
    /* 6c97a */ goto L_6c957;

    L_6c97c:
    /* 6c97c */ *(u16*)(r14 rax * 2) &= 0x0;
    /* 6c982 */ ax = *(u16*)(r14);
    /* 6c986 */ r15d++;
    /* 6c989 */ r14 += 0x2;
    /* 6c98d */ /* test ax, ax */
    /* 6c990 */ if (((ax & ax) != 0)) goto L_ext_6c982; /* outside */
    /* 6c992 */ *(u64*)(rsp + 0x10) = rbx;
    /* 6c997 */ xmm0 = 0;
    /* 6c99a */ *(u32*)(rsp + 0x18) = r15d;
    /* 6c99f */ *(u32*)(rsp + 0x1C) = r15d;
    /* 6c9a4 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6c9a9 */ /* test rax, rax */
    /* 6c9ac */ if (((rax & rax) == 0)) goto L_ext_6c9b7; /* outside */
    /* 6c9ae */ /* cmp *(u32*)(rax + 0x62F8), 0x0 */
    /* 6c9b5 */ if ((*(u32*)(rax + 0x62F8) != 0x0)) goto L_ext_6c9c0; /* outside */
    /* 6c9b7 */ rsi = *(u64*)(g_74018);
    /* 6c9be */ goto L_ext_6c9dd;
    /* 6c9c0 */ /* asm: xmm1, dword ptr [rax + 0x62bc] */
    /* 6c9c8 */ /* asm: xmm1, qword ptr [rax + 0x6300] */
    /* 6c9d0 */ /* asm: xmm1, qword ptr [rip + 0x7608] */
    /* 6c9d8 */ rsi = xmm1;
    /* 6c9dd */ rdx = (u64)(rsp + 0x10);
    /* 6c9e2 */ xmm4 = r13;
    /* 6c9e7 */ r8d ^= r8d;
    /* 6c9ea */ r9d ^= r9d;
    /* 6c9ed */ rcx = (u64)&g_3d810;
    /* 6c9f4 */ xmm6 = r12;
    /* 6c9f9 */ xmm2 = rsi;
    /* 6c9fe */ xmm3 = rsi;
    /* 6ca03 */ rax = *(u64*)(rcx + 0xAF10);
    /* 6ca0a */ r13 = *(u64*)(rcx + 0x1BDB0);
    /* 6ca11 */ r12 = *(u64*)(rcx + 0x1BDA8);
    /* 6ca18 */ push(rcx);
    /* 6ca19 */ push(rcx);
    /* 6ca1a */ rax += 0x2830030;
    /* 6ca20 */ ecx ^= ecx;
    /* 6ca22 */ /* asm: xmm5, xmm6, 8 */
    /* 6ca28 */ r10 = xmm5;
    /* 6ca2d */ xmm6 = 0;
    /* 6ca30 */ xmm5 = rbp;
    /* 6ca35 */ rsi = r13;
    /* 6ca38 */ *(v4f32*)(rsp) = xmm0;
    /* 6ca3c */ xmm1 = r10;
    /* 6ca41 */ rdi = r12;
    /* 6ca44 */ push(r9);
    /* 6ca46 */ r9d ^= r9d;
    /* 6ca49 */ push(r8);
    /* 6ca4b */ push(r8);
    /* 6ca4d */ push(r8);
    /* 6ca4f */ r8d ^= r8d;
    /* 6ca52 */ /* asm: xmm7, xmm4, 8 */
    /* 6ca58 */ xmm4 = *(f64*)(rsp + 0x38);
    /* 6ca5e */ *(v4f32*)(rsp) = xmm0;
    /* 6ca62 */ xmm0 = xmm7;
    /* 6ca65 */ call rax;
    /* 6ca67 */ rsp += 0x30;
    /* 6ca6b */ goto L_ext_6ca89;
    /* 6ca6d */ rax = (u64)&g_3d810;
    /* 6ca74 */ edx = 0x100;
    /* 6ca79 */ rax -= 0x35C50;
    /* 6ca7f */ rdi = r14;
    /* 6ca82 */ call rax;
    /* 6ca84 */ goto L_ext_6c982;
    /* 6ca89 */ rsp += 0x28;
    /* 6ca8d */ pop(rbx);
    /* 6ca8e */ pop(rbp);
    /* 6ca8f */ pop(r12);
    /* 6ca91 */ pop(r13);
    /* 6ca93 */ pop(r14);
    /* 6ca95 */ pop(r15);
    /* 6ca97 */ return rax;
}
