// fn_d6da0
// address 0xd6da0  size 0x56  instructions 210
// callers: fn_d71a0, fn_d7540, fn_d9450, fn_daba0_infinity_landing_rejected_next_source
// calls:   fn_d68d0, fn_def20, imp_1c980
// global g_d6ad0 (width 8)
// global g_d497d0 (width 8)
// global g_d4c950 (width 8)
// global g_d4c958 (width 8)
// global g_d4c960 (width 8)
// global g_d6c258 (width 8)
// global g_d6c260 (width 1)
// global g_d6c264 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d6da0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d6da0 */ push(rbp);
    /* d6da1 */ rbp = rsp;
    /* d6da4 */ push(r15);
    /* d6da6 */ push(r14);
    /* d6da8 */ push(r13);
    /* d6daa */ push(r12);
    /* d6dac */ push(rbx);
    /* d6dad */ rsp -= 0x68;
    /* d6db1 */ rbx = rdi;
    /* d6db4 */ fn_d68d0(a0, a1, a2, a3, a4, a5);
    /* d6db9 */ /* test rax, rax */
    /* d6dbc */ if (((rax & rax) == 0)) goto L_ext_d70c8; /* outside */
    /* d6dc2 */ r14 = rax;
    /* d6dc5 */ /* test rbx, rbx */
    /* d6dc8 */ *(u64*)(rbp - 0x60) = rbx;
    /* d6dcc */ *(u64*)(rbp - 0x50) = 0x0;
    /* d6dd4 */ if (/* e */ flags) goto L_d6dee;
    /* d6dd6 */ rdi = (u64)(rbp - 0x50);
    /* d6dda */ rsi = (u64)(rbp - 0x60);
    /* d6dde */ (**(u64*)(g_d497d0))();
    /* d6de4 */ rax = *(u64*)(rbp - 0x50);
    /* d6de8 */ *(u64*)(rbp - 0x30) = rax;
    /* d6dec */ goto L_ext_d6df6;

    L_d6dee:
    /* d6dee */ *(u64*)(rbp - 0x30) = 0x0;
    /* d6df6 */ rax = *(u64*)(r14);
    /* d6df9 */ r15 = *(u64*)(rax + 0x798);
    /* d6e00 */ /* test r15, r15 */
    /* d6e03 */ if (((r15 & r15) == 0)) goto L_ext_d70c8; /* outside */
    /* d6e09 */ r12 = *(u64*)(rbp - 0x30);
    /* d6e0d */ rdi = (u64)(rbp - 0x50);
    /* d6e11 */ rsi = (u64)(rbp - 0x60);
    /* d6e15 */ *(u64*)(rbp - 0x60) = r14;
    /* d6e19 */ *(u64*)(rbp - 0x50) = 0x0;
    /* d6e21 */ r12 >>= 0x20;
    /* d6e25 */ (**(u64*)(g_d497d0))();
    /* d6e2b */ r13 = *(u64*)(rbp - 0x50);
    /* d6e2f */ rax = r13;
    /* d6e32 */ rax >>= 0x20;
    /* d6e36 */ /* test r12d, r12d */
    /* d6e39 */ cl = (((r12d & r12d) /* le */) ? 1 : 0); /* setle */
    /* d6e3c */ /* test eax, eax */
    /* d6e3e */ al = (((eax & eax) /* le */) ? 1 : 0); /* setle */
    /* d6e41 */ al |= cl;
    /* d6e43 */ if (/* ne */ flags) goto L_ext_d70c8; /* outside */
    /* d6e49 */ r12 = (u64)(rbp + 0x10);
    /* d6e4d */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* d6e52 */ rcx = *(u64*)(g_d6c258);
    /* d6e59 */ *(u64*)(rbp - 0x68) = rax;
    /* d6e5d */ /* cmp rax, rcx */
    /* d6e60 */ *(u64*)(rbp - 0x70) = rcx;
    /* d6e64 */ if (/* b */ flags) goto L_ext_d6e88; /* outside */
    /* d6e66 */ rax = *(u64*)(rbp - 0x68);
    /* d6e6a */ /* cmp *(u8*)(g_d6c260), 0x0 */
    /* d6e71 */ rax = (u64)(rax + 0x1E8480);
    /* d6e78 */ *(u64*)(g_d6c258) = rax;
    /* d6e7f */ if (/* ne */ flags) goto L_ext_d6e88; /* outside */
    /* d6e81 */ *(u8*)(g_d6c260) = 0x1;
    /* d6e88 */ rax = *(u64*)(r12 + 0x10);
    /* d6e8d */ rdi = r14;
    /* d6e90 */ esi ^= esi;
    /* d6e92 */ edx ^= edx;
    /* d6e94 */ *(u64*)(rsp + 0x10) = rax;
    /* d6e99 */ /* asm: xmm0, xmmword ptr [r12] */
    /* d6e9f */ r12d ^= r12d;
    /* d6ea2 */ /* asm: xmmword ptr [rsp], xmm0 */
    /* d6ea7 */ call r15;
    /* d6eaa */ /* test r13d, r13d */
    /* d6ead */ if (((r13d & r13d) /* s */)) goto L_ext_d6f2b; /* outside */
    /* d6eaf */ rax = *(u64*)(g_d4c950);
    /* d6eb6 */ /* test rax, rax */
    /* d6eb9 */ if (((rax & rax) == 0)) goto L_ext_d6ee2; /* outside */
    /* d6ebb */ rdi = (u64)(rbp - 0x50);
    /* d6ebf */ *(u64*)(rbp - 0x50) = r13;
    /* d6ec3 */ call rax;
    /* d6ec5 */ /* test rax, rax */
    /* d6ec8 */ if (((rax & rax) == 0)) goto L_ext_d6ed4; /* outside */
    /* d6eca */ /* test *(u8*)(rax + 0x8), 0x30 */
    /* d6ece */ if (((*(u8*)(rax + 0x8) & 0x30) == 0)) goto L_ext_d6f6e; /* outside */
    /* d6ed4 */ r12d ^= r12d;
    /* d6ed7 */ /* cmp r12, r14 */
    /* d6eda */ if ((r12 != r14)) goto L_ext_d70ae; /* outside */
    /* d6ee0 */ goto L_ext_d6f34;
    /* d6ee2 */ edi = 0x11087810;
    /* d6ee7 */ rdi += *(u64*)(g_d4c960);
    /* d6eee */ rax = (u64)&g_d6ad0;
    /* d6ef5 */ rsi = (u64)(rbp - 0x60);
    /* d6ef9 */ edx = 0x1;
    /* d6efe */ ecx = 0x30;
    /* d6f03 */ r8d = 0x200000;
    /* d6f09 */ *(u64*)(rbp - 0x50) = r13;
    /* d6f0d */ *(u64*)(rbp - 0x48) = 0x0;
    /* d6f15 */ *(u64*)(rbp - 0x60) = rax;
    /* d6f19 */ rax = (u64)(rbp - 0x50);
    /* d6f1d */ *(u64*)(rbp - 0x58) = rax;
    /* d6f21 */ (**(u64*)(g_d4c958))();
    /* d6f27 */ r12 = *(u64*)(rbp - 0x48);
    /* d6f2b */ /* cmp r12, r14 */
    /* d6f2e */ if ((r12 != r14)) goto L_ext_d70ae; /* outside */
    /* d6f34 */ /* cmp *(u32*)(rbp - 0x30), 0x0 */
    /* d6f38 */ if ((*(u32*)(rbp - 0x30) /* s */ 0x0)) goto L_ext_d6f67; /* outside */
    /* d6f3a */ rax = *(u64*)(g_d4c950);
    /* d6f41 */ /* test rax, rax */
    /* d6f44 */ if (((rax & rax) == 0)) goto L_ext_d6fda; /* outside */
    /* d6f4a */ rcx = *(u64*)(rbp - 0x30);
    /* d6f4e */ rdi = (u64)(rbp - 0x50);
    /* d6f52 */ *(u64*)(rbp - 0x50) = rcx;
    /* d6f56 */ call rax;
    /* d6f58 */ /* test rax, rax */
    /* d6f5b */ if (((rax & rax) == 0)) goto L_ext_d6f67; /* outside */
    /* d6f5d */ /* test *(u8*)(rax + 0x8), 0x30 */
    /* d6f61 */ if (((*(u8*)(rax + 0x8) & 0x30) == 0)) goto L_ext_d7029; /* outside */
    /* d6f67 */ ecx ^= ecx;
    /* d6f69 */ goto L_ext_d707d;
    /* d6f6e */ edx = 0x11087810;
    /* d6f73 */ rcx = *(u64*)(rax + 0x10);
    /* d6f77 */ rdx += *(u64*)(g_d4c960);
    /* d6f7e */ /* test rcx, rcx */
    /* d6f81 */ sil = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* d6f85 */ dil = (((rcx & rcx) == 0) ? 1 : 0); /* sete */
    /* d6f89 */ /* cmp rcx, rdx */
    /* d6f8c */ r8b = ((rcx == rdx) ? 1 : 0); /* sete */
    /* d6f90 */ r8b |= dil;
    /* d6f93 */ if (/* ne */ flags) goto L_ext_d6fc1; /* outside */
    /* d6f95 */ edi ^= edi;
    /* d6fa0 */ rcx = *(u64*)(rcx + 0x40);
    /* d6fa4 */ /* test rcx, rcx */
    /* d6fa7 */ r8b = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* d6fab */ /* cmp edi, 0x27 */
    /* d6fae */ sil = (((u32)edi < (u32)0x27) ? 1 : 0); /* setb */
    /* d6fb2 */ sil &= r8b;
    /* d6fb5 */ /* cmp rcx, rdx */
    /* d6fb8 */ if ((rcx == rdx)) goto L_ext_d6fc1; /* outside */
    /* d6fba */ edi++;
    /* d6fbc */ /* test sil, sil */
    /* d6fbf */ if (((sil & sil) != 0)) goto L_ext_d6fa0; /* outside */
    /* d6fc1 */ r12d ^= r12d;
    /* d6fc4 */ /* test sil, 0x1 */
    /* d6fc8 */ if (((sil & 0x1) != 0)) r12 = rax;
    /* d6fcc */ /* cmp r12, r14 */
    /* d6fcf */ if ((r12 != r14)) goto L_ext_d70ae; /* outside */
    /* d6fd5 */ goto L_ext_d6f34;
    /* d6fda */ rdi = (u64)&g_d6ad0;
    /* d6fe1 */ rax = *(u64*)(rbp - 0x30);
    /* d6fe5 */ rsi = (u64)(rbp - 0x50);
    /* d6fe9 */ edx = 0x1;
    /* d6fee */ ecx = 0x30;
    /* d6ff3 */ r8d = 0x200000;
    /* d6ff9 */ *(u64*)(rbp - 0x60) = rdi;
    /* d6ffd */ edi = 0x12D69C50;
    /* d7002 */ rdi += *(u64*)(g_d4c960);
    /* d7009 */ *(u64*)(rbp - 0x58) = rsi;
    /* d700d */ rsi = (u64)(rbp - 0x60);
    /* d7011 */ *(u64*)(rbp - 0x50) = rax;
    /* d7015 */ *(u64*)(rbp - 0x48) = 0x0;
    /* d701d */ (**(u64*)(g_d4c958))();
    /* d7023 */ rcx = *(u64*)(rbp - 0x48);
    /* d7027 */ goto L_ext_d707d;
    /* d7029 */ edx = 0x12D69C50;
    /* d702e */ rcx = *(u64*)(rax + 0x10);
    /* d7032 */ rdx += *(u64*)(g_d4c960);
    /* d7039 */ /* test rcx, rcx */
    /* d703c */ sil = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* d7040 */ dil = (((rcx & rcx) == 0) ? 1 : 0); /* sete */
    /* d7044 */ /* cmp rcx, rdx */
    /* d7047 */ r8b = ((rcx == rdx) ? 1 : 0); /* sete */
    /* d704b */ r8b |= dil;
    /* d704e */ if (/* ne */ flags) goto L_ext_d7073; /* outside */
    /* d7050 */ edi ^= edi;
    /* d7052 */ rcx = *(u64*)(rcx + 0x40);
    /* d7056 */ /* test rcx, rcx */
    /* d7059 */ r8b = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* d705d */ /* cmp edi, 0x27 */
    /* d7060 */ sil = (((u32)edi < (u32)0x27) ? 1 : 0); /* setb */
    /* d7064 */ sil &= r8b;
    /* d7067 */ /* cmp rcx, rdx */
    /* d706a */ if ((rcx == rdx)) goto L_ext_d7073; /* outside */
    /* d706c */ edi++;
    /* d706e */ /* test sil, sil */
    /* d7071 */ if (((sil & sil) != 0)) goto L_ext_d7052; /* outside */
    /* d7073 */ ecx ^= ecx;
    /* d7075 */ /* test sil, 0x1 */
    /* d7079 */ if (((sil & 0x1) != 0)) rcx = rax;
    /* d707d */ /* cmp rcx, rbx */
    /* d7080 */ if ((rcx != rbx)) goto L_ext_d70ae; /* outside */
    /* d7082 */ rdi = rbx;
    /* d7085 */ fn_d68d0(a0, a1, a2, a3, a4, a5);
    /* d708a */ /* cmp rax, r14 */
    /* d708d */ if ((rax != r14)) goto L_ext_d70ae; /* outside */
    /* d708f */ rdx = (u64)(rbp - 0x50);
    /* d7093 */ esi = 0x1107BE68;
    /* d7098 */ rdi = r12;
    /* d709b */ ecx = 0x20;
    /* d70a0 */ /* asm: xmm0, xmm0, xmm0 */
    /* d70a4 */ /* asm: ymmword ptr [rbp - 0x50], ymm0 */
    /* d70a9 */ fn_def20(a0, a1, a2, a3, a4, a5);
    /* d70ae */ rax = *(u64*)(rbp - 0x70);
    /* d70b2 */ /* cmp *(u64*)(rbp - 0x68), rax */
    /* d70b6 */ if (((u64)*(u64*)(rbp - 0x68) < (u64)rax)) goto L_ext_d70c8; /* outside */
    /* d70b8 */ /* cmp *(u8*)(g_d6c264), 0x0 */
    /* d70bf */ if ((*(u8*)(g_d6c264) != 0x0)) goto L_ext_d70c8; /* outside */
    /* d70c1 */ *(u8*)(g_d6c264) = 0x1;
    /* d70c8 */ rsp += 0x68;
    /* d70cc */ pop(rbx);
    /* d70cd */ pop(r12);
    /* d70cf */ pop(r13);
    /* d70d1 */ pop(r14);
    /* d70d3 */ pop(r15);
    /* d70d5 */ pop(rbp);
    /* d70d6 */ return rax;
}
