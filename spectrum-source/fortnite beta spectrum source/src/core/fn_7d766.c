// fn_7d766
// address 0x7d766  size 0xc4  instructions 48
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d766(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d766 */ push(rbp);
    /* 7d767 */ rbp = rsp;
    /* 7d76a */ push(r14);
    /* 7d76c */ push(rbx);
    /* 7d76d */ rbx = rdi;
    /* 7d770 */ rdi = *(u64*)(rdi + 0x610);
    /* 7d777 */ /* test rdi, rdi */
    /* 7d77a */ if (((rdi & rdi) == 0)) goto L_7d7a5;
    /* 7d77c */ rax = *(u64*)(rdi);
    /* 7d77f */ esi ^= esi;
    /* 7d781 */ (**(u64*)(rax + 0xEE8))();
    /* 7d787 */ r14 = *(u64*)(rbx + 0x610);

    L_7d7a5:
    /* 7d7a6 */ /* cmp *(u32*)(rdi + 0x8), 0x0 */
    /* 7d7aa */ if ((*(u32*)(rdi + 0x8) == 0x0)) goto L_7d7b1;
    /* 7d7ac */ return rax;

    L_7d7b1:
    /* 7d7b1 */ esi = *(u32*)(g_136a28e4);
    /* 7d7b7 */ rax = (u64)(rax rax * 2);
    /* 7d7bb */ edx >>= 0x10;
    /* 7d7be */ eax <<= 0x3;
    /* 7d7c1 */ rax += *(u64*)(rsi rdx * 8);
    /* 7d7c5 */ rax = *(u64*)(rax);
    /* 7d7c8 */ /* rax, 0x3c */
    /* 7d7cd */ if (/* b */ flags) goto L_7d829;
    /* 7d7cf */ rdx = (u64)&g_f620b34;
    /* 7d7d6 */ eax ^= eax;
    /* 7d7d8 */ rsi = (s32)*(u32*)(rdx + 0x38);
    /* 7d7dc */ rdx += 0x30;

    L_7d7e0:
    /* 7d7e0 */ rdi = *(u64*)(rcx + 0x10);
    /* 7d7e4 */ /* cmp esi, *(u32*)(rdi + 0x38) */
    /* 7d7e7 */ if (((s32)esi > (s32)*(u32*)(rdi + 0x38))) goto L_7d81e;
    /* 7d7e9 */ rdi = *(u64*)(rdi + 0x30);
    /* 7d7ed */ /* cmp *(u64*)(rdi rsi * 8), rdx */
    /* 7d7f1 */ dil = ((*(u64*)(rdi rsi * 8) == rdx) ? 1 : 0); /* sete */
    /* 7d7f5 */ /* test dil, 0x1 */
    /* 7d7f9 */ edi = 0x0;
    /* 7d7fe */ if (/* ne */ flags) rdi = rcx;
    /* 7d802 */ rcx = *(u64*)(rcx + 0x20);
    /* 7d806 */ /* test rcx, rcx */
    /* 7d809 */ if (((rcx & rcx) == 0)) goto L_7d810;
    /* 7d80b */ /* test rdi, rdi */
    /* 7d80e */ if (((rdi & rdi) == 0)) goto L_7d7e0;

    L_7d810:
    /* 7d810 */ /* test rdi, rdi */
    /* 7d813 */ if (((rdi & rdi) == 0)) goto L_7d829;
    /* 7d815 */ rax = *(u64*)(rdi + 0xC8);
    /* 7d81c */ pop(rbp);
    /* 7d81d */ /* asm: edi, edi */

    L_7d829:
    /* 7d829 */ /* asm: dx, eax */
}
