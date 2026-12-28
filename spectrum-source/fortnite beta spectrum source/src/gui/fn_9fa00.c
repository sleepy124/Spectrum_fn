// fn_9fa00
// address 0x9fa00  size 0x344  instructions 244
// callers: fn_a3ab0
// calls:   fn_9f830, fn_d5f60
// global g_9e8f0 (width 8)
// global g_9f6d0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9fa00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9fa00 */ push(r15);
    /* 9fa02 */ eax ^= eax;
    /* 9fa04 */ push(r14);
    /* 9fa06 */ push(r13);
    /* 9fa08 */ push(r12);
    /* 9fa0a */ push(rbp);
    /* 9fa0b */ rbp = rdi;
    /* 9fa0e */ push(rbx);
    /* 9fa0f */ rsp -= 0x68;
    /* 9fa13 */ *(u64*)(rsp + 0x8) = rsi;
    /* 9fa18 */ *(u32*)(rsp + 0x18) = edx;

    L_9fa1c:
    /* 9fa1c */ /* cmp *(u32*)(rsp + 0x18), eax */
    /* 9fa20 */ if (((s32)*(u32*)(rsp + 0x18) <= (s32)eax)) goto L_9fa34;
    /* 9fa22 */ /* asm: rdx, rax, 0x18 */
    /* 9fa26 */ rbx = *(u64*)(rsp + 0x8);
    /* 9fa2b */ *(u32*)(rbx rdx + 0x14) = eax;
    /* 9fa2f */ rax++;
    /* 9fa32 */ goto L_9fa1c;

    L_9fa34:
    /* 9fa34 */ rax = (s32)*(u32*)(rsp + 0x18);
    /* 9fa39 */ *(u64*)(rsp + 0x10) = rax;
    /* 9fa3e */ /* cmp rax, 0x1 */
    /* 9fa42 */ if (((u64)rax <= (u64)0x1)) goto L_9fa5a;
    /* 9fa44 */ push(0x18);
    /* 9fa46 */ pop(rdx);
    /* 9fa47 */ rcx = (u64)&g_9f6d0;
    /* 9fa4e */ /* asm: rsi, rax */
    /* 9fa50 */ rdi = *(u64*)(rsp + 0x8);
    /* 9fa55 */ fn_d5f60(a0, a1, a2, a3, a4, a5);

    L_9fa5a:
    /* 9fa5a */ rax = *(u64*)(rsp + 0x8);
    /* 9fa5f */ *(u32*)(rsp + 0x30) &= 0x0;
    /* 9fa64 */ r12 = (u64)(rax + 0x4);

    L_9fa68:
    /* 9fa68 */ ebx = *(u32*)(rsp + 0x30);
    /* 9fa6c */ /* cmp *(u32*)(rsp + 0x18), ebx */
    /* 9fa70 */ if (((s32)*(u32*)(rsp + 0x18) <= (s32)ebx)) goto L_9fce1;
    /* 9fa76 */ eax = *(u32*)(r12);
    /* 9fa7a */ *(u32*)(rsp + 0x1C) = eax;
    /* 9fa7e */ /* test eax, eax */
    /* 9fa80 */ if (((eax & eax) == 0)) goto L_9fa8c;
    /* 9fa82 */ r15d = *(u32*)(r12 + 0x4);
    /* 9fa87 */ /* test r15d, r15d */
    /* 9fa8a */ if (((r15d & r15d) != 0)) goto L_9fa9d;

    L_9fa8c:
    /* 9fa8c */ *(u32*)(r12 + 0xC) &= 0x0;
    /* 9fa92 */ *(u32*)(r12 + 0x8) &= 0x0;
    /* 9fa98 */ goto L_9fcd4;

    L_9fa9d:
    /* 9fa9d */ esi = *(u32*)(rbp + 0x8);
    /* 9faa0 */ eax = *(u32*)(rsp + 0x1C);
    /* 9faa4 */ r8d = *(u32*)(rbp);
    /* 9faa8 */ ecx = (u64)(rax rsi - 0x1);
    /* 9faac */ eax = ecx;
    /* 9faae */ /* sign extend for idiv */
    /* 9faaf */ /* rax = rdx:rax s/ esi */
    /* 9fab1 */ ecx -= edx;
    /* 9fab3 */ edx = ecx;
    /* 9fab5 */ /* cmp ecx, r8d */
    /* 9fab8 */ if (((s32)ecx > (s32)r8d)) goto L_9fc60;
    /* 9fabe */ r10d = *(u32*)(rbp + 0x4);
    /* 9fac2 */ /* cmp r15d, r10d */
    /* 9fac5 */ if (((s32)r15d > (s32)r10d)) goto L_9fc60;
    /* 9facb */ r9 = *(u64*)(rbp + 0x18);
    /* 9facf */ rax = (u64)(rbp + 0x18);
    /* 9fad3 */ r13d ^= r13d;
    /* 9fad6 */ ebx = 0x40000000;
    /* 9fadb */ *(u64*)(rsp + 0x20) = rax;
    /* 9fae0 */ r11d = 0x40000000;
    /* 9fae6 */ /* asm: r14, rax */
    /* 9fae8 */ rdi = r9;

    L_9faeb:
    /* 9faeb */ esi = *(u32*)(rdi);
    /* 9faed */ eax = (u64)(rdx rsi);
    /* 9faf0 */ /* cmp r8d, eax */
    /* 9faf3 */ if (((s32)r8d < (s32)eax)) goto L_9fb83;
    /* 9faf9 */ rcx = (u64)(rsp + 0x5C);
    /* 9fafe */ *(u32*)(rsp + 0x48) = r11d;
    /* 9fb03 */ *(u64*)(rsp + 0x40) = r9;
    /* 9fb08 */ *(u32*)(rsp + 0x3C) = r10d;
    /* 9fb0d */ *(u32*)(rsp + 0x38) = r8d;
    /* 9fb12 */ *(u32*)(rsp + 0x34) = edx;
    /* 9fb16 */ *(u64*)(rsp + 0x28) = rdi;
    /* 9fb1b */ fn_9f830(a0, a1, a2, a3, a4, a5);
    /* 9fb20 */ /* cmp *(u32*)(rbp + 0x10), 0x0 */
    /* 9fb24 */ rdi = *(u64*)(rsp + 0x28);
    /* 9fb29 */ edx = *(u32*)(rsp + 0x34);
    /* 9fb2d */ r8d = *(u32*)(rsp + 0x38);
    /* 9fb32 */ r10d = *(u32*)(rsp + 0x3C);
    /* 9fb37 */ r9 = *(u64*)(rsp + 0x40);
    /* 9fb3c */ r11d = *(u32*)(rsp + 0x48);
    /* 9fb41 */ if (/* ne */ flags) goto L_9fb4e;
    /* 9fb43 */ /* cmp eax, ebx */
    /* 9fb45 */ if (((s32)eax >= (s32)ebx)) r14 = r13;
    /* 9fb49 */ if (((s32)eax >= (s32)ebx)) eax = ebx;
    /* 9fb4c */ goto L_9fb6f;

    L_9fb4e:
    /* 9fb4e */ ecx = (u64)(r15 rax);
    /* 9fb52 */ /* cmp r10d, ecx */
    /* 9fb55 */ if (((s32)r10d >= (s32)ecx)) goto L_9fb5d;

    L_9fb57:
    /* 9fb57 */ r14 = r13;
    /* 9fb5a */ /* asm: ebx, eax */
    /* 9fb5b */ goto L_9fb6f;

    L_9fb5d:
    /* 9fb5d */ /* cmp eax, ebx */
    /* 9fb5f */ if (((s32)eax < (s32)ebx)) goto L_9fb6a;
    /* 9fb61 */ if (/* ne */ flags) goto L_9fb57;
    /* 9fb63 */ /* cmp *(u32*)(rsp + 0x5C), r11d */
    /* 9fb68 */ if (((s32)*(u32*)(rsp + 0x5C) >= (s32)r11d)) goto L_9fb57;

    L_9fb6a:
    /* 9fb6a */ r11d = *(u32*)(rsp + 0x5C);

    L_9fb6f:
    /* 9fb6f */ rcx = (u64)(rdi + 0x8);
    /* 9fb73 */ r13 = r14;
    /* 9fb76 */ rdi = *(u64*)(rdi + 0x8);
    /* 9fb7a */ /* asm: ebx, eax */
    /* 9fb7b */ r14 = rcx;
    /* 9fb7e */ goto L_9faeb;

    L_9fb83:
    /* 9fb83 */ r14d ^= r14d;
    /* 9fb86 */ /* test r13, r13 */
    /* 9fb89 */ if (((r13 & r13) == 0)) goto L_9fb92;
    /* 9fb8b */ rax = *(u64*)(r13);
    /* 9fb8f */ r14d = *(u32*)(rax);

    L_9fb92:
    /* 9fb92 */ /* cmp *(u32*)(rbp + 0x10), 0x1 */
    /* 9fb96 */ if ((*(u32*)(rbp + 0x10) != 0x1)) goto L_9fc4a;
    /* 9fb9c */ r8 = r9;

    L_9fb9f:
    /* 9fb9f */ /* cmp edx, *(u32*)(r8) */
    /* 9fba2 */ if (((s32)edx <= (s32)*(u32*)(r8))) goto L_9fc12;
    /* 9fba4 */ r8 = *(u64*)(r8 + 0x8);
    /* 9fba8 */ goto L_9fb9f;

    L_9fbaa:
    /* 9fbaa */ rcx = (u64)(rsp + 0x5C);
    /* 9fbaf */ rdi = r9;
    /* 9fbb2 */ *(u64*)(rsp + 0x48) = r8;
    /* 9fbb7 */ *(u32*)(rsp + 0x40) = r11d;
    /* 9fbbc */ *(u32*)(rsp + 0x3C) = r10d;
    /* 9fbc1 */ *(u32*)(rsp + 0x38) = edx;
    /* 9fbc5 */ *(u64*)(rsp + 0x28) = r9;
    /* 9fbca */ *(u32*)(rsp + 0x34) = esi;
    /* 9fbce */ fn_9f830(a0, a1, a2, a3, a4, a5);
    /* 9fbd3 */ r10d = *(u32*)(rsp + 0x3C);
    /* 9fbd8 */ r9 = *(u64*)(rsp + 0x28);
    /* 9fbdd */ ecx = (u64)(r15 rax);
    /* 9fbe1 */ edx = *(u32*)(rsp + 0x38);
    /* 9fbe5 */ r11d = *(u32*)(rsp + 0x40);
    /* 9fbea */ /* cmp r10d, ecx */
    /* 9fbed */ r8 = *(u64*)(rsp + 0x48);
    /* 9fbf2 */ if (/* l */ flags) goto L_9fc3d;
    /* 9fbf4 */ /* cmp eax, ebx */
    /* 9fbf6 */ if (((s32)eax > (s32)ebx)) goto L_9fc3d;
    /* 9fbf8 */ ecx = *(u32*)(rsp + 0x5C);
    /* 9fbfc */ esi = *(u32*)(rsp + 0x34);
    /* 9fc00 */ if (/* ge */ flags) goto L_9fc31;

    L_9fc02:
    /* 9fc02 */ r13 = *(u64*)(rsp + 0x20);
    /* 9fc07 */ r11d = ecx;

    L_9fc0a:
    /* 9fc0a */ r8 = *(u64*)(r8 + 0x8);
    /* 9fc0e */ /* asm: ebx, eax */
    /* 9fc0f */ r14d = esi;

    L_9fc12:
    /* 9fc12 */ /* test r8, r8 */
    /* 9fc15 */ if (((r8 & r8) == 0)) goto L_9fc4a;
    /* 9fc17 */ esi = *(u32*)(r8);
    /* 9fc1a */ esi -= edx;

    L_9fc1c:
    /* 9fc1c */ rax = *(u64*)(r9 + 0x8);
    /* 9fc20 */ /* cmp esi, *(u32*)(rax) */
    /* 9fc22 */ if (((s32)esi < (s32)*(u32*)(rax))) goto L_9fbaa;
    /* 9fc24 */ rdi = (u64)(r9 + 0x8);
    /* 9fc28 */ /* asm: r9, rax */
    /* 9fc2a */ *(u64*)(rsp + 0x20) = rdi;
    /* 9fc2f */ goto L_9fc1c;

    L_9fc31:
    /* 9fc31 */ /* cmp r11d, ecx */
    /* 9fc34 */ if (((s32)r11d > (s32)ecx)) goto L_9fc02;
    /* 9fc36 */ if (/* ne */ flags) goto L_9fc3d;
    /* 9fc38 */ /* cmp esi, r14d */
    /* 9fc3b */ if (((s32)esi < (s32)r14d)) goto L_9fc43;

    L_9fc3d:
    /* 9fc3d */ /* asm: ebx, eax */
    /* 9fc3e */ esi = r14d;
    /* 9fc41 */ goto L_9fc0a;

    L_9fc43:
    /* 9fc43 */ r13 = *(u64*)(rsp + 0x20);
    /* 9fc48 */ goto L_9fc0a;

    L_9fc4a:
    /* 9fc4a */ /* test r13, r13 */
    /* 9fc4d */ if (((r13 & r13) == 0)) goto L_9fc60;
    /* 9fc4f */ r15d += ebx;
    /* 9fc52 */ /* cmp r15d, r10d */
    /* 9fc55 */ if (((s32)r15d > (s32)r10d)) goto L_9fc60;
    /* 9fc57 */ rcx = *(u64*)(rbp + 0x20);
    /* 9fc5b */ /* test rcx, rcx */
    /* 9fc5e */ if (((rcx & rcx) != 0)) goto L_9fc74;

    L_9fc60:
    /* 9fc60 */ *(u32*)(r12 + 0xC) = 0x7FFFFFFF;
    /* 9fc69 */ *(u32*)(r12 + 0x8) = 0x7FFFFFFF;
    /* 9fc72 */ goto L_9fcd4;

    L_9fc74:
    /* 9fc74 */ rax = *(u64*)(rcx + 0x8);
    /* 9fc78 */ *(u32*)(rcx) = r14d;
    /* 9fc7b */ *(u32*)(rcx + 0x4) = r15d;
    /* 9fc7f */ *(u64*)(rbp + 0x20) = rax;
    /* 9fc83 */ rax = *(u64*)(r13);
    /* 9fc87 */ /* cmp *(u32*)(rax), r14d */
    /* 9fc8a */ if (((s32)*(u32*)(rax) >= (s32)r14d)) goto L_9fc98;
    /* 9fc8c */ rdx = *(u64*)(rax + 0x8);
    /* 9fc90 */ *(u64*)(rax + 0x8) = rcx;
    /* 9fc94 */ /* asm: rdx, rax */
    /* 9fc96 */ goto L_9fc9c;

    L_9fc98:
    /* 9fc98 */ *(u64*)(r13) = rcx;

    L_9fc9c:
    /* 9fc9c */ edx = *(u32*)(rsp + 0x1C);
    /* 9fca0 */ edx += r14d;

    L_9fca3:
    /* 9fca3 */ rsi = *(u64*)(rax + 0x8);
    /* 9fca7 */ /* test rsi, rsi */
    /* 9fcaa */ if (((rsi & rsi) == 0)) goto L_9fcc0;
    /* 9fcac */ /* cmp *(u32*)(rsi), edx */
    /* 9fcae */ if (((s32)*(u32*)(rsi) > (s32)edx)) goto L_9fcc0;
    /* 9fcb0 */ rdi = *(u64*)(rbp + 0x20);
    /* 9fcb4 */ *(u64*)(rax + 0x8) = rdi;
    /* 9fcb8 */ *(u64*)(rbp + 0x20) = rax;
    /* 9fcbc */ /* asm: rsi, rax */
    /* 9fcbe */ goto L_9fca3;

    L_9fcc0:
    /* 9fcc0 */ *(u64*)(rcx + 0x8) = rax;
    /* 9fcc4 */ /* cmp *(u32*)(rax), edx */
    /* 9fcc6 */ if (((s32)*(u32*)(rax) >= (s32)edx)) goto L_9fcca;
    /* 9fcc8 */ *(u32*)(rax) = edx;

    L_9fcca:
    /* 9fcca */ *(u32*)(r12 + 0x8) = r14d;
    /* 9fccf */ *(u32*)(r12 + 0xC) = ebx;

    L_9fcd4:
    /* 9fcd4 */ *(u32*)(rsp + 0x30)++;
    /* 9fcd8 */ r12 += 0x18;
    /* 9fcdc */ goto L_9fa68;

    L_9fce1:
    /* 9fce1 */ /* cmp *(u64*)(rsp + 0x10), 0x1 */
    /* 9fce7 */ if (((u64)*(u64*)(rsp + 0x10) <= (u64)0x1)) goto L_9fd02;
    /* 9fce9 */ push(0x18);
    /* 9fceb */ pop(rdx);
    /* 9fcec */ rcx = (u64)&g_9e8f0;
    /* 9fcf3 */ rsi = *(u64*)(rsp + 0x10);
    /* 9fcf8 */ rdi = *(u64*)(rsp + 0x8);
    /* 9fcfd */ fn_d5f60(a0, a1, a2, a3, a4, a5);

    L_9fd02:
    /* 9fd02 */ rax = *(u64*)(rsp + 0x8);
    /* 9fd07 */ edx ^= edx;
    /* 9fd09 */ rax += 0xC;

    L_9fd0d:
    /* 9fd0d */ /* cmp *(u32*)(rsp + 0x18), edx */
    /* 9fd11 */ if (((s32)*(u32*)(rsp + 0x18) <= (s32)edx)) goto L_9fd35;
    /* 9fd13 */ push(0x1);
    /* 9fd15 */ pop(rcx);
    /* 9fd16 */ /* cmp *(u32*)(rax), 0x7FFFFFFF */
    /* 9fd1c */ if ((*(u32*)(rax) != 0x7FFFFFFF)) goto L_9fd2a;
    /* 9fd1e */ ecx ^= ecx;
    /* 9fd20 */ /* cmp *(u32*)(rax + 0x4), 0x7FFFFFFF */
    /* 9fd27 */ cl = ((*(u32*)(rax + 0x4) != 0x7FFFFFFF) ? 1 : 0); /* setne */

    L_9fd2a:
    /* 9fd2a */ *(u32*)(rax + 0x8) = ecx;
    /* 9fd2d */ edx++;
    /* 9fd2f */ rax += 0x18;
    /* 9fd33 */ goto L_9fd0d;

    L_9fd35:
    /* 9fd35 */ rsp += 0x68;
    /* 9fd39 */ pop(rbx);
    /* 9fd3a */ pop(rbp);
    /* 9fd3b */ pop(r12);
    /* 9fd3d */ pop(r13);
    /* 9fd3f */ pop(r14);
    /* 9fd41 */ pop(r15);
    /* 9fd43 */ return rax;
}
