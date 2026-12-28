// fn_937f0
// address 0x937f0  size 0x4d  instructions 35
// callers: fn_938e0, fn_939f0, fn_93a60, fn_99e40_navupdatewindowing
// calls:   fn_937a0, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_937f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 937f0 */ push(rbp);
    /* 937f1 */ rbp = rsi;
    /* 937f4 */ push(rbx);
    /* 937f5 */ rbx = rdi;
    /* 937f8 */ push(rdx);
    /* 937f9 */ ecx = *(u32*)(rdi);
    /* 937fb */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* 937fe */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_93821;
    /* 93800 */ push(0x8);
    /* 93802 */ esi = (u64)(rcx + 0x1);
    /* 93805 */ pop(rax);
    /* 93806 */ /* test ecx, ecx */
    /* 93808 */ if (((ecx & ecx) == 0)) goto L_93814;
    /* 9380a */ eax = ecx;
    /* 9380c */ push(0x2);
    /* 9380e */ pop(rdi);
    /* 9380f */ /* sign extend for idiv */
    /* 93810 */ /* rax = rdx:rax s/ edi */
    /* 93812 */ eax += ecx;

    L_93814:
    /* 93814 */ /* cmp esi, eax */
    /* 93816 */ rdi = rbx;
    /* 93819 */ if (/* l */ flags) esi = eax;
    /* 9381c */ fn_937a0(a0, a1, a2, a3, a4, a5);

    L_93821:
    /* 93821 */ rdx = (s32)*(u32*)(rbx);
    /* 93824 */ rax = *(u64*)(rbx + 0x8);
    /* 93828 */ push(0x4);
    /* 9382a */ rsi = rbp;
    /* 9382d */ rdi = (u64)(rax rdx * 4);
    /* 93831 */ pop(rdx);
    /* 93832 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 93837 */ *(u32*)(rbx)++;
    /* 93839 */ pop(rax);
    /* 9383a */ pop(rbx);
    /* 9383b */ pop(rbp);
    /* 9383c */ return rax;
}
