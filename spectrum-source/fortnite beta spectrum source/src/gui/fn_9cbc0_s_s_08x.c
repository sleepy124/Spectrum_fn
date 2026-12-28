// fn_9cbc0_s_s_08x
// address 0x9cbc0  size 0x199  instructions 172
// callers: fn_b5b35, fn_c3dc0
// calls:   fn_86350, fn_86410, fn_877e0, fn_878f0, fn_89e80, fn_8b080_calling_popstylecolor_too_many_times, fn_8b0e0_calling_popstylevar_too_many_times, fn_8b970, fn_8ba30, fn_90090, fn_90190_calling_pushstylevar_variant_wrong_type, fn_902f0_calling_pushstylevar_variant_wrong_type, fn_94000, fn_94e30, fn_965b0_collapse
// str 0xe7ff3 "%s/%s_%08X"
// str 0xe7ffe "%s/%08X"
// str 0xe8006 "##Child"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9cbc0_s_s_08x(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9cbc0 */ push(r15);
    /* 9cbc2 */ r15 = rdi;
    /* 9cbc5 */ push(r14);
    /* 9cbc7 */ push(r13);
    /* 9cbc9 */ r13d = esi;
    /* 9cbcc */ push(r12);
    /* 9cbce */ push(rbp);
    /* 9cbcf */ push(rbx);
    /* 9cbd0 */ ebx = ecx;
    /* 9cbd2 */ ebx &= 0xFFFFFFFB;
    /* 9cbd5 */ rsp -= 0x28;
    /* 9cbd9 */ rbp = *(u64*)(g_143850);
    /* 9cbe0 */ /* test cl, 0x10 */
    /* 9cbe3 */ if (((cl & 0x10) == 0)) ebx = ecx;
    /* 9cbe6 */ *(u64*)(rsp + 0x8) = rdx;
    /* 9cbeb */ r14 = *(u64*)(rbp + 0x1390);
    /* 9cbf2 */ eax = ebx;
    /* 9cbf4 */ r12d = *(u32*)(r14 + 0x14);
    /* 9cbf8 */ eax &= 0xFFFFFFF7;
    /* 9cbfb */ /* test bl, 0x20 */
    /* 9cbfe */ if (((bl & 0x20) != 0)) ebx = eax;
    /* 9cc01 */ r12d &= 0x4;
    /* 9cc05 */ r12d |= r8d;
    /* 9cc08 */ eax = r12d;
    /* 9cc0b */ r12d |= 0x1000041;
    /* 9cc12 */ eax |= 0x1000001;
    /* 9cc17 */ /* test bl, 0x70 */
    /* 9cc1a */ if (((bl & 0x70) == 0)) r12d = eax;
    /* 9cc1e */ eax = r12d;
    /* 9cc21 */ eax |= 0x102;
    /* 9cc26 */ /* test bl, 0xC */
    /* 9cc29 */ if (((bl & 0xC) == 0)) r12d = eax;
    /* 9cc2d */ /* test bl, 0x80 */
    /* 9cc30 */ if (((bl & 0x80) == 0)) goto L_9cc77;
    /* 9cc32 */ push(0x3);
    /* 9cc34 */ rsi = (u64)(rbp + 0xD7C);
    /* 9cc3b */ pop(rdi);
    /* 9cc3c */ ebx |= 0x3;
    /* 9cc3f */ r12d |= 0x4;
    /* 9cc43 */ fn_90090(a0, a1, a2, a3, a4, a5);
    /* 9cc48 */ xmm0 = *(f32*)(rbp + 0xC58);
    /* 9cc50 */ push(0x7);
    /* 9cc52 */ pop(rdi);
    /* 9cc53 */ fn_90190_calling_pushstylevar_variant_wrong_type(a0, a1, a2, a3, a4, a5);
    /* 9cc58 */ xmm0 = *(f32*)(rbp + 0xC5C);
    /* 9cc60 */ push(0x8);
    /* 9cc62 */ pop(rdi);
    /* 9cc63 */ fn_90190_calling_pushstylevar_variant_wrong_type(a0, a1, a2, a3, a4, a5);
    /* 9cc68 */ push(0x2);
    /* 9cc6a */ rsi = (u64)(rbp + 0xC50);
    /* 9cc71 */ pop(rdi);
    /* 9cc72 */ fn_902f0_calling_pushstylevar_variant_wrong_type(a0, a1, a2, a3, a4, a5);

    L_9cc77:
    /* 9cc77 */ fn_8b970(a0, a1, a2, a3, a4, a5);
    /* 9cc7c */ xmm2 = 0;
    /* 9cc7f */ /* test bl, 0x20 */
    /* 9cc82 */ if (((bl & 0x20) != 0)) goto L_9cc8e;
    /* 9cc84 */ xmm3 = xmm0;
    /* 9cc87 */ /* asm: xmm3, xmm3, 0x55 */
    /* 9cc8b */ xmm2 = xmm3;

    L_9cc8e:
    /* 9cc8e */ xmm1 = 0;
    /* 9cc91 */ /* test bl, 0x10 */
    /* 9cc94 */ if (((bl & 0x10) != 0)) goto L_9cc99;
    /* 9cc96 */ xmm1 = xmm0;

    L_9cc99:
    /* 9cc99 */ rax = *(u64*)(rsp + 0x8);
    /* 9cc9e */ xmm0 = *(f64*)(rax);
    /* 9cca2 */ fn_8ba30(a0, a1, a2, a3, a4, a5);
    /* 9cca7 */ *(f64*)(rsp + 0x18) = xmm0;
    /* 9ccad */ /* test *(u8*)(rbp + 0x1DC0), 0x2 */
    /* 9ccb4 */ if (((*(u8*)(rbp + 0x1DC0) & 0x2) == 0)) goto L_9ccf1;
    /* 9ccb6 */ /* test *(u8*)(rbp + 0x1DC8), 0x1 */
    /* 9ccbd */ if (((*(u8*)(rbp + 0x1DC8) & 0x1) == 0)) goto L_9ccf1;
    /* 9ccbf */ xmm0 = *(f32*)(rbp + 0x1DE0);
    /* 9ccc7 */ xmm1 = 0;
    /* 9ccca */ /* asm: xmm0, xmm1 */
    /* 9cccd */ if (/* be */ flags) goto L_9ccd8;
    /* 9cccf */ *(f32*)(rsp + 0x18) = xmm0;
    /* 9ccd5 */ ebx &= 0xFFFFFFFB;

    L_9ccd8:
    /* 9ccd8 */ xmm0 = *(f32*)(rbp + 0x1DE4);
    /* 9cce0 */ xmm1 = 0;
    /* 9cce3 */ /* asm: xmm0, xmm1 */
    /* 9cce6 */ if (/* be */ flags) goto L_9ccf1;
    /* 9cce8 */ *(f32*)(rsp + 0x1C) = xmm0;
    /* 9ccee */ ebx &= 0xFFFFFFF7;

    L_9ccf1:
    /* 9ccf1 */ esi ^= esi;
    /* 9ccf3 */ rdi = (u64)(rsp + 0x18);
    /* 9ccf8 */ fn_89e80(a0, a1, a2, a3, a4, a5);
    /* 9ccfd */ eax = *(u32*)(rbp + 0x1DC0);
    /* 9cd03 */ edx = ebx;
    /* 9cd05 */ /* eax, 9 */
    /* 9cd09 */ if (/* ae */ flags) goto L_9cd11;
    /* 9cd0b */ edx |= *(u32*)(rbp + 0x1DFC);

    L_9cd11:
    /* 9cd11 */ ah |= 0x2;
    /* 9cd14 */ /* test r15, r15 */
    /* 9cd17 */ *(u32*)(rbp + 0x1DFC) = edx;
    /* 9cd1d */ rcx = *(u64*)(r14 + 0x8);
    /* 9cd21 */ *(u32*)(rbp + 0x1DC0) = eax;
    /* 9cd27 */ rdi = (u64)(rsp + 0x10);
    /* 9cd2c */ if (/* e */ flags) goto L_9cd46;
    /* 9cd2e */ r9d = r13d;
    /* 9cd31 */ r8 = r15;
    /* 9cd34 */ rdx = (u64)&str_e7ff3; /* "%s/%s_%08X" */
    /* 9cd3b */ esi ^= esi;
    /* 9cd3d */ eax ^= eax;
    /* 9cd3f */ fn_86350(a0, a1, a2, a3, a4, a5);
    /* 9cd44 */ goto L_ext_9cd59;

    L_9cd46:
    /* 9cd46 */ r8d = r13d;
    /* 9cd49 */ rdx = (u64)&str_e7ffe; /* "%s/%08X" */
    /* 9cd50 */ esi ^= esi;
    /* 9cd52 */ eax ^= eax;
    /* 9cd54 */ fn_86350(a0, a1, a2, a3, a4, a5);
    /* 9cd59 */ xmm0 = *(f32*)(rbp + 0xC44);
    /* 9cd61 */ /* test bl, 0x1 */
    /* 9cd64 */ if (((bl & 0x1) != 0)) goto L_ext_9cd70; /* outside */
    /* 9cd66 */ *(u32*)(rbp + 0xC44) = 0x0;
    /* 9cd70 */ rdi = *(u64*)(rsp + 0x10);
    /* 9cd75 */ edx = r12d;
    /* 9cd78 */ esi ^= esi;
    /* 9cd7a */ *(f32*)(rsp + 0x8) = xmm0;
    /* 9cd80 */ fn_965b0_collapse(a0, a1, a2, a3, a4, a5);
    /* 9cd85 */ xmm0 = *(f32*)(rsp + 0x8);
    /* 9cd8b */ r15d = eax;
    /* 9cd8e */ *(f32*)(rbp + 0xC44) = xmm0;
    /* 9cd96 */ /* test bl, 0x80 */
    /* 9cd99 */ if (((bl & 0x80) == 0)) goto L_ext_9cdab; /* outside */
    /* 9cd9b */ push(0x3);
    /* 9cd9d */ pop(rdi);
    /* 9cd9e */ fn_8b0e0_calling_popstylevar_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 9cda3 */ push(0x1);
    /* 9cda5 */ pop(rdi);
    /* 9cda6 */ fn_8b080_calling_popstylecolor_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 9cdab */ r12 = *(u64*)(rbp + 0x1390);
    /* 9cdb2 */ *(u32*)(r12 + 0x90) = r13d;
    /* 9cdba */ /* cmp *(u16*)(r12 + 0xDA), 0x1 */
    /* 9cdc4 */ if ((*(u16*)(r12 + 0xDA) != 0x1)) goto L_ext_9cdd2; /* outside */
    /* 9cdc6 */ rax = *(u64*)(r12 + 0x28);
    /* 9cdcb */ *(u64*)(r14 + 0x118) = rax;
    /* 9cdd2 */ edx = r13d;
    /* 9cdd5 */ esi ^= esi;
    /* 9cdd7 */ rdi = (u64)&str_e8006; /* "##Child" */
    /* 9cdde */ fn_86410(a0, a1, a2, a3, a4, a5);
    /* 9cde3 */ /* asm: r14d, eax */
    /* 9cde5 */ /* cmp *(u32*)(rbp + 0x1404), r14d */
    /* 9cdec */ if ((*(u32*)(rbp + 0x1404) != r14d)) goto L_ext_9cdf3; /* outside */
    /* 9cdee */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* 9cdf3 */ /* cmp *(u32*)(rbp + 0x1EF8), r13d */
    /* 9cdfa */ if ((*(u32*)(rbp + 0x1EF8) != r13d)) goto L_ext_9ce44; /* outside */
    /* 9cdfc */ /* ebx, 8 */
    /* 9ce00 */ if (/* b */ flags) goto L_ext_9ce44; /* outside */
    /* 9ce02 */ /* cmp *(u16*)(r12 + 0x174), 0x0 */
    /* 9ce0c */ if ((*(u16*)(r12 + 0x174) != 0x0)) goto L_ext_9ce19; /* outside */
    /* 9ce0e */ /* cmp *(u8*)(r12 + 0x17A), 0x0 */
    /* 9ce17 */ if ((*(u8*)(r12 + 0x17A) == 0x0)) goto L_ext_9ce44; /* outside */
    /* 9ce19 */ esi ^= esi;
    /* 9ce1b */ rdi = r12;
    /* 9ce1e */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* 9ce23 */ esi ^= esi;
    /* 9ce25 */ rdi = r12;
    /* 9ce28 */ fn_94e30(a0, a1, a2, a3, a4, a5);
    /* 9ce2d */ rsi = r12;
    /* 9ce30 */ edi = r14d;
    /* 9ce33 */ fn_877e0(a0, a1, a2, a3, a4, a5);
    /* 9ce38 */ eax = *(u32*)(rbp + 0x1F28);
    /* 9ce3e */ *(u32*)(rbp + 0x1430) = eax;
    /* 9ce44 */ rsp += 0x28;
    /* 9ce48 */ eax = r15d;
    /* 9ce4b */ pop(rbx);
    /* 9ce4c */ pop(rbp);
    /* 9ce4d */ pop(r12);
    /* 9ce4f */ pop(r13);
    /* 9ce51 */ pop(r14);
    /* 9ce53 */ pop(r15);
    /* 9ce55 */ return rax;
}
