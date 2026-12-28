// fn_d7e30
// address 0xd7e30  size 0x45  instructions 145
// callers: fn_daba0_infinity_landing_rejected_next_source
// calls:   fn_d8080
// global g_d6ad0 (width 8)
// global g_f39a0 (width 8)
// global g_d497d0 (width 8)
// global g_d4c950 (width 8)
// global g_d4c958 (width 8)
// global g_d4c960 (width 8)
// global g_d6ecd8 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d7e30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d7e30 */ push(rbp);
    /* d7e31 */ rbp = rsp;
    /* d7e34 */ push(r15);
    /* d7e36 */ push(r14);
    /* d7e38 */ push(r13);
    /* d7e3a */ push(r12);
    /* d7e3c */ push(rbx);
    /* d7e3d */ rsp -= 0x98;
    /* d7e44 */ r14 = rsi;
    /* d7e47 */ r15 = rdi;
    /* d7e4a */ /* test rdi, rdi */
    /* d7e4d */ *(u64*)(rbp - 0x58) = rdx;
    /* d7e51 */ *(u64*)(rbp - 0x70) = rdi;
    /* d7e55 */ *(u64*)(rbp - 0x50) = 0x0;
    /* d7e5d */ if (/* e */ flags) goto L_d7e73;
    /* d7e5f */ rdi = (u64)(rbp - 0x50);
    /* d7e63 */ rsi = (u64)(rbp - 0x70);
    /* d7e67 */ (**(u64*)(g_d497d0))();
    /* d7e6d */ rcx = *(u64*)(rbp - 0x50);
    /* d7e71 */ goto L_ext_d7e75;

    L_d7e73:
    /* d7e73 */ ecx ^= ecx;
    /* d7e75 */ rax = rcx;
    /* d7e78 */ *(u64*)(rbp - 0x60) = rcx;
    /* d7e7c */ r13 = (u64)(rbp + 0x10);
    /* d7e80 */ rax >>= 0x20;
    /* d7e84 */ /* test ecx, ecx */
    /* d7e86 */ cl = (((ecx & ecx) /* s */) ? 1 : 0); /* sets */
    /* d7e89 */ /* test eax, eax */
    /* d7e8b */ r12b = (((eax & eax) /* le */) ? 1 : 0); /* setle */
    /* d7e8f */ ebx ^= ebx;
    /* d7e91 */ r12b |= cl;
    /* d7e94 */ goto L_ext_d7eb9;
    /* d7ea0 */ eax ^= eax;
    /* d7ea2 */ /* cmp rax, r15 */
    /* d7ea5 */ if ((rax != r15)) goto L_ext_d8032; /* outside */
    /* d7eab */ /* cmp rbx, 0x2 */
    /* d7eaf */ rbx = (u64)(rbx + 0x1);
    /* d7eb3 */ if (/* ae */ flags) goto L_ext_d8032; /* outside */
    /* d7eb9 */ /* asm: xmm0, xmmword ptr [r14] */
    /* d7ebe */ rax = (u64)&g_f39a0;
    /* d7ec5 */ rdi = r15;
    /* d7ec8 */ rsi = (u64)(rbp - 0x29);
    /* d7ecc */ edx ^= edx;
    /* d7ece */ /* asm: xmmword ptr [rbp - 0x90], xmm0 */
    /* d7ed6 */ /* asm: xmm0, qword ptr [r14 + 0x10] */
    /* d7edc */ /* asm: xmm1, xmm0, qword ptr [rax + rbx*8] */
    /* d7ee1 */ /* asm: xmm0, xmmword ptr [r14] */
    /* d7ee6 */ /* asm: xmmword ptr [rbp - 0x50], xmm0 */
    /* d7eeb */ /* asm: qword ptr [rbp - 0x78], xmm1 */
    /* d7ef0 */ /* asm: qword ptr [rbp - 0x40], xmm1 */
    /* d7ef5 */ rax = *(u64*)(r13 + 0x10);
    /* d7ef9 */ *(u64*)(rsp + 0x28) = rax;
    /* d7efe */ /* asm: xmm0, xmmword ptr [r13] */
    /* d7f04 */ /* asm: xmmword ptr [rsp + 0x18], xmm0 */
    /* d7f0a */ rax = *(u64*)(rbp - 0x40);
    /* d7f0e */ *(u64*)(rsp + 0x10) = rax;
    /* d7f13 */ /* asm: xmm0, xmmword ptr [rbp - 0x50] */
    /* d7f18 */ /* asm: xmmword ptr [rsp], xmm0 */
    /* d7f1d */ fn_d8080(a0, a1, a2, a3, a4, a5);
    /* d7f22 */ /* test al, al */
    /* d7f24 */ if (((al & al) == 0)) goto L_ext_d8067; /* outside */
    /* d7f2a */ /* cmp *(u8*)(rbp - 0x29), 0x1 */
    /* d7f2e */ if ((*(u8*)(rbp - 0x29) == 0x1)) goto L_ext_d803d; /* outside */
    /* d7f34 */ /* test r12b, r12b */
    /* d7f37 */ if (((r12b & r12b) != 0)) goto L_ext_d7ea0; /* outside */
    /* d7f3d */ rax = *(u64*)(g_d4c950);
    /* d7f44 */ /* test rax, rax */
    /* d7f47 */ if (((rax & rax) == 0)) goto L_ext_d7fd9; /* outside */
    /* d7f4d */ rcx = *(u64*)(rbp - 0x60);
    /* d7f51 */ rdi = (u64)(rbp - 0x50);
    /* d7f55 */ *(u64*)(rbp - 0x50) = rcx;
    /* d7f59 */ call rax;
    /* d7f5b */ /* test rax, rax */
    /* d7f5e */ if (((rax & rax) == 0)) goto L_ext_d7ea0; /* outside */
    /* d7f64 */ /* test *(u8*)(rax + 0x8), 0x30 */
    /* d7f68 */ if (((*(u8*)(rax + 0x8) & 0x30) != 0)) goto L_ext_d7ea0; /* outside */
    /* d7f6e */ rcx = *(u64*)(rax + 0x10);
    /* d7f72 */ rdx = *(u64*)(g_d4c960);
    /* d7f79 */ esi = 0x12D69C50;
    /* d7f7e */ rdx += rsi;
    /* d7f81 */ /* test rcx, rcx */
    /* d7f84 */ sil = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* d7f88 */ dil = (((rcx & rcx) == 0) ? 1 : 0); /* sete */
    /* d7f8c */ /* cmp rcx, rdx */
    /* d7f8f */ r8b = ((rcx == rdx) ? 1 : 0); /* sete */
    /* d7f93 */ r8b |= dil;
    /* d7f96 */ if (/* ne */ flags) goto L_ext_d7fc1; /* outside */
    /* d7f98 */ edi ^= edi;
    /* d7fa0 */ rcx = *(u64*)(rcx + 0x40);
    /* d7fa4 */ /* test rcx, rcx */
    /* d7fa7 */ r8b = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* d7fab */ /* cmp edi, 0x27 */
    /* d7fae */ sil = (((u32)edi < (u32)0x27) ? 1 : 0); /* setb */
    /* d7fb2 */ sil &= r8b;
    /* d7fb5 */ /* cmp rcx, rdx */
    /* d7fb8 */ if ((rcx == rdx)) goto L_ext_d7fc1; /* outside */
    /* d7fba */ edi++;
    /* d7fbc */ /* test sil, sil */
    /* d7fbf */ if (((sil & sil) != 0)) goto L_ext_d7fa0; /* outside */
    /* d7fc1 */ /* test sil, 0x1 */
    /* d7fc5 */ ecx = 0x0;
    /* d7fca */ if (/* e */ flags) rax = rcx;
    /* d7fce */ /* cmp rax, r15 */
    /* d7fd1 */ if ((rax == r15)) goto L_ext_d7eab; /* outside */
    /* d7fd7 */ goto L_ext_d8032;
    /* d7fd9 */ rax = *(u64*)(rbp - 0x60);
    /* d7fdd */ rdi = (u64)&g_d6ad0;
    /* d7fe4 */ rsi = (u64)(rbp - 0x50);
    /* d7fe8 */ edx = 0x1;
    /* d7fed */ ecx = 0x30;
    /* d7ff2 */ r8d = 0x200000;
    /* d7ff8 */ *(u64*)(rbp - 0x70) = rdi;
    /* d7ffc */ rdi = *(u64*)(g_d4c960);
    /* d8003 */ *(u64*)(rbp - 0x68) = rsi;
    /* d8007 */ rsi = (u64)(rbp - 0x70);
    /* d800b */ *(u64*)(rbp - 0x50) = rax;
    /* d800f */ eax = 0x12D69C50;
    /* d8014 */ *(u64*)(rbp - 0x48) = 0x0;
    /* d801c */ rdi += rax;
    /* d801f */ (**(u64*)(g_d4c958))();
    /* d8025 */ rax = *(u64*)(rbp - 0x48);
    /* d8029 */ /* cmp rax, r15 */
    /* d802c */ if ((rax == r15)) goto L_ext_d7eab; /* outside */
    /* d8032 */ rax = *(u64*)(rbp - 0x58);
    /* d8036 */ *(u8*)(rax) = 0x0;
    /* d8039 */ al = 0x1;
    /* d803b */ goto L_ext_d8067;
    /* d803d */ /* asm: xmm0, xmmword ptr [rbp - 0x90] */
    /* d8045 */ /* asm: xmm1, qword ptr [rbp - 0x78] */
    /* d804a */ rcx = *(u64*)(rbp - 0x58);
    /* d804e */ /* test rbx, rbx */
    /* d8051 */ /* asm: xmmword ptr [r14], xmm0 */
    /* d8056 */ /* asm: qword ptr [r14 + 0x10], xmm1 */
    /* d805c */ *(u8*)(rcx) = 0x1;
    /* d805f */ if (/* e */ flags) goto L_ext_d8067; /* outside */
    /* d8061 */ *(u32*)(g_d6ecd8)++;
    /* d8067 */ rsp += 0x98;
    /* d806e */ pop(rbx);
    /* d806f */ pop(r12);
    /* d8071 */ pop(r13);
    /* d8073 */ pop(r14);
    /* d8075 */ pop(r15);
    /* d8077 */ pop(rbp);
    /* d8078 */ return rax;
}
