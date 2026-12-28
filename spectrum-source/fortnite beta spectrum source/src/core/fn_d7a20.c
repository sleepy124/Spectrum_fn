// fn_d7a20
// address 0xd7a20  size 0x2  instructions 82
// callers: (none)
// global g_f1950 (width 8)
// global g_f3c3a (width 8)
// global g_d49048 (width 8)
// global g_d4bf38 (width 1)
// global g_d4c960 (width 8)
// global g_d6bc60 (width 8)
// global g_d6be70 (width 16)
// global g_d6be80 (width 8)
// global g_d6be90 (width 8)
// global g_d6be98 (width 8)
// global g_d6bea0 (width 8)
// global g_d6ec58 (width 4)
// global g_d6ec60 (width 8)
// global g_d6ecac (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d7a20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d7a20 */ goto L_ext_d7a24;
    /* d7a22 */ edx ^= edx;
    /* d7a24 */ eax = 0xFFFFFFFF;
    /* d7a29 */ /* cmp rdx, rbx */
    /* d7a2c */ if ((rdx != rbx)) goto L_ext_d7ba3; /* outside */
    /* d7a32 */ /* test *(u8*)(rbx + 0x8), 0x30 */
    /* d7a36 */ if (((*(u8*)(rbx + 0x8) & 0x30) != 0)) goto L_ext_d7ba3; /* outside */
    /* d7a3c */ edx = 0x12D69C50;
    /* d7a41 */ rcx = *(u64*)(rbx + 0x10);
    /* d7a45 */ rdx += *(u64*)(g_d4c960);
    /* d7a4c */ /* test rcx, rcx */
    /* d7a4f */ sil = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* d7a53 */ dil = (((rcx & rcx) == 0) ? 1 : 0); /* sete */
    /* d7a57 */ /* cmp rcx, rdx */
    /* d7a5a */ r8b = ((rcx == rdx) ? 1 : 0); /* sete */
    /* d7a5e */ r8b |= dil;
    /* d7a61 */ if (/* ne */ flags) goto L_ext_d7a86; /* outside */
    /* d7a63 */ edi ^= edi;
    /* d7a65 */ rcx = *(u64*)(rcx + 0x40);
    /* d7a69 */ /* test rcx, rcx */
    /* d7a6c */ r8b = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* d7a70 */ /* cmp edi, 0x27 */
    /* d7a73 */ sil = (((u32)edi < (u32)0x27) ? 1 : 0); /* setb */
    /* d7a77 */ sil &= r8b;
    /* d7a7a */ /* cmp rcx, rdx */
    /* d7a7d */ if ((rcx == rdx)) goto L_ext_d7a86; /* outside */
    /* d7a7f */ edi++;
    /* d7a81 */ /* test sil, sil */
    /* d7a84 */ if (((sil & sil) != 0)) goto L_ext_d7a65; /* outside */
    /* d7a86 */ /* test sil, sil */
    /* d7a89 */ if (((sil & sil) == 0)) goto L_ext_d7ba3; /* outside */
    /* d7a8f */ /* test *(u8*)(rbx + 0x5D), 0x2 */
    /* d7a93 */ if (((*(u8*)(rbx + 0x5D) & 0x2) != 0)) goto L_ext_d7ba3; /* outside */
    /* d7a99 */ /* test *(u8*)(rbx + 0x1C4C), 0x2 */
    /* d7aa0 */ if (((*(u8*)(rbx + 0x1C4C) & 0x2) != 0)) goto L_ext_d7ba3; /* outside */
    /* d7aa6 */ /* test *(u8*)(rbx + 0x852), 0x10 */
    /* d7aad */ cl = (((*(u8*)(rbx + 0x852) & 0x10) == 0) ? 1 : 0); /* sete */
    /* d7ab0 */ cl &= r14b;
    /* d7ab3 */ /* cmp cl, 0x1 */
    /* d7ab6 */ if ((cl != 0x1)) goto L_ext_d7ba3; /* outside */
    /* d7abc */ /* asm: xmm0, xmmword ptr [rbp - 0x90] */
    /* d7ac4 */ /* asm: xmm1, qword ptr [rbp - 0xa0] */
    /* d7acc */ *(u32*)(g_d6ec58)++;
    /* d7ad2 */ rdi = rbx;
    /* d7ad5 */ *(u64*)(g_d6be90) = 0x0;
    /* d7ae0 */ *(u8*)(g_d4bf38) = 0x1;
    /* d7ae7 */ /* asm: xmmword ptr [rip + 0xc94381], xmm0 */
    /* d7aef */ /* asm: xmm0, xmmword ptr [rbp - 0x50] */
    /* d7af4 */ /* asm: qword ptr [rip + 0xc9439c], xmm1 */
    /* d7afc */ *(u64*)(g_d6bea0) = 0x0;
    /* d7b07 */ /* asm: qword ptr [rip + 0xc94371], xmm0 */
    /* d7b0f */ fn_d70e0(a0, a1, a2, a3, a4, a5);
    /* d7b14 */ /* asm: xmm0, xmm0, xmm0 */
    /* d7b18 */ /* asm: xmmword ptr [rbp - 0xd0], xmm0 */
    /* d7b20 */ *(u64*)(rbp - 0xC0) = 0x0;
    /* d7b2b */ rdi = rbx;
    /* d7b2e */ rax = *(u64*)(rbp - 0xC0);
    /* d7b35 */ *(u64*)(rsp + 0x10) = rax;
    /* d7b3a */ /* asm: xmm0, xmmword ptr [rbp - 0xd0] */
    /* d7b42 */ /* asm: xmmword ptr [rsp], xmm0 */
    /* d7b47 */ fn_d6da0(a0, a1, a2, a3, a4, a5);
    /* d7b4c */ /* cmp *(u8*)(g_d6ecac), 0x0 */
    /* d7b53 */ if ((*(u8*)(g_d6ecac) != 0x0)) goto L_ext_d7b6f; /* outside */
    /* d7b55 */ rdi = (u64)&g_d6ec60;
    /* d7b5c */ rsi = (u64)&g_f3c3a;
    /* d7b63 */ fn_d6660(a0, a1, a2, a3, a4, a5);
    /* d7b68 */ *(u8*)(g_d6ecac) = 0x1;
    /* d7b6f */ /* asm: xmm0, xmmword ptr [rbp - 0x80] */
    /* d7b74 */ /* asm: xmm0, xmm0, qword ptr [rip + 0xc714cc] */
    /* d7b7c */ rdi = (u64)&g_d6bc60;
    /* d7b83 */ rdx = (u64)&g_d6ec60;
    /* d7b8a */ esi = 0x80;
    /* d7b8f */ al = 0x1;
    /* d7b91 */ /* asm: xmm0, xmm0, qword ptr [rip + 0x19db7] */
    /* d7b99 */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* d7b9e */ eax = 0x1;
    /* d7ba3 */ rsp += 0x108;
    /* d7baa */ pop(rbx);
    /* d7bab */ pop(r14);
    /* d7bad */ pop(r15);
    /* d7baf */ pop(rbp);
    /* d7bb0 */ return rax;
}
