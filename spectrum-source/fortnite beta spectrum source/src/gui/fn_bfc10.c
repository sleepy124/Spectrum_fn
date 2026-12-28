// fn_bfc10
// address 0xbfc10  size 0x10e  instructions 141
// callers: (none)
// calls:   fn_84fb0, fn_89140, fn_8a130, fn_8b470, fn_8b900, fn_8b9d0, fn_8ba30, fn_8f400, fn_91230, fn_91580, fn_95620_333, fn_9cea0, fn_b8080, fn_b80c0, fn_b89c0, fn_bc070
// global g_ef650 (width 8)
// global g_efbd0 (width 4)
// global g_efc20 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bfc10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bfc10 */ push(r15);
    /* bfc12 */ r15 = rdi;
    /* bfc15 */ push(r14);
    /* bfc17 */ r14 = rsi;
    /* bfc1a */ push(r13);
    /* bfc1c */ r13d ^= r13d;
    /* bfc1f */ push(r12);
    /* bfc21 */ push(rbp);
    /* bfc22 */ push(rbx);
    /* bfc23 */ rsp -= 0x48;
    /* bfc27 */ rax = *(u64*)(g_ef650);
    /* bfc2e */ r12 = *(u64*)(rax);
    /* bfc31 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* bfc36 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* bfc3d */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_bfe6d; /* outside */
    /* bfc43 */ rdi = r15;
    /* bfc46 */ /* asm: rbx, rax */
    /* bfc48 */ fn_91580(a0, a1, a2, a3, a4, a5);
    /* bfc4d */ xmm0 = *(f32*)(g_efbd0);
    /* bfc55 */ esi ^= esi;
    /* bfc57 */ rdi = r15;
    /* bfc5a */ *(u32*)(rsp + 0x4) = eax;
    /* bfc5e */ push(0x1);
    /* bfc60 */ pop(rdx);
    /* bfc61 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* bfc66 */ rbp = xmm0;
    /* bfc6b */ fn_8b900(a0, a1, a2, a3, a4, a5);
    /* bfc70 */ /* asm: xmm0, dword ptr [rip + 0x2ffa8] */
    /* bfc78 */ xmm2 = *(f32*)(r12 + 0xC54);
    /* bfc82 */ /* asm: xmm2, xmm2 */
    /* bfc86 */ /* asm: xmm2, xmm0 */
    /* bfc8a */ *(f32*)(rsp + 0x8) = xmm2;
    /* bfc90 */ fn_8b9d0(a0, a1, a2, a3, a4, a5);
    /* bfc95 */ xmm2 = *(f32*)(rsp + 0x8);
    /* bfc9b */ xmm1 = xmm0;
    /* bfc9e */ xmm0 = *(f64*)(r14);
    /* bfca3 */ fn_8ba30(a0, a1, a2, a3, a4, a5);
    /* bfca8 */ xmm5 = rbp;
    /* bfcad */ xmm4 = xmm0;
    /* bfcb0 */ /* asm: xmm5, xmm5, 0x55 */
    /* bfcb4 */ r14d = xmm5;
    /* bfcb9 */ xmm3 = xmm5;
    /* bfcbc */ /* asm: xmm4, xmm4, 0x55 */
    /* bfcc0 */ /* asm: eax, xmm4 */
    /* bfcc4 */ /* asm: xmm1, eax */
    /* bfcc8 */ /* asm: eax, xmm0 */
    /* bfccc */ /* asm: xmm1, xmm5 */
    /* bfccf */ /* asm: xmm2, eax */
    /* bfcd3 */ if (/* b */ flags) goto L_bfcd8;
    /* bfcd5 */ xmm3 = xmm1;

    L_bfcd8:
    /* bfcd8 */ xmm0 = *(f32*)(rbx + 0x118);
    /* bfce0 */ xmm1 = *(f32*)(rbx + 0x11C);
    /* bfce8 */ xmm5 = ebp;
    /* bfcec */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* bfcf1 */ rax = *(u64*)(rbx + 0x118);
    /* bfcf8 */ *(f64*)(rsp + 0x28) = xmm0;
    /* bfcfe */ xmm0 = 0;
    /* bfd01 */ /* asm: xmm5, xmm0 */
    /* bfd04 */ *(u64*)(rsp + 0x20) = rax;
    /* bfd09 */ if (/* be */ flags) goto L_bfd1b;
    /* bfd0b */ xmm0 = ebp;
    /* bfd0f */ /* asm: xmm0, dword ptr [r12 + 0xc68] */
    /* bfd19 */ goto L_ext_bfd1e;

    L_bfd1b:
    /* bfd1b */ xmm0 = 0;
    /* bfd1e */ /* asm: xmm0, dword ptr [rsp + 0x28] */
    /* bfd24 */ xmm1 = 0;
    /* bfd27 */ /* asm: xmm1, dword ptr [rsp + 0x2c] */
    /* bfd2d */ *(u64*)(r12 + 0x1D38) &= 0x0;
    /* bfd36 */ rax = *(u64*)(rsp + 0x20);
    /* bfd3b */ rsi = (u64)(rsp + 0x38);
    /* bfd40 */ rdi = (u64)(rsp + 0x30);
    /* bfd45 */ *(u64*)(rsp + 0x30) = rax;
    /* bfd4a */ *(f32*)(rsp + 0x38) = xmm0;
    /* bfd50 */ *(f32*)(rsp + 0x3C) = xmm1;
    /* bfd56 */ fn_8a130(a0, a1, a2, a3, a4, a5);
    /* bfd5b */ r13d = eax;
    /* bfd5e */ /* test al, al */
    /* bfd60 */ if (((al & al) != 0)) goto L_ext_bfda9; /* outside */
    /* bfd62 */ ebx = *(u32*)(r12 + 0xC54);
    /* bfd6a */ rdi = (u64)(rsp + 0x30);
    /* bfd6f */ fn_b89c0(a0, a1, a2, a3, a4, a5);
    /* bfd74 */ rdi = (u64)(rsp + 0x18);
    /* bfd79 */ *(f64*)(rsp + 0x18) = xmm0;
    /* bfd7f */ xmm0 = ebx;
    /* bfd83 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* bfd88 */ ecx ^= ecx;
    /* bfd8a */ rdx = (u64)(rsp + 0x20);
    /* bfd8f */ esi ^= esi;
    /* bfd91 */ rdi = (u64)(rsp + 0x30);
    /* bfd96 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* bfd9b */ *(u32*)(r12 + 0x1DC0) &= 0x0;
    /* bfda4 */ goto L_ext_bfe6d;
    /* bfda9 */ fn_91230(a0, a1, a2, a3, a4, a5);
    /* bfdae */ xmm6 = ebp;
    /* bfdb2 */ xmm7 = 0;
    /* bfdb5 */ /* asm: xmm6, xmm7 */
    /* bfdb8 */ if (/* be */ flags) goto L_ext_bfe48; /* outside */
    /* bfdbe */ xmm3 = *(f32*)(rsp + 0x24);
    /* bfdc4 */ xmm2 = *(f32*)(rsp + 0x28);
    /* bfdca */ esi ^= esi;
    /* bfdcc */ rdi = r15;
    /* bfdcf */ /* asm: xmm3, dword ptr [r12 + 0xc54] */
    /* bfdd9 */ /* asm: xmm2, dword ptr [r12 + 0xc68] */
    /* bfde3 */ edx = xmm3;
    /* bfde7 */ *(f32*)(rsp + 0xC) = xmm2;
    /* bfded */ eax = xmm2;
    /* bfdf1 */ *(f32*)(rsp + 0x8) = xmm3;
    /* bfdf7 */ rdx <<= 0x20;
    /* bfdfb */ push(0x1);
    /* bfdfd */ rax |= rdx;
    /* bfe00 */ pop(rdx);
    /* bfe01 */ xmm0 = rax;
    /* bfe06 */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* bfe0b */ xmm6 = r14d;
    /* bfe10 */ xmm7 = ebp;
    /* bfe14 */ /* asm: xmm6, dword ptr [rsp + 8] */
    /* bfe1a */ /* asm: xmm7, dword ptr [rsp + 0xc] */
    /* bfe20 */ xmm0 = *(f32*)(rbx + 0x130);
    /* bfe28 */ xmm1 = *(f32*)(rbx + 0x134);
    /* bfe30 */ xmm3 = xmm6;
    /* bfe33 */ xmm2 = xmm7;
    /* bfe36 */ fn_b8080(a0, a1, a2, a3, a4, a5);
    /* bfe3b */ *(f64*)(rbx + 0x130) = xmm0;
    /* bfe43 */ fn_bc070(a0, a1, a2, a3, a4, a5);
    /* bfe48 */ rdi = (u64)(rsp + 0x20);
    /* bfe4d */ fn_b89c0(a0, a1, a2, a3, a4, a5);
    /* bfe52 */ edi = *(u32*)(rsp + 0x4);
    /* bfe56 */ ecx ^= ecx;
    /* bfe58 */ edx = 0x80;
    /* bfe5d */ rsi = (u64)(rsp + 0x18);
    /* bfe62 */ *(f64*)(rsp + 0x18) = xmm0;
    /* bfe68 */ fn_9cea0(a0, a1, a2, a3, a4, a5);
    /* bfe6d */ rsp += 0x48;
    /* bfe71 */ eax = r13d;
    /* bfe74 */ pop(rbx);
    /* bfe75 */ pop(rbp);
    /* bfe76 */ pop(r12);
    /* bfe78 */ pop(r13);
    /* bfe7a */ pop(r14);
    /* bfe7c */ pop(r15);
    /* bfe7e */ return rax;
}
