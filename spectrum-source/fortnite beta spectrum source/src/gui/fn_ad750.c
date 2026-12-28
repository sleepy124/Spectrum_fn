// fn_ad750
// address 0xad750  size 0x51  instructions 87
// callers: fn_df920_advanced_tabs
// calls:   fn_a3480, fn_a58b0, fn_a81a0, fn_ad570
// global g_e9388 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ad750(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ad750 */ push(r15);
    /* ad752 */ push(r14);
    /* ad754 */ push(r13);
    /* ad756 */ push(r12);
    /* ad758 */ r12 = rcx;
    /* ad75b */ push(rbp);
    /* ad75c */ push(rbx);
    /* ad75d */ rsp -= 0x28;
    /* ad761 */ r14d = *(u32*)(rsp + 0x60);
    /* ad766 */ ecx = *(u32*)(rsp + 0x68);
    /* ad76a */ /* cmp r14d, 0xFFFFFF */
    /* ad771 */ if (((u32)r14d <= (u32)0xFFFFFF)) goto L_ext_ad850; /* outside */
    /* ad777 */ eax = ecx;
    /* ad779 */ xmm1 = *(f32*)(g_e9388);
    /* ad781 */ r13 = r9;
    /* ad784 */ eax &= 0x1F0;
    /* ad789 */ if (/* ne */ flags) goto L_ad795;
    /* ad78b */ cl |= 0xF0;
    /* ad78e */ /* asm: xmm1, xmm0 */
    /* ad791 */ if (/* be */ flags) goto L_ext_ad7bf; /* outside */
    /* ad793 */ goto L_ext_ad7a1;

    L_ad795:
    /* ad795 */ /* asm: xmm1, xmm0 */
    /* ad798 */ if (/* a */ flags) goto L_ext_ad7a1; /* outside */
    /* ad79a */ /* cmp eax, 0x100 */
    /* ad79f */ if ((eax != 0x100)) goto L_ext_ad7bf; /* outside */
    /* ad7a1 */ *(u32*)(rsp + 0x60) = r14d;
    /* ad7a6 */ rsp += 0x28;
    /* ad7aa */ r9 = r13;
    /* ad7ad */ rcx = r12;
    /* ad7b0 */ pop(rbx);
    /* ad7b1 */ pop(rbp);
    /* ad7b2 */ pop(r12);
    /* ad7b4 */ pop(r13);
    /* ad7b6 */ pop(r14);
    /* ad7b8 */ pop(r15);
    /* ad7ba */ return fn_ad5f0(a0, a1, a2, a3, a4, a5); /* tail */
    /* ad7bf */ r15 = *(u64*)(rdi + 0x70);
    /* ad7c3 */ *(u64*)(rsp + 0x10) = r8;
    /* ad7c8 */ rbx = rsi;
    /* ad7cb */ rbp = rdi;
    /* ad7ce */ *(u64*)(rsp + 0x8) = rdx;
    /* ad7d3 */ /* cmp r15, rsi */
    /* ad7d6 */ if ((r15 == rsi)) goto L_ext_ad7f1; /* outside */
    /* ad7d8 */ *(u32*)(rsp + 0x18) = ecx;
    /* ad7dc */ *(f32*)(rsp + 0x1C) = xmm0;
    /* ad7e2 */ fn_ad570(a0, a1, a2, a3, a4, a5);
    /* ad7e7 */ xmm0 = *(f32*)(rsp + 0x1C);
    /* ad7ed */ ecx = *(u32*)(rsp + 0x18);
    /* ad7f1 */ rsi = *(u64*)(rsp + 0x8);
    /* ad7f6 */ eax = *(u32*)(rbp + 0x20);
    /* ad7f9 */ rdx = r12;
    /* ad7fc */ rdi = rbp;
    /* ad7ff */ *(u32*)(rsp + 0x18) = eax;
    /* ad803 */ fn_a58b0(a0, a1, a2, a3, a4, a5);
    /* ad808 */ esi = r14d;
    /* ad80b */ rdi = rbp;
    /* ad80e */ fn_a81a0(a0, a1, a2, a3, a4, a5);
    /* ad813 */ edx = *(u32*)(rbp + 0x20);
    /* ad816 */ push(0x1);
    /* ad818 */ r8 = r12;
    /* ad81b */ push(r13);
    /* ad81d */ r9 = *(u64*)(rsp + 0x20);
    /* ad822 */ rdi = rbp;
    /* ad825 */ rcx = *(u64*)(rsp + 0x18);
    /* ad82a */ esi = *(u32*)(rsp + 0x28);
    /* ad82e */ fn_a3480(a0, a1, a2, a3, a4, a5);
    /* ad833 */ pop(rax);
    /* ad834 */ pop(rdx);
    /* ad835 */ /* cmp r15, rbx */
    /* ad838 */ if ((r15 == rbx)) goto L_ext_ad850; /* outside */
    /* ad83a */ rsp += 0x28;
    /* ad83e */ rdi = rbp;
    /* ad841 */ pop(rbx);
    /* ad842 */ pop(rbp);
    /* ad843 */ pop(r12);
    /* ad845 */ pop(r13);
    /* ad847 */ pop(r14);
    /* ad849 */ pop(r15);
    /* ad84b */ return fn_a66c0(a0, a1, a2, a3, a4, a5); /* tail */
    /* ad850 */ rsp += 0x28;
    /* ad854 */ pop(rbx);
    /* ad855 */ pop(rbp);
    /* ad856 */ pop(r12);
    /* ad858 */ pop(r13);
    /* ad85a */ pop(r14);
    /* ad85c */ pop(r15);
    /* ad85e */ return rax;
}
