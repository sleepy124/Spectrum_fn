// fn_8f5f0
// address 0x8f5f0  size 0x4a  instructions 205
// callers: fn_afb40_call_should_only_done_while, fn_c1940
// calls:   fn_841d0, fn_866f0, fn_86ef0, fn_87310, fn_89140, fn_891c0, fn_a4a10, fn_a9710
// global g_e8648 (width 4)
// global g_e8664 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8f5f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8f5f0 */ push(r15);
    /* 8f5f2 */ push(r14);
    /* 8f5f4 */ r14 = rdx;
    /* 8f5f7 */ push(r13);
    /* 8f5f9 */ r13 = rsi;
    /* 8f5fc */ push(r12);
    /* 8f5fe */ push(rbp);
    /* 8f5ff */ rbp = rcx;
    /* 8f602 */ push(rbx);
    /* 8f603 */ rsp -= 0x58;
    /* 8f607 */ rax = *(u64*)(g_143850);
    /* 8f60e */ *(u64*)(rsp + 0x8) = rdi;
    /* 8f613 */ *(u64*)(rsp + 0x20) = rax;
    /* 8f618 */ *(f32*)(rsp + 0x28) = xmm0;
    /* 8f61e */ *(f32*)(rsp + 0x14) = xmm1;
    /* 8f624 */ /* test r8, r8 */
    /* 8f627 */ if (((r8 & r8) != 0)) goto L_8f637;
    /* 8f629 */ esi ^= esi;
    /* 8f62b */ rdi = rcx;
    /* 8f62e */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* 8f633 */ /* asm: rbx, rax */
    /* 8f635 */ goto L_ext_8f63a;

    L_8f637:
    /* 8f637 */ rbx = r8;
    /* 8f63a */ /* test r9, r9 */
    /* 8f63d */ if (((r9 & r9) == 0)) goto L_ext_8f64c; /* outside */
    /* 8f63f */ rax = *(u64*)(r9);
    /* 8f642 */ r15d = *(u32*)(r9);
    /* 8f645 */ *(u64*)(rsp + 0x38) = rax;
    /* 8f64a */ goto L_ext_8f667;
    /* 8f64c */ xmm0 = 0;
    /* 8f64f */ edx ^= edx;
    /* 8f651 */ rsi = rbx;
    /* 8f654 */ rdi = rbp;
    /* 8f657 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* 8f65c */ *(f64*)(rsp + 0x38) = xmm0;
    /* 8f662 */ r15d = *(u32*)(rsp + 0x38);
    /* 8f667 */ xmm2 = *(f32*)(r14);
    /* 8f66c */ xmm3 = *(f32*)(r13);
    /* 8f672 */ xmm5 = r15d;
    /* 8f677 */ xmm0 = xmm2;
    /* 8f67a */ /* asm: xmm0, xmm3 */
    /* 8f67e */ /* asm: xmm5, xmm0 */
    /* 8f681 */ if (/* be */ flags) goto L_ext_8f892; /* outside */
    /* 8f687 */ rax = *(u64*)(rsp + 0x8);
    /* 8f68c */ rcx = (u64)(rsp + 0x30);
    /* 8f691 */ rdx = rbx;
    /* 8f694 */ rsi = rbp;
    /* 8f697 */ xmm0 = *(f32*)(rsp + 0x14);
    /* 8f69d */ xmm5 = *(f32*)(rsp + 0x14);
    /* 8f6a3 */ *(u64*)(rsp + 0x30) &= 0x0;
    /* 8f6a9 */ rax = *(u64*)(rax + 0x38);
    /* 8f6ad */ /* asm: xmm0, xmm2 */
    /* 8f6b2 */ r12 = *(u64*)(rax + 0x10);
    /* 8f6b6 */ xmm7 = *(f32*)(rax + 0x1C);
    /* 8f6bb */ xmm6 = *(f32*)(rax + 0x18);
    /* 8f6c0 */ xmm4 = *(f32*)(r12 + 0x58);
    /* 8f6c7 */ xmm1 = xmm0;
    /* 8f6ca */ /* asm: xmm2, xmm0 */
    /* 8f6cd */ rdi = r12;
    /* 8f6d0 */ /* asm: xmm1, xmm5 */
    /* 8f6d3 */ *(f32*)(rsp + 0x10) = xmm6;
    /* 8f6d9 */ /* asm: xmm4, xmm7 */
    /* 8f6dd */ /* asm: xmm1, xmm2 */
    /* 8f6e0 */ xmm2 = *(f32*)(g_e8648);
    /* 8f6e8 */ *(f32*)(rsp + 0x18) = xmm7;
    /* 8f6ee */ xmm0 = xmm2;
    /* 8f6f1 */ /* asm: xmm1, xmm4 */
    /* 8f6f5 */ *(f32*)(rsp + 0x1C) = xmm4;
    /* 8f6fb */ /* asm: xmm1, xmm3 */
    /* 8f6ff */ /* asm: xmm0, xmm1 */
    /* 8f704 */ /* asm: xmm1, xmm0 */
    /* 8f707 */ /* asm: xmm0, xmm2 */
    /* 8f70a */ xmm2 = 0;
    /* 8f70d */ /* asm: xmm1, xmm0 */
    /* 8f710 */ xmm0 = xmm6;
    /* 8f713 */ fn_a4a10(a0, a1, a2, a3, a4, a5);
    /* 8f718 */ rax = *(u64*)(rsp + 0x30);
    /* 8f71d */ /* cmp rax, rbp */
    /* 8f720 */ if ((rax != rbp)) goto L_ext_8f75b; /* outside */
    /* 8f722 */ /* cmp rax, rbx */
    /* 8f725 */ if (((u64)rax >= (u64)rbx)) goto L_ext_8f75b; /* outside */
    /* 8f727 */ rsi = rbx;
    /* 8f72a */ rdi = rbp;
    /* 8f72d */ xmm2 = 0;
    /* 8f730 */ fn_866f0(a0, a1, a2, a3, a4, a5);
    /* 8f735 */ xmm0 = *(f32*)(rsp + 0x10);
    /* 8f73b */ ecx ^= ecx;
    /* 8f73d */ rsi = rbp;
    /* 8f740 */ rdx = (s32)eax;
    /* 8f743 */ xmm1 = *(f32*)(g_e8664);
    /* 8f74b */ rdi = r12;
    /* 8f74e */ rdx += rbp;
    /* 8f751 */ *(u64*)(rsp + 0x30) = rdx;
    /* 8f756 */ fn_a4a10(a0, a1, a2, a3, a4, a5);
    /* 8f75b */ xmm3 = xmm0;
    /* 8f75e */ r8 = *(u64*)(rsp + 0x30);
    /* 8f763 */ /* cmp rbp, r8 */
    /* 8f766 */ if (((u64)rbp >= (u64)r8)) goto L_ext_8f7ad; /* outside */
    /* 8f768 */ al = *(u8*)(r8 - 0x1);
    /* 8f76c */ /* cmp al, 0x9 */
    /* 8f76e */ if ((al == 0x9)) goto L_ext_8f774; /* outside */
    /* 8f770 */ /* cmp al, 0x20 */
    /* 8f772 */ if ((al != 0x20)) goto L_ext_8f7ad; /* outside */
    /* 8f774 */ xmm1 = *(f32*)(g_e8664);
    /* 8f77c */ ecx ^= ecx;
    /* 8f77e */ rdx = r8;
    /* 8f781 */ xmm2 = 0;
    /* 8f784 */ xmm0 = *(f32*)(rsp + 0x10);
    /* 8f78a */ rsi = (u64)(r8 - 0x1);
    /* 8f78e */ rdi = r12;
    /* 8f791 */ *(f32*)(rsp + 0x2C) = xmm3;
    /* 8f797 */ *(u64*)(rsp + 0x30) = rsi;
    /* 8f79c */ fn_a4a10(a0, a1, a2, a3, a4, a5);
    /* 8f7a1 */ xmm3 = *(f32*)(rsp + 0x2C);
    /* 8f7a7 */ /* asm: xmm3, xmm0 */
    /* 8f7ab */ goto L_ext_8f75e;
    /* 8f7ad */ xmm0 = *(f32*)(r14 + 0x4);
    /* 8f7b3 */ xmm7 = *(f32*)(rsp + 0x28);
    /* 8f7b9 */ rdx = (u64)(rsp + 0x40);
    /* 8f7be */ *(f32*)(rsp + 0x2C) = xmm3;
    /* 8f7c4 */ *(u64*)(rsp + 0x48) &= 0x0;
    /* 8f7ca */ rcx = rbp;
    /* 8f7cd */ rsi = r13;
    /* 8f7d0 */ *(f32*)(rsp + 0x44) = xmm0;
    /* 8f7d6 */ *(u32*)(rsp + 0x38) = r15d;
    /* 8f7db */ *(f32*)(rsp + 0x40) = xmm7;
    /* 8f7e1 */ push(0x0);
    /* 8f7e3 */ r14 = (u64)(rsp + 0x50);
    /* 8f7e8 */ push(r14);
    /* 8f7ea */ rdi = *(u64*)(rsp + 0x18);
    /* 8f7ef */ r9 = (u64)(rsp + 0x48);
    /* 8f7f4 */ fn_891c0(a0, a1, a2, a3, a4, a5);
    /* 8f7f9 */ xmm3 = *(f32*)(rsp + 0x3C);
    /* 8f7ff */ /* asm: xmm3, dword ptr [r13] */
    /* 8f805 */ xmm1 = *(f32*)(r13 + 0x4);
    /* 8f80b */ xmm0 = xmm3;
    /* 8f80e */ fn_841d0(a0, a1, a2, a3, a4, a5);
    /* 8f813 */ *(f64*)(rsp + 0x58) = xmm0;
    /* 8f819 */ xmm0 = *(f32*)(rsp + 0x2C);
    /* 8f81f */ /* asm: xmm0, dword ptr [rsp + 0x58] */
    /* 8f825 */ pop(rcx);
    /* 8f826 */ pop(rsi);
    /* 8f827 */ xmm4 = *(f32*)(rsp + 0x14);
    /* 8f82d */ /* asm: xmm4, xmm0 */
    /* 8f830 */ if (/* b */ flags) goto L_ext_8f8dc; /* outside */
    /* 8f836 */ r15d ^= r15d;
    /* 8f839 */ eax = (s16)*(u16*)(r12 + 0x52);
    /* 8f83f */ /* cmp eax, r15d */
    /* 8f842 */ if (((s32)eax <= (s32)r15d)) goto L_ext_8f8dc; /* outside */
    /* 8f848 */ xmm0 = *(f32*)(g_e8648);
    /* 8f850 */ edi ^= edi;
    /* 8f852 */ r8d = (u16)*(u16*)(r12 + 0x54);
    /* 8f858 */ r15d++;
    /* 8f85b */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 8f860 */ rsi = *(u64*)(rsp + 0x8);
    /* 8f865 */ rdx = r14;
    /* 8f868 */ rdi = r12;
    /* 8f86b */ xmm0 = *(f32*)(rsp + 0x10);
    /* 8f871 */ /* asm: ecx, eax */
    /* 8f872 */ fn_a9710(a0, a1, a2, a3, a4, a5);
    /* 8f877 */ xmm0 = *(f32*)(rsp + 0x18);
    /* 8f87d */ /* asm: xmm0, dword ptr [r12 + 0x5c] */
    /* 8f884 */ /* asm: xmm0, dword ptr [rsp + 0x48] */
    /* 8f88a */ *(f32*)(rsp + 0x48) = xmm0;
    /* 8f890 */ goto L_ext_8f839;
    /* 8f892 */ *(u32*)(rsp + 0x38) = r15d;
    /* 8f897 */ rdx = (u64)(rsp + 0x40);
    /* 8f89c */ r8 = rbx;
    /* 8f89f */ rcx = rbp;
    /* 8f8a2 */ xmm5 = *(f32*)(rsp + 0x28);
    /* 8f8a8 */ xmm0 = *(f32*)(r14 + 0x4);
    /* 8f8ae */ *(u64*)(rsp + 0x48) &= 0x0;
    /* 8f8b4 */ rsi = r13;
    /* 8f8b7 */ *(f32*)(rsp + 0x40) = xmm5;
    /* 8f8bd */ *(f32*)(rsp + 0x44) = xmm0;
    /* 8f8c3 */ push(0x0);
    /* 8f8c5 */ rax = (u64)(rsp + 0x50);
    /* 8f8ca */ push(rax);
    /* 8f8cb */ rdi = *(u64*)(rsp + 0x18);
    /* 8f8d0 */ r9 = (u64)(rsp + 0x48);
    /* 8f8d5 */ fn_891c0(a0, a1, a2, a3, a4, a5);
    /* 8f8da */ pop(rax);
    /* 8f8db */ pop(rdx);
    /* 8f8dc */ rax = *(u64*)(rsp + 0x20);
    /* 8f8e1 */ /* cmp *(u8*)(rax + 0x2660), 0x0 */
    /* 8f8e8 */ if ((*(u8*)(rax + 0x2660) == 0x0)) goto L_ext_8f906; /* outside */
    /* 8f8ea */ rsp += 0x58;
    /* 8f8ee */ rdx = rbx;
    /* 8f8f1 */ rsi = rbp;
    /* 8f8f4 */ rdi = r13;
    /* 8f8f7 */ pop(rbx);
    /* 8f8f8 */ pop(rbp);
    /* 8f8f9 */ pop(r12);
    /* 8f8fb */ pop(r13);
    /* 8f8fd */ pop(r14);
    /* 8f8ff */ pop(r15);
    /* 8f901 */ return fn_8f270_s_s(a0, a1, a2, a3, a4, a5); /* tail */
    /* 8f906 */ rsp += 0x58;
    /* 8f90a */ pop(rbx);
    /* 8f90b */ pop(rbp);
    /* 8f90c */ pop(r12);
    /* 8f90e */ pop(r13);
    /* 8f910 */ pop(r14);
    /* 8f912 */ pop(r15);
    /* 8f914 */ return rax;
}
