// fn_6a5ca
// address 0x6a5ca  size 0x242  instructions 222
// callers: fn_63810
// calls:   fn_6d2cc, fn_6e2a0, fn_6eaca, fn_6eba0, fn_6ee23, fn_6f23e, fn_6f366
// global g_3d810 (width 8)
// global g_73fd0 (width 8)
// global g_73fe8 (width 8)
// global g_74000 (width 16)
// global g_74018 (width 16)
// global g_74038 (width 8)
// global g_7404c (width 4)
// global g_74050 (width 8)
// global g_74140 (width 8)
// global g_74238 (width 16)
// global g_74240 (width 8)
// global g_74248 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6a5ca(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6a5ca */ push(r15);
    /* 6a5cc */ push(r14);
    /* 6a5ce */ r14d = r8d;
    /* 6a5d1 */ push(r13);
    /* 6a5d3 */ r13d = r9d;
    /* 6a5d6 */ push(r12);
    /* 6a5d8 */ r12 = rsi;
    /* 6a5db */ push(rbp);
    /* 6a5dc */ push(rbx);
    /* 6a5dd */ rbx = rdi;
    /* 6a5e0 */ rsp -= 0x98;
    /* 6a5e7 */ rbp = *(u64*)(rsi + 0x270);
    /* 6a5ee */ r15 = *(u64*)(rsi + 0x320);
    /* 6a5f5 */ *(u64*)(rsp + 0x28) = rdx;
    /* 6a5fa */ rdi = rbp;
    /* 6a5fd */ *(u64*)(rsp + 0x10) = rcx;
    /* 6a602 */ *(f64*)(rsp + 0x8) = xmm0;
    /* 6a608 */ *(f64*)(rsp + 0x20) = xmm1;
    /* 6a60e */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6a613 */ /* test eax, eax */
    /* 6a615 */ if (((eax & eax) == 0)) goto L_ext_6a9be; /* outside */
    /* 6a61b */ rdx = *(u64*)(rsp + 0x28);
    /* 6a620 */ al = *(u8*)(rbp + 0xF51);
    /* 6a626 */ /* cmp *(u8*)(rdx + 0xF51), al */
    /* 6a62c */ if ((*(u8*)(rdx + 0xF51) == al)) goto L_ext_6a9be; /* outside */
    /* 6a632 */ rdi = r15;
    /* 6a635 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6a63a */ /* test eax, eax */
    /* 6a63c */ if (((eax & eax) == 0)) goto L_ext_6a9be; /* outside */
    /* 6a642 */ rdi = *(u64*)(rsp + 0x10);
    /* 6a647 */ rsi = (u64)(rsp + 0x60);
    /* 6a64c */ fn_6eba0(a0, a1, a2, a3, a4, a5);
    /* 6a651 */ /* test eax, eax */
    /* 6a653 */ if (((eax & eax) == 0)) goto L_ext_6a9be; /* outside */
    /* 6a659 */ rdx = (u64)(rsp + 0x50);
    /* 6a65e */ rsi = (u64)(rsp + 0x60);
    /* 6a663 */ rdi = r12;
    /* 6a666 */ fn_6eaca(a0, a1, a2, a3, a4, a5);
    /* 6a66b */ /* test eax, eax */
    /* 6a66d */ if (((eax & eax) == 0)) goto L_6a6a4;
    /* 6a66f */ xmm0 = *(f64*)(rsp + 0x50);
    /* 6a675 */ xmm1 = 0;
    /* 6a678 */ /* asm: xmm0, xmm1 */
    /* 6a67c */ if (/* b */ flags) goto L_6a6a4;
    /* 6a67e */ /* asm: xmm2, r14d */
    /* 6a683 */ /* asm: xmm2, xmm0 */
    /* 6a687 */ if (/* b */ flags) goto L_6a6a4;
    /* 6a689 */ xmm0 = *(f64*)(rsp + 0x58);
    /* 6a68f */ /* asm: xmm0, xmm1 */
    /* 6a693 */ if (/* b */ flags) goto L_6a6a4;
    /* 6a695 */ /* asm: xmm1, r13d */
    /* 6a69a */ /* asm: xmm1, xmm0 */
    /* 6a69e */ if (/* ae */ flags) goto L_ext_6a9be; /* outside */

    L_6a6a4:
    /* 6a6a4 */ rax = *(u64*)(r15);
    /* 6a6a7 */ /* test rax, rax */
    /* 6a6aa */ if (((rax & rax) == 0)) goto L_ext_6a9be; /* outside */
    /* 6a6b0 */ rax = *(u64*)(rax + 0x7F8);
    /* 6a6b7 */ /* test rax, rax */
    /* 6a6ba */ if (((rax & rax) == 0)) goto L_ext_6a9be; /* outside */
    /* 6a6c0 */ rdi = (u64)(rsp + 0x78);
    /* 6a6c5 */ rsi = r15;
    /* 6a6c8 */ call rax;
    /* 6a6ca */ rsp -= 0x20;
    /* 6a6ce */ rax = *(u64*)(rsp + 0xA8);
    /* 6a6d6 */ xmm0 = *(v4f32*)(rsp + 0x98);
    /* 6a6de */ *(u64*)(rsp + 0x10) = rax;
    /* 6a6e3 */ *(v4f32*)(rsp) = xmm0;
    /* 6a6e7 */ fn_6ee23(a0, a1, a2, a3, a4, a5);
    /* 6a6ec */ rsp += 0x20;
    /* 6a6f0 */ /* test eax, eax */
    /* 6a6f2 */ if (((eax & eax) == 0)) goto L_ext_6a9be; /* outside */
    /* 6a6f8 */ xmm2 = *(f64*)(r12 + 0x2E8);
    /* 6a702 */ /* asm: xmm2, xmmword ptr [rip + 0x9b2e] */
    /* 6a70a */ if (/* be */ flags) goto L_ext_6a9be; /* outside */
    /* 6a710 */ xmm0 = *(f64*)(g_74240);
    /* 6a718 */ /* asm: xmm0, xmm2 */
    /* 6a71c */ if (/* be */ flags) goto L_ext_6a9be; /* outside */
    /* 6a722 */ xmm0 = *(f64*)(rsp + 0x68);
    /* 6a728 */ xmm1 = *(f64*)(rsp + 0x60);
    /* 6a72e */ *(f64*)(rsp + 0x10) = xmm2;
    /* 6a734 */ /* asm: xmm0, qword ptr [rsp + 0x80] */
    /* 6a73d */ /* asm: xmm1, qword ptr [rsp + 0x78] */
    /* 6a743 */ rax = (u64)&g_3d810;
    /* 6a74a */ rax -= 0x20E20;
    /* 6a750 */ call rax;
    /* 6a752 */ xmm2 = *(f64*)(rsp + 0x10);
    /* 6a758 */ rdx = (u64)(rsp + 0x50);
    /* 6a75d */ rdi = r12;
    /* 6a760 */ /* asm: xmm2, qword ptr [rip + 0x98d0] */
    /* 6a768 */ rsi = (u64)(rsp + 0x60);
    /* 6a76d */ /* asm: xmm0, xmm2 */
    /* 6a771 */ *(f64*)(rsp + 0x38) = xmm0;
    /* 6a777 */ /* asm: qword ptr [rsp + 0x38] */
    /* 6a77b */ /* asm:  */
    /* 6a77d */ /* asm: qword ptr [rsp + 0x48] */
    /* 6a781 */ /* asm: qword ptr [rsp + 0x40] */
    /* 6a785 */ xmm3 = *(f64*)(rsp + 0x48);
    /* 6a78b */ r15 = *(u64*)(rsp + 0x40);
    /* 6a790 */ *(f64*)(rsp + 0x10) = xmm3;
    /* 6a796 */ fn_6eaca(a0, a1, a2, a3, a4, a5);
    /* 6a79b */ xmm3 = *(f64*)(rsp + 0x10);
    /* 6a7a1 */ /* test eax, eax */
    /* 6a7a3 */ if (((eax & eax) == 0)) goto L_6a7f3;
    /* 6a7a5 */ /* asm: xmm0, r14d */
    /* 6a7aa */ /* asm: xmm0, qword ptr [rip + 0x9836] */
    /* 6a7b2 */ xmm2 = *(f64*)(rsp + 0x50);
    /* 6a7b8 */ xmm1 = *(f64*)(rsp + 0x58);
    /* 6a7be */ /* asm: xmm2, xmm0 */
    /* 6a7c2 */ /* asm: xmm0, r13d */
    /* 6a7c7 */ /* asm: xmm0, qword ptr [rip + 0x9819] */
    /* 6a7cf */ /* asm: xmm1, xmm0 */
    /* 6a7d3 */ xmm0 = xmm2;
    /* 6a7d6 */ /* asm: xmm0, xmm2 */
    /* 6a7da */ xmm4 = xmm1;
    /* 6a7dd */ /* asm: xmm4, xmm1 */
    /* 6a7e1 */ /* asm: xmm0, xmm4 */
    /* 6a7e5 */ /* asm: xmm0, xmm0 */
    /* 6a7e9 */ /* asm: xmm0, xmmword ptr [rip + 0x9827] */
    /* 6a7f1 */ if (/* a */ flags) goto L_6a7ff;

    L_6a7f3:
    /* 6a7f3 */ /* asm: xmm3, xmmword ptr [rip + 0x9806] */
    /* 6a7fa */ xmm1 = xmm3;
    /* 6a7fd */ goto L_ext_6a80c;

    L_6a7ff:
    /* 6a7ff */ /* asm: xmm2, xmm0 */
    /* 6a803 */ /* asm: xmm1, xmm0 */
    /* 6a807 */ r15 = xmm2;
    /* 6a80c */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6a811 */ xmm2 = 0;
    /* 6a814 */ xmm0 = *(f64*)(rax + 0xAD98);
    /* 6a81c */ /* asm: xmm2, xmm0 */
    /* 6a820 */ if (/* be */ flags) goto L_ext_6a84d; /* outside */
    /* 6a822 */ rdx = (u64)(rsp + 0x34);
    /* 6a827 */ rsi = (u64)(rsp + 0x30);
    /* 6a82c */ rdi = r12;
    /* 6a82f */ *(f64*)(rsp + 0x10) = xmm1;
    /* 6a835 */ fn_6d2cc(a0, a1, a2, a3, a4, a5);
    /* 6a83a */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6a83f */ xmm1 = *(f64*)(rsp + 0x10);
    /* 6a845 */ *(f64*)(rax + 0xAD98) = xmm0;
    /* 6a84d */ /* cmp r14d, r13d */
    /* 6a850 */ eax = r13d;
    /* 6a853 */ xmm2 = r15;
    /* 6a858 */ rdi = rbx;
    /* 6a85b */ if (/* le */ flags) eax = r14d;
    /* 6a85f */ /* asm: xmm0, qword ptr [rip + 0x99e1] */
    /* 6a867 */ xmm5 = *(f64*)(g_74140);
    /* 6a86f */ xmm6 = r15;
    /* 6a874 */ xmm4 = *(f64*)(g_74050);
    /* 6a87c */ /* asm: xmm3, eax */
    /* 6a880 */ /* asm: xmm3, qword ptr [rip + 0x9760] */
    /* 6a888 */ /* asm: xmm3, qword ptr [rip + 0x9740] */
    /* 6a890 */ /* asm: xmm6, xmm4 */
    /* 6a894 */ /* asm: xmm3, xmm0 */
    /* 6a898 */ /* asm: xmm0, r14d */
    /* 6a89d */ /* asm: xmm0, qword ptr [rip + 0x9743] */
    /* 6a8a5 */ /* asm: xmm2, xmm3 */
    /* 6a8a9 */ /* asm: xmm3, xmm1 */
    /* 6a8ad */ /* asm: xmm0, xmm2 */
    /* 6a8b1 */ /* asm: xmm2, r13d */
    /* 6a8b6 */ /* asm: xmm2, qword ptr [rip + 0x972a] */
    /* 6a8be */ rcx = xmm0;
    /* 6a8c3 */ /* asm: xmm2, xmm3 */
    /* 6a8c7 */ xmm3 = r15;
    /* 6a8cc */ /* asm: xmm3, xmm5 */
    /* 6a8d0 */ rax = xmm2;
    /* 6a8d5 */ /* asm: rdx, rax */
    /* 6a8d7 */ /* asm: rcx, rax */
    /* 6a8d9 */ *(u64*)(rsp + 0x18) = rdx;
    /* 6a8de */ /* asm: xmm0, xmm3 */
    /* 6a8e2 */ xmm3 = xmm1;
    /* 6a8e5 */ *(u64*)(rsp + 0x10) = rax;
    /* 6a8ea */ /* asm: xmm3, xmm4 */
    /* 6a8ee */ xmm4 = *(f64*)(rsp + 0x8);
    /* 6a8f4 */ /* asm: xmm1, xmm5 */
    /* 6a8f8 */ xmm5 = *(f64*)(rsp + 0x20);
    /* 6a8fe */ xmm7 = xmm0;
    /* 6a901 */ /* asm: xmm7, xmm3 */
    /* 6a905 */ /* asm: xmm0, xmm3 */
    /* 6a909 */ xmm3 = rdx;
    /* 6a90e */ /* asm: xmm2, xmm1 */
    /* 6a912 */ rcx = xmm7;
    /* 6a917 */ r12 = xmm0;
    /* 6a91c */ xmm7 = xmm2;
    /* 6a91f */ /* asm: xmm2, xmm6 */
    /* 6a923 */ /* asm: xmm7, xmm6 */
    /* 6a927 */ xmm6 = *(f32*)(g_7404c);
    /* 6a92f */ r14 = xmm7;
    /* 6a934 */ xmm1 = xmm7;
    /* 6a937 */ r15 = r14;
    /* 6a93a */ r14 = rcx;
    /* 6a93d */ rcx = xmm2;
    /* 6a942 */ xmm0 = r14;
    /* 6a947 */ xmm2 = rax;
    /* 6a94c */ r13 = rcx;
    /* 6a94f */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 6a954 */ rax = *(u64*)(rsp + 0x10);
    /* 6a959 */ rdi = rbx;
    /* 6a95c */ rdx = *(u64*)(rsp + 0x18);
    /* 6a961 */ xmm6 = *(f32*)(g_7404c);
    /* 6a969 */ xmm2 = r12;
    /* 6a96e */ xmm3 = r13;
    /* 6a973 */ xmm4 = *(f64*)(rsp + 0x8);
    /* 6a979 */ xmm5 = *(f64*)(rsp + 0x20);
    /* 6a97f */ xmm0 = rax;
    /* 6a984 */ xmm1 = rdx;
    /* 6a989 */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 6a98e */ xmm6 = *(f32*)(g_7404c);
    /* 6a996 */ xmm2 = r14;
    /* 6a99b */ xmm4 = *(f64*)(rsp + 0x8);
    /* 6a9a1 */ xmm5 = *(f64*)(rsp + 0x20);
    /* 6a9a7 */ xmm3 = r15;
    /* 6a9ac */ xmm0 = r12;
    /* 6a9b1 */ rdi = rbx;
    /* 6a9b4 */ xmm1 = r13;
    /* 6a9b9 */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 6a9be */ rsp += 0x98;
    /* 6a9c5 */ pop(rbx);
    /* 6a9c6 */ pop(rbp);
    /* 6a9c7 */ pop(r12);
    /* 6a9c9 */ pop(r13);
    /* 6a9cb */ pop(r14);
    /* 6a9cd */ pop(r15);
    /* 6a9cf */ return rax;
}
