// fn_d69ec
// address 0xd69ec  size 0x3  instructions 74
// callers: (none)
// global g_d4c960 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d69ec(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d69ed */ /* cmp rdx, rdi */
    /* d69f0 */ if ((rdx == rdi)) goto L_ext_d6a01; /* outside */
    /* d69f2 */ /* test rdx, rdx */
    /* d69f5 */ if (((rdx & rdx) == 0)) goto L_ext_d6a25; /* outside */
    /* d69f7 */ /* cmp ecx, 0xE */
    /* d69fa */ ecx = (u64)(rcx + 0x1);
    /* d69fd */ if (/* be */ flags) goto L_ext_d69e3; /* outside */
    /* d69ff */ goto L_ext_d6a25;
    /* d6a01 */ rcx = *(u64*)(rax);
    /* d6a04 */ r14 = rdi;
    /* d6a07 */ rdi = rax;
    /* d6a0a */ esi ^= esi;
    /* d6a0c */ r15 = rax;
    /* d6a0f */ (**(u64*)(rcx + 0x530))();
    /* d6a15 */ ecx = eax;
    /* d6a17 */ rdi = r14;
    /* d6a1a */ rax = r15;
    /* d6a1d */ /* test cl, cl */
    /* d6a1f */ if (((cl & cl) != 0)) goto L_ext_d6abd; /* outside */
    /* d6a25 */ /* test rbx, rbx */
    /* d6a28 */ if (((rbx & rbx) == 0)) goto L_ext_d6abb; /* outside */
    /* d6a2e */ /* test *(u8*)(rbx + 0x8), 0x30 */
    /* d6a32 */ if (((*(u8*)(rbx + 0x8) & 0x30) != 0)) goto L_ext_d6abb; /* outside */
    /* d6a38 */ ecx = 0x11087810;
    /* d6a3d */ rax = *(u64*)(rbx + 0x10);
    /* d6a41 */ rcx += *(u64*)(g_d4c960);
    /* d6a48 */ /* test rax, rax */
    /* d6a4b */ dl = (((rax & rax) != 0) ? 1 : 0); /* setne */
    /* d6a4e */ sil = (((rax & rax) == 0) ? 1 : 0); /* sete */
    /* d6a52 */ /* cmp rax, rcx */
    /* d6a55 */ r8b = ((rax == rcx) ? 1 : 0); /* sete */
    /* d6a59 */ r8b |= sil;
    /* d6a5c */ if (/* ne */ flags) goto L_ext_d6a7f; /* outside */
    /* d6a5e */ esi ^= esi;
    /* d6a60 */ rax = *(u64*)(rax + 0x40);
    /* d6a64 */ /* test rax, rax */
    /* d6a67 */ r8b = (((rax & rax) != 0) ? 1 : 0); /* setne */
    /* d6a6b */ /* cmp esi, 0x27 */
    /* d6a6e */ dl = (((u32)esi < (u32)0x27) ? 1 : 0); /* setb */
    /* d6a71 */ dl &= r8b;
    /* d6a74 */ /* cmp rax, rcx */
    /* d6a77 */ if ((rax == rcx)) goto L_ext_d6a7f; /* outside */
    /* d6a79 */ esi++;
    /* d6a7b */ /* test dl, dl */
    /* d6a7d */ if (((dl & dl) != 0)) goto L_ext_d6a60; /* outside */
    /* d6a7f */ /* test dl, dl */
    /* d6a81 */ if (((dl & dl) == 0)) goto L_ext_d6abb; /* outside */
    /* d6a83 */ rcx = rbx;
    /* d6a86 */ eax ^= eax;
    /* d6a88 */ /* test *(u8*)(rcx + 0x8), 0x30 */
    /* d6a8c */ if (((*(u8*)(rcx + 0x8) & 0x30) != 0)) goto L_ext_d6abb; /* outside */
    /* d6a8e */ rcx = *(u64*)(rcx + 0x20);
    /* d6a92 */ /* cmp rcx, rdi */
    /* d6a95 */ if ((rcx == rdi)) goto L_ext_d6aa6; /* outside */
    /* d6a97 */ /* test rcx, rcx */
    /* d6a9a */ if (((rcx & rcx) == 0)) goto L_ext_d6abb; /* outside */
    /* d6a9c */ /* cmp eax, 0xE */
    /* d6a9f */ eax = (u64)(rax + 0x1);
    /* d6aa2 */ if (/* be */ flags) goto L_ext_d6a88; /* outside */
    /* d6aa4 */ goto L_ext_d6abb;
    /* d6aa6 */ rax = *(u64*)(rbx);
    /* d6aa9 */ rdi = rbx;
    /* d6aac */ esi ^= esi;
    /* d6aae */ (**(u64*)(rax + 0x530))();
    /* d6ab4 */ /* test al, al */
    /* d6ab6 */ rax = rbx;
    /* d6ab9 */ if (/* ne */ flags) goto L_ext_d6abd; /* outside */
    /* d6abb */ eax ^= eax;
    /* d6abd */ rsp += 0x8;
    /* d6ac1 */ pop(rbx);
    /* d6ac2 */ pop(r14);
    /* d6ac4 */ pop(r15);
    /* d6ac6 */ pop(rbp);
    /* d6ac7 */ return rax;
}
