// fn_ddab6
// address 0xddab6  size 0x8f  instructions 217
// callers: (none)
// global g_107e54 (width 4)
// global g_107e58 (width 4)
// global g_107e5c (width 4)
// global g_107e88 (width 4)
// global g_107f20 (width 4)
// global g_107f24 (width 4)
// global g_107f28 (width 4)
// global g_107f30 (width 8)
// global g_107f38 (width 8)
// global g_dfcc60 (width 4)
// global g_dfcde0 (width 8)
// global g_dfce00 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ddab6(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ddab6 */ rsp -= 0x18;
    /* ddaba */ r13 = *(u64*)(g_dfcde0);
    /* ddac1 */ /* test rdi, rdi */
    /* ddac4 */ if (((rdi & rdi) == 0)) goto L_ddb3a;
    /* ddac6 */ /* test r13, r13 */
    /* ddac9 */ if (((r13 & r13) == 0)) goto L_ddb3a;
    /* ddacb */ xmm6 = xmm0;
    /* ddace */ xmm5 = xmm1;
    /* ddad1 */ xmm0 = xmm2;
    /* ddad4 */ rbp = rdi;
    /* ddad7 */ xmm1 = xmm3;
    /* ddada */ fn_d9860(a0, a1, a2, a3, a4, a5);
    /* ddadf */ /* asm: xmm6, xmm6 */
    /* ddae3 */ /* asm: xmm5, xmm5 */
    /* ddae7 */ /* asm: xmm0, dword ptr [rip + 0xd1f171] */
    /* ddaef */ /* asm: xmm0, dword ptr [rip + 0x2a429] */
    /* ddaf7 */ *(f32*)(rsp + 0x8) = xmm6;
    /* ddafd */ /* asm: r12d, eax */
    /* ddaff */ *(f32*)(rsp + 0xC) = xmm5;
    /* ddb05 */ /* asm: xmm0, dword ptr [rip + 0x2a347] */
    /* ddb0d */ ebx = xmm0;
    /* ddb11 */ fn_89fc0(a0, a1, a2, a3, a4, a5);
    /* ddb16 */ rdx = (u64)(rsp + 0x8);
    /* ddb1b */ rdi = r13;
    /* ddb1e */ xmm1 = 0;
    /* ddb21 */ push(rcx);
    /* ddb22 */ /* asm: rsi, rax */
    /* ddb24 */ r9d ^= r9d;
    /* ddb27 */ r8 = rbp;
    /* ddb2a */ push(0x0);
    /* ddb2c */ ecx = r12d;
    /* ddb2f */ xmm0 = ebx;
    /* ddb33 */ fn_a9df0(a0, a1, a2, a3, a4, a5);
    /* ddb38 */ pop(rsi);
    /* ddb39 */ pop(rdi);

    L_ddb3a:
    /* ddb3a */ rsp += 0x18;
    /* ddb3e */ pop(rbx);
    /* ddb3f */ pop(rbp);
    /* ddb40 */ pop(r12);
    /* ddb42 */ pop(r13);
    /* ddb44 */ return rax;
    /* ddb50 */ push(r13);
    /* ddb52 */ push(r12);
    /* ddb54 */ push(rbx);
    /* ddb55 */ rsp -= 0x10;
    /* ddb59 */ rbx = *(u64*)(g_dfcde0);
    /* ddb60 */ /* test rbx, rbx */
    /* ddb63 */ if (((rbx & rbx) == 0)) goto L_ext_ddbfa; /* outside */
    /* ddb69 */ rax = xmm0;
    /* ddb6e */ xmm0 = 0;
    /* ddb71 */ /* asm: xmm6, xmm0 */
    /* ddb74 */ if (/* be */ flags) goto L_ext_ddbfa; /* outside */
    /* ddb7a */ xmm0 = *(f32*)(g_107f24);
    /* ddb82 */ /* asm: xmm0, xmm6 */
    /* ddb85 */ if (/* be */ flags) goto L_ext_ddbfa; /* outside */
    /* ddb87 */ r10 = xmm1;
    /* ddb8c */ r12 = xmm3;
    /* ddb91 */ xmm0 = xmm4;
    /* ddb94 */ r11 = r10;
    /* ddb97 */ /* asm: r10, rax */
    /* ddb99 */ rax = xmm2;
    /* ddb9e */ r13 = r12;
    /* ddba1 */ xmm1 = xmm5;
    /* ddba4 */ /* asm: r12, rax */
    /* ddba6 */ xmm7 = r13;
    /* ddbab */ fn_d9860(a0, a1, a2, a3, a4, a5);
    /* ddbb0 */ xmm2 = r12;
    /* ddbb5 */ rsi = rsp;
    /* ddbb8 */ rdi = rbx;
    /* ddbbb */ xmm4 = r10;
    /* ddbc0 */ /* asm: xmm0, xmm2 */
    /* ddbc4 */ xmm3 = r11;
    /* ddbc9 */ /* asm: ecx, eax */
    /* ddbca */ *(f32*)(rsp + 0x8) = xmm0;
    /* ddbd0 */ rdx = (u64)(rsp + 0x8);
    /* ddbd5 */ /* asm: xmm0, xmm4 */
    /* ddbd9 */ /* asm: xmm1, xmm7 */
    /* ddbdd */ *(f32*)(rsp) = xmm0;
    /* ddbe2 */ xmm0 = xmm6;
    /* ddbe5 */ *(f32*)(rsp + 0xC) = xmm1;
    /* ddbeb */ /* asm: xmm1, xmm3 */
    /* ddbef */ *(f32*)(rsp + 0x4) = xmm1;
    /* ddbf5 */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* ddbfa */ rsp += 0x10;
    /* ddbfe */ pop(rbx);
    /* ddbff */ pop(r12);
    /* ddc01 */ pop(r13);
    /* ddc03 */ return rax;
    /* ddc10 */ /* cmp *(u64*)(g_dfcde0), 0x0 */
    /* ddc18 */ if ((*(u64*)(g_dfcde0) == 0x0)) goto L_ext_ddd7a; /* outside */
    /* ddc1e */ push(r15);
    /* ddc20 */ rax = xmm0;
    /* ddc25 */ rdi = rsi;
    /* ddc28 */ push(r14);
    /* ddc2a */ push(r13);
    /* ddc2c */ push(r12);
    /* ddc2e */ r12 = xmm1;
    /* ddc33 */ push(rbp);
    /* ddc34 */ r13 = r12;
    /* ddc37 */ /* asm: r12, rax */
    /* ddc39 */ push(rbx);
    /* ddc3a */ rsp -= 0x428;
    /* ddc41 */ rsi = (u64)(rsp + 0x20);
    /* ddc46 */ fn_d8450(a0, a1, a2, a3, a4, a5);
    /* ddc4b */ /* test eax, eax */
    /* ddc4d */ if (((eax & eax) == 0)) goto L_ext_ddd68; /* outside */
    /* ddc53 */ /* asm: xmm0, dword ptr [rip + 0xd1f005] */
    /* ddc5b */ rbp = xmm3;
    /* ddc60 */ r14 = xmm2;
    /* ddc65 */ /* asm: xmm0, dword ptr [rip + 0x2a2bb] */
    /* ddc6d */ /* asm: xmm0, dword ptr [rip + 0x2a1df] */
    /* ddc75 */ ebx = xmm0;
    /* ddc79 */ fn_89fc0(a0, a1, a2, a3, a4, a5);
    /* ddc7e */ rsi = (u64)(rsp + 0x20);
    /* ddc83 */ xmm2 = 0;
    /* ddc86 */ edx ^= edx;
    /* ddc88 */ xmm1 = *(f32*)(g_107e88);
    /* ddc90 */ ecx ^= ecx;
    /* ddc92 */ /* asm: rdi, rax */
    /* ddc94 */ xmm0 = ebx;
    /* ddc98 */ fn_a4a10(a0, a1, a2, a3, a4, a5);
    /* ddc9d */ xmm6 = r12;
    /* ddca2 */ xmm5 = r13;
    /* ddca7 */ r15 = *(u64*)(g_dfcde0);
    /* ddcae */ /* asm: xmm0, dword ptr [rip + 0x2a1a6] */
    /* ddcb6 */ /* asm: xmm1, xmm6 */
    /* ddcba */ /* asm: xmm4, xmm5 */
    /* ddcbe */ *(f32*)(rsp + 0xC) = xmm4;
    /* ddcc4 */ /* asm: xmm1, xmm0 */
    /* ddcc8 */ xmm0 = *(f32*)(g_107e58);
    /* ddcd0 */ r12d = xmm1;
    /* ddcd5 */ /* asm: xmm1, xmm0 */
    /* ddcd9 */ /* asm: xmm0, xmm4 */
    /* ddcdd */ *(f32*)(rsp + 0x18) = xmm1;
    /* ddce3 */ *(f32*)(rsp + 0x1C) = xmm0;
    /* ddce9 */ fn_89fc0(a0, a1, a2, a3, a4, a5);
    /* ddcee */ rdi = r15;
    /* ddcf1 */ r9d ^= r9d;
    /* ddcf4 */ ecx = 0xB4000000;
    /* ddcf9 */ push(rdx);
    /* ddcfa */ /* asm: rsi, rax */
    /* ddcfc */ xmm1 = 0;
    /* ddcff */ xmm0 = ebx;
    /* ddd03 */ push(0x0);
    /* ddd05 */ r8 = (u64)(rsp + 0x30);
    /* ddd0a */ rdx = (u64)(rsp + 0x28);
    /* ddd0f */ fn_a9df0(a0, a1, a2, a3, a4, a5);
    /* ddd14 */ xmm1 = rbp;
    /* ddd19 */ xmm0 = r14;
    /* ddd1e */ r15 = *(u64*)(g_dfcde0);
    /* ddd25 */ fn_d9860(a0, a1, a2, a3, a4, a5);
    /* ddd2a */ xmm3 = *(f32*)(rsp + 0x1C);
    /* ddd30 */ *(u32*)(rsp + 0x28) = r12d;
    /* ddd35 */ /* asm: ebp, eax */
    /* ddd36 */ *(f32*)(rsp + 0x2C) = xmm3;
    /* ddd3c */ fn_89fc0(a0, a1, a2, a3, a4, a5);
    /* ddd41 */ *(u64*)(rsp) &= 0x0;
    /* ddd46 */ ecx = ebp;
    /* ddd48 */ xmm1 = 0;
    /* ddd4b */ r8 = (u64)(rsp + 0x30);
    /* ddd50 */ rdx = (u64)(rsp + 0x28);
    /* ddd55 */ /* asm: rsi, rax */
    /* ddd57 */ r9d ^= r9d;
    /* ddd5a */ xmm0 = ebx;
    /* ddd5e */ rdi = r15;
    /* ddd61 */ fn_a9df0(a0, a1, a2, a3, a4, a5);
    /* ddd66 */ pop(rcx);
    /* ddd67 */ pop(rsi);
    /* ddd68 */ rsp += 0x428;
    /* ddd6f */ pop(rbx);
    /* ddd70 */ pop(rbp);
    /* ddd71 */ pop(r12);
    /* ddd73 */ pop(r13);
    /* ddd75 */ pop(r14);
    /* ddd77 */ pop(r15);
    /* ddd79 */ return rax;
    /* ddd7a */ return rax;
    /* ddd80 */ /* cmp *(u64*)(g_dfce00), 0x0 */
    /* ddd88 */ if ((*(u64*)(g_dfce00) == 0x0)) goto L_ext_dde10; /* outside */
    /* ddd8e */ rsp -= 0x418;
    /* ddd95 */ *(u64*)(rsp) = rdi;
    /* ddd99 */ rdi = rsp;
    /* ddd9c */ *(u32*)(rsp + 0x8) = esi;
    /* ddda0 */ *(u32*)(rsp + 0xC) = esi;
    /* ddda4 */ rsi = (u64)(rsp + 0x10);
    /* ddda9 */ fn_d8450(a0, a1, a2, a3, a4, a5);
    /* dddae */ fn_89fc0(a0, a1, a2, a3, a4, a5);
    /* dddb3 */ edx ^= edx;
    /* dddb5 */ rsi = (u64)(rsp + 0x10);
    /* dddba */ ecx ^= ecx;
    /* dddbc */ xmm1 = *(f32*)(g_107e88);
    /* dddc4 */ /* asm: xmm0, dword ptr [rip + 0xd1ee94] */
    /* dddcc */ /* asm: rdi, rax */
    /* dddce */ xmm2 = 0;
    /* dddd1 */ /* asm: xmm0, dword ptr [rip + 0x2a14f] */
    /* dddd9 */ /* asm: xmm0, dword ptr [rip + 0x2a073] */
    /* ddde1 */ fn_a4a10(a0, a1, a2, a3, a4, a5);
    /* ddde6 */ rsp += 0x418;
    /* ddded */ /* asm: xmm3, xmm0 */
    /* dddf1 */ /* asm: xmm0, xmm0, 0x55 */
    /* dddf5 */ rdx = xmm3;
    /* dddfa */ /* asm: xmm4, xmm0 */
    /* dddfe */ rax = xmm4;
    /* dde03 */ /* asm: rdx, rax */
    /* dde05 */ xmm0 = rax;
    /* dde0a */ xmm1 = rdx;
    /* dde0f */ return rax;
    /* dde10 */ /* test esi, esi */
    /* dde12 */ push(0x1);
    /* dde14 */ pop(rax);
    /* dde15 */ if (((esi & esi) /* le */)) esi = eax;
    /* dde18 */ rdx = *(u64*)(g_107f38);
    /* dde1f */ esi--;
    /* dde21 */ xmm1 = rdx;
    /* dde26 */ /* asm: xmm0, esi */
    /* dde2a */ /* asm: xmm0, qword ptr [rip + 0x2a0fe] */
    /* dde32 */ return rax;
}
