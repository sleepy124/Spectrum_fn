// fn_c7850
// address 0xc7850  size 0x35  instructions 28
// callers: fn_c7890, fn_c7910, fn_c7960_endmultiselect_focusscope_mismatch, fn_c8160
// calls:   fn_c7800
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c7850(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c7850 */ push(rbp);
    /* c7851 */ rbp = rdi;
    /* c7854 */ push(rbx);
    /* c7855 */ ebx = esi;
    /* c7857 */ push(rdx);
    /* c7858 */ ecx = *(u32*)(rdi + 0x4);
    /* c785b */ /* cmp ecx, esi */
    /* c785d */ if (((s32)ecx >= (s32)esi)) goto L_c787e;
    /* c785f */ push(0x8);
    /* c7861 */ pop(rax);
    /* c7862 */ /* test ecx, ecx */
    /* c7864 */ if (((ecx & ecx) == 0)) goto L_c7870;
    /* c7866 */ eax = ecx;
    /* c7868 */ push(0x2);
    /* c786a */ pop(rsi);
    /* c786b */ /* sign extend for idiv */
    /* c786c */ /* rax = rdx:rax s/ esi */
    /* c786e */ eax += ecx;

    L_c7870:
    /* c7870 */ /* cmp ebx, eax */
    /* c7872 */ rdi = rbp;
    /* c7875 */ if (/* ge */ flags) eax = ebx;
    /* c7878 */ /* asm: esi, eax */
    /* c7879 */ fn_c7800(a0, a1, a2, a3, a4, a5);

    L_c787e:
    /* c787e */ *(u32*)(rbp) = ebx;
    /* c7881 */ pop(rax);
    /* c7882 */ pop(rbx);
    /* c7883 */ pop(rbp);
    /* c7884 */ return rax;
}
