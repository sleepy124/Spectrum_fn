// fn_a7e00
// address 0xa7e00  size 0x398  instructions 233
// callers: fn_965b0_collapse, fn_a81a0, fn_c1cb0
// calls:   fn_a5050, fn_a6b40
// global g_e9384 (width 4)
// global g_e9388 (width 4)
// global g_e9390 (width 16)
// global g_e93f8 (width 4)
// global g_e93fc (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a7e00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a7e00 */ /* cmp edx, 0x2 */
    /* a7e03 */ if (((s32)edx <= (s32)0x2)) goto L_a8197;
    /* a7e09 */ /* cmp ecx, 0xFFFFFF */
    /* a7e0f */ if (((u32)ecx <= (u32)0xFFFFFF)) goto L_a8197;
    /* a7e15 */ push(r15);
    /* a7e17 */ push(r14);
    /* a7e19 */ push(r13);
    /* a7e1b */ r13d = ecx;
    /* a7e1e */ push(r12);
    /* a7e20 */ r12 = rsi;
    /* a7e23 */ esi = (u64)(rdx - 0x2);
    /* a7e26 */ push(rbp);
    /* a7e27 */ esi = (u64)(rsi rsi * 2);
    /* a7e2a */ rbp = rdi;
    /* a7e2d */ push(rbx);
    /* a7e2e */ ebx = edx;
    /* a7e30 */ rsp -= 0x28;
    /* a7e34 */ rax = *(u64*)(rdi + 0x38);
    /* a7e38 */ xmm6 = *(f32*)(rax);
    /* a7e3c */ xmm5 = *(f32*)(rax + 0x4);
    /* a7e41 */ *(f32*)(rsp + 0x8) = xmm6;
    /* a7e47 */ *(f32*)(rsp + 0xC) = xmm5;
    /* a7e4d */ /* test *(u8*)(rdi + 0x30), 0x4 */
    /* a7e51 */ if (((*(u8*)(rdi + 0x30) & 0x4) == 0)) goto L_a80fc;
    /* a7e57 */ eax = ecx;
    /* a7e59 */ r15d = *(u32*)(rdi + 0xC8);
    /* a7e60 */ eax &= 0xFFFFFF;
    /* a7e65 */ *(u32*)(rsp + 0x1C) = eax;
    /* a7e69 */ eax = (u64)(rdx rdx);
    /* a7e6c */ *(u32*)(rsp + 0x18) = eax;
    /* a7e70 */ /* asm: eax, edx, 6 */
    /* a7e73 */ edx = *(u32*)(rsp + 0x18);
    /* a7e77 */ esi += eax;
    /* a7e79 */ fn_a6b40(a0, a1, a2, a3, a4, a5);
    /* a7e7e */ r14d = *(u32*)(rbp + 0x34);
    /* a7e82 */ rcx = *(u64*)(rbp + 0x48);
    /* a7e86 */ push(0x2);
    /* a7e88 */ pop(rsi);
    /* a7e89 */ edx = (u64)(r14 + 0x2);
    /* a7e8d */ rax = rcx;

    L_a7e90:
    /* a7e90 */ *(u16*)(rax + 0x2) = dx;
    /* a7e94 */ esi++;
    /* a7e96 */ edx += 0x2;
    /* a7e99 */ rax += 0x6;
    /* a7e9d */ *(u16*)(rax - 0x6) = r14w;
    /* a7ea2 */ *(u16*)(rax - 0x2) = dx;
    /* a7ea6 */ /* cmp ebx, esi */
    /* a7ea8 */ if (((s32)ebx > (s32)esi)) goto L_a7e90;
    /* a7eaa */ eax = (u64)(rbx - 0x3);
    /* a7ead */ esi = ebx;
    /* a7eaf */ /* asm: rax, rax, 6 */
    /* a7eb3 */ rax = (u64)(rcx rax + 0x6);
    /* a7eb8 */ *(u64*)(rbp + 0x48) = rax;
    /* a7ebc */ rax = *(u64*)(rbp + 0x38);
    /* a7ec0 */ rdi = (u64)(rax + 0x40);
    /* a7ec4 */ fn_a5050(a0, a1, a2, a3, a4, a5);
    /* a7ec9 */ rax = *(u64*)(rbp + 0x38);
    /* a7ecd */ r11d = (u64)(rbx - 0x1);
    /* a7ed1 */ edx ^= edx;
    /* a7ed3 */ ecx = r11d;
    /* a7ed6 */ xmm3 = 0;
    /* a7ed9 */ r8 = *(u64*)(rax + 0x48);

    L_a7edd:
    /* a7edd */ eax = ecx;
    /* a7edf */ xmm1 = *(f32*)(r12 rdx * 8);
    /* a7ee5 */ xmm2 = *(f32*)(r12 rdx * 8 + 0x4);
    /* a7eec */ ecx = edx;
    /* a7eee */ rax <<= 0x3;
    /* a7ef2 */ rsi = (u64)(r12 rax);
    /* a7ef6 */ /* asm: xmm1, dword ptr [rsi] */
    /* a7efa */ /* asm: xmm2, dword ptr [rsi + 4] */
    /* a7eff */ xmm0 = xmm1;
    /* a7f02 */ xmm4 = xmm2;
    /* a7f05 */ /* asm: xmm0, xmm1 */
    /* a7f09 */ /* asm: xmm4, xmm2 */
    /* a7f0d */ /* asm: xmm0, xmm4 */
    /* a7f11 */ /* asm: xmm0, xmm3 */
    /* a7f14 */ if (/* be */ flags) goto L_a7f2a;
    /* a7f16 */ edi = xmm0;
    /* a7f1a */ xmm0 = edi;
    /* a7f1e */ /* asm: xmm0, xmm0 */
    /* a7f22 */ /* asm: xmm1, xmm0 */
    /* a7f26 */ /* asm: xmm2, xmm0 */

    L_a7f2a:
    /* a7f2a */ /* asm: xmm1, xmmword ptr [rip + 0x4145f] */
    /* a7f31 */ rdx++;
    /* a7f34 */ *(f32*)(r8 rax) = xmm2;
    /* a7f3a */ *(f32*)(r8 rax + 0x4) = xmm1;
    /* a7f41 */ /* cmp ebx, edx */
    /* a7f43 */ if (((s32)ebx > (s32)edx)) goto L_a7edd;
    /* a7f45 */ xmm4 = r15d;
    /* a7f4a */ rax = *(u64*)(rbp + 0x40);
    /* a7f4e */ r9 = *(u64*)(rbp + 0x48);
    /* a7f52 */ ecx ^= ecx;
    /* a7f54 */ xmm3 = *(f32*)(g_e9388);
    /* a7f5c */ xmm5 = *(f32*)(g_e93fc);
    /* a7f64 */ edi = (u64)(r14 + 0x1);
    /* a7f68 */ *(u64*)(rsp + 0x10) = rax;
    /* a7f6d */ rsi = r9;
    /* a7f70 */ /* asm: xmm4, xmm3 */

    L_a7f74:
    /* a7f74 */ r10d = r11d;
    /* a7f77 */ r11d = ecx;
    /* a7f7a */ xmm1 = *(f32*)(r8 r10 * 8);
    /* a7f80 */ xmm0 = *(f32*)(r8 r10 * 8 + 0x4);
    /* a7f87 */ rdx = r10;
    /* a7f8a */ /* asm: xmm1, dword ptr [r8 + rcx*8] */
    /* a7f90 */ /* asm: xmm0, dword ptr [r8 + rcx*8 + 4] */
    /* a7f97 */ /* asm: xmm1, xmm3 */
    /* a7f9b */ /* asm: xmm0, xmm3 */
    /* a7f9f */ xmm2 = xmm1;
    /* a7fa2 */ /* asm: xmm2, xmm1 */
    /* a7fa6 */ xmm7 = xmm0;
    /* a7fa9 */ /* asm: xmm7, xmm0 */
    /* a7fad */ /* asm: xmm2, xmm7 */
    /* a7fb1 */ /* asm: xmm2, dword ptr [rip + 0x41440] */
    /* a7fb8 */ if (/* be */ flags) goto L_a7fe5;
    /* a7fba */ xmm7 = *(f32*)(g_e9384);
    /* a7fc2 */ xmm8 = xmm5;
    /* a7fc6 */ /* asm: xmm7, xmm2 */
    /* a7fca */ xmm2 = xmm5;
    /* a7fcd */ /* asm: xmm2, xmm7 */
    /* a7fd2 */ /* asm: xmm8, xmm2 */
    /* a7fd6 */ /* asm: xmm2, xmm7 */
    /* a7fd9 */ /* asm: xmm2, xmm8 */
    /* a7fdd */ /* asm: xmm1, xmm2 */
    /* a7fe1 */ /* asm: xmm0, xmm2 */

    L_a7fe5:
    /* a7fe5 */ /* asm: xmm1, xmm4 */
    /* a7fe9 */ xmm2 = *(f32*)(r12 rcx * 8);
    /* a7fef */ edx += edx;
    /* a7ff1 */ rsi += 0xC;
    /* a7ff5 */ /* asm: xmm0, xmm4 */
    /* a7ff9 */ xmm7 = *(f32*)(rsp + 0x8);
    /* a7fff */ r10d = (u64)(rdx r14);
    /* a8003 */ rax += 0x28;
    /* a8007 */ r15d = *(u32*)(rsp + 0x1C);
    /* a800c */ edx = (u64)(rdx r14 + 0x1);
    /* a8011 */ /* asm: xmm2, xmm1 */
    /* a8015 */ *(f32*)(rax - 0x28) = xmm2;
    /* a801a */ xmm2 = *(f32*)(r12 rcx * 8 + 0x4);
    /* a8021 */ *(f32*)(rax - 0x20) = xmm7;
    /* a8026 */ xmm7 = *(f32*)(rsp + 0xC);
    /* a802c */ /* asm: xmm2, xmm0 */
    /* a8030 */ *(u32*)(rax - 0x18) = r13d;
    /* a8034 */ *(f32*)(rax - 0x1C) = xmm7;
    /* a8039 */ xmm7 = *(f32*)(rsp + 0x8);
    /* a803f */ *(f32*)(rax - 0x24) = xmm2;
    /* a8044 */ /* asm: xmm1, dword ptr [r12 + rcx*8] */
    /* a804a */ *(f32*)(rax - 0x14) = xmm1;
    /* a804f */ /* asm: xmm0, dword ptr [r12 + rcx*8 + 4] */
    /* a8056 */ rcx++;
    /* a8059 */ *(f32*)(rax - 0xC) = xmm7;
    /* a805e */ xmm7 = *(f32*)(rsp + 0xC);
    /* a8064 */ *(u32*)(rax - 0x4) = r15d;
    /* a8068 */ r15d = (u64)(rdi - 0x1);
    /* a806c */ *(f32*)(rax - 0x10) = xmm0;
    /* a8071 */ *(f32*)(rax - 0x8) = xmm7;
    /* a8076 */ *(u16*)(rsi - 0x4) = di;
    /* a807a */ edi += 0x2;
    /* a807d */ *(u16*)(rsi - 0xC) = r15w;
    /* a8082 */ *(u16*)(rsi - 0xA) = r10w;
    /* a8087 */ *(u16*)(rsi - 0x8) = dx;
    /* a808b */ *(u16*)(rsi - 0x6) = dx;
    /* a808f */ *(u16*)(rsi - 0x2) = r15w;
    /* a8094 */ /* cmp ebx, ecx */
    /* a8096 */ if (((s32)ebx > (s32)ecx)) goto L_a7f74;
    /* a809c */ ecx = (u64)(rbx - 0x1);
    /* a809f */ r11 = *(u64*)(rsp + 0x10);
    /* a80a4 */ /* asm: rsi, rcx, 0xc */
    /* a80a8 */ rbx = rcx;
    /* a80ab */ /* asm: rcx, rcx, 0x28 */
    /* a80af */ ebx += ebx;
    /* a80b1 */ edi = (u64)(rbx r14);
    /* a80b5 */ ebx = (u64)(rbx r14 + 0x1);
    /* a80ba */ rax = (u64)(r9 rsi + 0xC);
    /* a80bf */ rcx = (u64)(r11 rcx + 0x28);
    /* a80c4 */ *(u64*)(rbp + 0x40) = rcx;
    /* a80c8 */ *(u16*)(r9 rsi) = di;
    /* a80cd */ *(u16*)(rsi r9 + 0x2) = r10w;
    /* a80d3 */ *(u16*)(rsi r9 + 0x4) = dx;
    /* a80d9 */ *(u16*)(rsi r9 + 0x6) = dx;
    /* a80df */ *(u16*)(rsi r9 + 0x8) = bx;
    /* a80e5 */ *(u16*)(rsi r9 + 0xA) = di;
    /* a80eb */ *(u64*)(rbp + 0x48) = rax;
    /* a80ef */ eax = (u16)*(u16*)(rsp + 0x18);
    /* a80f4 */ *(u32*)(rbp + 0x34) += eax;
    /* a80f7 */ goto L_a8188;

    L_a80fc:
    /* a80fc */ fn_a6b40(a0, a1, a2, a3, a4, a5);
    /* a8101 */ rcx = *(u64*)(rbp + 0x40);
    /* a8105 */ edx ^= edx;
    /* a8107 */ rax = rcx;

    L_a810a:
    /* a810a */ rsi = *(u64*)(r12 rdx * 8);
    /* a810e */ rdx++;
    /* a8111 */ *(u32*)(rax + 0x10) = r13d;
    /* a8115 */ rax += 0x14;
    /* a8119 */ xmm6 = *(f32*)(rsp + 0x8);
    /* a811f */ xmm5 = *(f32*)(rsp + 0xC);
    /* a8125 */ *(u64*)(rax - 0x14) = rsi;
    /* a8129 */ *(f32*)(rax - 0xC) = xmm6;
    /* a812e */ *(f32*)(rax - 0x8) = xmm5;
    /* a8133 */ /* cmp ebx, edx */
    /* a8135 */ if (((s32)ebx > (s32)edx)) goto L_a810a;
    /* a8137 */ eax = (u64)(rbx - 0x1);
    /* a813a */ rsi = *(u64*)(rbp + 0x48);
    /* a813e */ /* asm: rax, rax, 0x14 */
    /* a8142 */ rdx = rsi;
    /* a8145 */ rax = (u64)(rcx rax + 0x14);
    /* a814a */ ecx = *(u32*)(rbp + 0x34);
    /* a814d */ *(u64*)(rbp + 0x40) = rax;
    /* a8151 */ push(0x2);
    /* a8153 */ pop(rax);

    L_a8154:
    /* a8154 */ edi = (u64)(rcx rax - 0x1);
    /* a8158 */ *(u16*)(rdx) = cx;
    /* a815b */ rdx += 0x6;
    /* a815f */ *(u16*)(rdx - 0x4) = di;
    /* a8163 */ edi = (u64)(rcx rax);
    /* a8166 */ eax++;
    /* a8168 */ *(u16*)(rdx - 0x2) = di;
    /* a816c */ /* cmp ebx, eax */
    /* a816e */ if (((s32)ebx > (s32)eax)) goto L_a8154;
    /* a8170 */ eax = (u64)(rbx - 0x3);
    /* a8173 */ ebx = (u16)bx;
    /* a8176 */ /* asm: rax, rax, 6 */
    /* a817a */ ebx += ecx;
    /* a817c */ *(u32*)(rbp + 0x34) = ebx;
    /* a817f */ rax = (u64)(rsi rax + 0x6);
    /* a8184 */ *(u64*)(rbp + 0x48) = rax;

    L_a8188:
    /* a8188 */ rsp += 0x28;
    /* a818c */ pop(rbx);
    /* a818d */ pop(rbp);
    /* a818e */ pop(r12);
    /* a8190 */ pop(r13);
    /* a8192 */ pop(r14);
    /* a8194 */ pop(r15);
    /* a8196 */ return rax;

    L_a8197:
    /* a8197 */ return rax;
}
