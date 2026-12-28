// fn_d6bc0
// address 0xd6bc0  size 0xc6  instructions 91
// callers: fn_d9450
// global g_d6ad0 (width 8)
// global g_d4bf00 (width 8)
// global g_d4bf08 (width 4)
// global g_d4bf09 (width 1)
// global g_d4c950 (width 8)
// global g_d4c958 (width 8)
// global g_d4c960 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d6bc0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d6bc0 */ push(rbp);
    /* d6bc1 */ rbp = rsp;
    /* d6bc4 */ push(rbx);
    /* d6bc5 */ rsp -= 0x28;
    /* d6bc9 */ /* cmp *(u8*)(g_d4bf09), 0x1 */
    /* d6bd0 */ if ((*(u8*)(g_d4bf09) != 0x1)) goto L_ext_d6d20; /* outside */
    /* d6bd6 */ rax = *(u64*)(g_d4bf00);
    /* d6bdd */ rcx = rax;
    /* d6be0 */ rcx >>= 0x20;
    /* d6be4 */ /* test eax, eax */
    /* d6be6 */ dl = (((eax & eax) /* s */) ? 1 : 0); /* sets */
    /* d6be9 */ /* test ecx, ecx */
    /* d6beb */ cl = (((ecx & ecx) /* le */) ? 1 : 0); /* setle */
    /* d6bee */ cl |= dl;
    /* d6bf0 */ if (/* ne */ flags) goto L_ext_d6d0b; /* outside */
    /* d6bf6 */ rcx = *(u64*)(g_d4c950);
    /* d6bfd */ /* test rcx, rcx */
    /* d6c00 */ if (((rcx & rcx) == 0)) goto L_d6c2f;
    /* d6c06 */ rdi = (u64)(rbp - 0x18);
    /* d6c0a */ *(u64*)(rbp - 0x18) = rax;
    /* d6c0e */ call rcx;
    /* d6c10 */ /* test rax, rax */
    /* d6c13 */ if (((rax & rax) == 0)) goto L_d6c1f;
    /* d6c15 */ /* test *(u8*)(rax + 0x8), 0x30 */
    /* d6c19 */ if (((*(u8*)(rax + 0x8) & 0x30) == 0)) goto L_ext_d6c86; /* outside */

    L_d6c1f:
    /* d6c1f */ ebx ^= ebx;
    /* d6c21 */ /* test rbx, rbx */
    /* d6c24 */ if (((rbx & rbx) != 0)) goto L_ext_d6ce1; /* outside */
    /* d6c2a */ goto L_ext_d6d0b;

    L_d6c2f:
    /* d6c2f */ edi = 0x11087810;
    /* d6c34 */ rdi += *(u64*)(g_d4c960);
    /* d6c3b */ *(u64*)(rbp - 0x18) = rax;
    /* d6c3f */ rax = (u64)&g_d6ad0;
    /* d6c46 */ rsi = (u64)(rbp - 0x28);
    /* d6c4a */ edx = 0x1;
    /* d6c4f */ ecx = 0x30;
    /* d6c54 */ r8d = 0x200000;
    /* d6c5a */ *(u64*)(rbp - 0x10) = 0x0;
    /* d6c62 */ *(u64*)(rbp - 0x28) = rax;
    /* d6c66 */ rax = (u64)(rbp - 0x18);
    /* d6c6a */ *(u64*)(rbp - 0x20) = rax;
    /* d6c6e */ (**(u64*)(g_d4c958))();
    /* d6c74 */ rbx = *(u64*)(rbp - 0x10);
    /* d6c78 */ /* test rbx, rbx */
    /* d6c7b */ if (((rbx & rbx) != 0)) goto L_ext_d6ce1; /* outside */
    /* d6c81 */ goto L_ext_d6d0b;
    /* d6c86 */ edx = 0x11087810;
    /* d6c8b */ rcx = *(u64*)(rax + 0x10);
    /* d6c8f */ rdx += *(u64*)(g_d4c960);
    /* d6c96 */ /* test rcx, rcx */
    /* d6c99 */ sil = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* d6c9d */ dil = (((rcx & rcx) == 0) ? 1 : 0); /* sete */
    /* d6ca1 */ /* cmp rcx, rdx */
    /* d6ca4 */ r8b = ((rcx == rdx) ? 1 : 0); /* sete */
    /* d6ca8 */ r8b |= dil;
    /* d6cab */ if (/* ne */ flags) goto L_ext_d6cd2; /* outside */
    /* d6cad */ edi ^= edi;
    /* d6cb1 */ rcx = *(u64*)(rcx + 0x40);
    /* d6cb5 */ /* test rcx, rcx */
    /* d6cb8 */ r8b = (((rcx & rcx) != 0) ? 1 : 0); /* setne */
    /* d6cbc */ /* cmp edi, 0x27 */
    /* d6cbf */ sil = (((u32)edi < (u32)0x27) ? 1 : 0); /* setb */
    /* d6cc3 */ sil &= r8b;
    /* d6cc6 */ /* cmp rcx, rdx */
    /* d6cc9 */ if ((rcx == rdx)) goto L_ext_d6cd2; /* outside */
    /* d6ccb */ edi++;
    /* d6ccd */ /* test sil, sil */
    /* d6cd0 */ if (((sil & sil) != 0)) goto L_ext_d6cb1; /* outside */
    /* d6cd2 */ ebx ^= ebx;
    /* d6cd4 */ /* test sil, 0x1 */
    /* d6cd8 */ if (((sil & 0x1) != 0)) rbx = rax;
    /* d6cdc */ /* test rbx, rbx */
    /* d6cdf */ if (((rbx & rbx) == 0)) goto L_ext_d6d0b; /* outside */
    /* d6ce1 */ rax = *(u64*)(rbx);
    /* d6ce4 */ rdi = rbx;
    /* d6ce7 */ (**(u64*)(rax + 0x988))();
    /* d6ced */ /* test al, al */
    /* d6cef */ if (((al & al) != 0)) goto L_ext_d6d0b; /* outside */
    /* d6cf1 */ /* cmp *(u8*)(g_d4bf08), 0x0 */
    /* d6cf8 */ if ((*(u8*)(g_d4bf08) == 0x0)) goto L_ext_d6d0b; /* outside */
    /* d6cfa */ rax = *(u64*)(rbx);
    /* d6cfd */ rdi = rbx;
    /* d6d00 */ esi = 0x1;
    /* d6d05 */ (**(u64*)(rax + 0x980))();
    /* d6d0b */ *(u32*)(g_d4bf08) = 0x0;
    /* d6d15 */ *(u64*)(g_d4bf00) = 0x0;
    /* d6d20 */ rsp += 0x28;
    /* d6d24 */ pop(rbx);
    /* d6d25 */ pop(rbp);
    /* d6d26 */ return rax;
}
