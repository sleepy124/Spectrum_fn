// fn_6cd97
// address 0x6cd97  size 0xa1  instructions 96
// callers: fn_6e358
// calls:   imp_1ab80
// global g_74018 (width 8)
// global g_74048 (width 8)
// global g_74930 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6cd97(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6cd97 */ push(r15);
    /* 6cd99 */ esi = esi;
    /* 6cd9b */ rdx = (u64)&g_74930;
    /* 6cda2 */ eax ^= eax;
    /* 6cda4 */ push(r14);
    /* 6cda6 */ r15 = rsi;
    /* 6cda9 */ push(r13);
    /* 6cdab */ push(r12);
    /* 6cdad */ push(rbp);
    /* 6cdae */ push(rbx);
    /* 6cdaf */ rbx = rdi;
    /* 6cdb2 */ rsp -= 0x28;
    /* 6cdb6 */ xmm6 = *(f32*)(rdx rsi * 4);
    /* 6cdbb */ /* test esi, esi */
    /* 6cdbd */ xmm7 = *(f32*)(rdi + 0x28);
    /* 6cdc2 */ /* asm: xmm6, dword ptr [rdi + 0x2c] */
    /* 6cdc7 */ al = (/* e */ flags ? 1 : 0); /* sete */
    /* 6cdca */ esi = 0xFFFFFFFF;
    /* 6cdcf */ rcx = *(u64*)(rdi + 0x20);
    /* 6cdd3 */ edx = (u64)(rax rax);
    /* 6cdd6 */ r14d ^= r14d;
    /* 6cdd9 */ rsi <<= 0x20;

    L_6cddd:
    /* 6cddd */ ebp ^= ebp;

    L_6cddf:
    /* 6cddf */ /* asm: xmm0, eax */
    /* 6cde3 */ xmm1 = *(f64*)(rbx);
    /* 6cde7 */ /* cmp ebp, 0x2 */
    /* 6cdea */ if ((ebp != 0x2)) goto L_6ce02;
    /* 6cdec */ /* asm: xmm1, qword ptr [rbx + 0x10] */
    /* 6cdf1 */ /* asm: xmm1, xmm0 */
    /* 6cdf5 */ xmm0 = xmm1;
    /* 6cdf8 */ /* asm: xmm0, qword ptr [rip + 0x7218] */
    /* 6ce00 */ goto L_ext_6ce38;

    L_6ce02:
    /* 6ce02 */ /* asm: xmm0, xmm1 */
    /* 6ce06 */ /* test ebp, ebp */
    /* 6ce08 */ if (((ebp & ebp) != 0)) goto L_6ce31;
    /* 6ce0a */ /* asm: xmm1, edx */
    /* 6ce0e */ xmm2 = *(f64*)(rbx + 0x10);
    /* 6ce13 */ /* asm: xmm0, qword ptr [rip + 0x71fd] */
    /* 6ce1b */ r12 = *(u64*)(rbx + 0x20);
    /* 6ce1f */ r13 = *(u64*)(rbx + 0x28);
    /* 6ce23 */ /* asm: xmm2, xmm1 */
    /* 6ce27 */ /* asm: xmm2, qword ptr [rip + 0x7219] */
    /* 6ce2f */ goto L_ext_6ce62;

    L_6ce31:
    /* 6ce31 */ xmm1 = 0;
    /* 6ce34 */ /* asm: xmm0, xmm1 */
    /* 6ce38 */ rdi = r13;
    /* 6ce3b */ r8d = xmm7;
    /* 6ce40 */ xmm2 = *(f64*)(g_74018);
    /* 6ce48 */ r12 = rcx;
    /* 6ce4b */ rdi &= rsi;
    /* 6ce4e */ rdi |= r8;
    /* 6ce51 */ r8d = xmm6;
    /* 6ce56 */ r8 <<= 0x20;
    /* 6ce5a */ edi = edi;
    /* 6ce5c */ rdi |= r8;
    /* 6ce5f */ r13 = rdi;
    /* 6ce62 */ /* asm: xmm1, r15d */
    /* 6ce67 */ xmm8 = *(f64*)(rbx + 0x8);
    /* 6ce6d */ /* test r14d, r14d */
    /* 6ce70 */ if (((r14d & r14d) == 0)) goto L_ext_6ce86; /* outside */
    /* 6ce72 */ xmm3 = *(f64*)(rbx + 0x18);
    /* 6ce77 */ /* asm: xmm3, qword ptr [rip + 0x7199] */
    /* 6ce7f */ /* asm: xmm3, xmm1 */
    /* 6ce83 */ xmm1 = xmm3;
    /* 6ce86 */ /* asm: xmm1, xmm8 */
    /* 6ce8b */ xmm4 = r12;
    /* 6ce90 */ ebp++;
    /* 6ce92 */ *(u32*)(rsp + 0x14) = eax;
    /* 6ce96 */ xmm3 = *(f64*)(g_74018);
    /* 6ce9e */ xmm5 = r13;
    /* 6cea3 */ *(u64*)(rsp + 0x18) = rcx;
    /* 6cea8 */ *(u32*)(rsp + 0xC) = edx;
    /* 6ceac */ *(f32*)(rsp + 0x10) = xmm7;
    /* 6ceb2 */ *(f32*)(rsp + 0x8) = xmm6;
    /* 6ceb8 */ imp_1ab80(a0, a1, a2, a3, a4, a5);
    /* 6cebd */ /* cmp ebp, 0x3 */
    /* 6cec0 */ edx = *(u32*)(rsp + 0xC);
    /* 6cec4 */ eax = *(u32*)(rsp + 0x14);
    /* 6cec8 */ xmm6 = *(f32*)(rsp + 0x8);
    /* 6cece */ xmm7 = *(f32*)(rsp + 0x10);
    /* 6ced4 */ rsi = -0x100000000;
    /* 6cede */ rcx = *(u64*)(rsp + 0x18);
    /* 6cee3 */ if (/* ne */ flags) goto L_6cddf;
    /* 6cee9 */ r14d--;
    /* 6ceec */ if (/* e */ flags) goto L_ext_6cef7; /* outside */
    /* 6ceee */ push(0x1);
    /* 6cef0 */ pop(r14);
    /* 6cef2 */ goto L_6cddd;
    /* 6cef7 */ rsp += 0x28;
    /* 6cefb */ pop(rbx);
    /* 6cefc */ pop(rbp);
    /* 6cefd */ pop(r12);
    /* 6ceff */ pop(r13);
    /* 6cf01 */ pop(r14);
    /* 6cf03 */ pop(r15);
    /* 6cf05 */ return rax;
}
