// fn_b8830
// address 0xb8830  size 0x56  instructions 29
// callers: fn_c3dc0
// calls:   fn_b6db0, fn_b86e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8830(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8830 */ push(r12);
    /* b8832 */ r12d = xmm0;
    /* b8837 */ push(rbp);
    /* b8838 */ rbp = rdi;
    /* b883b */ push(rbx);
    /* b883c */ rbx = rsi;
    /* b883f */ rsp -= 0x20;
    /* b8843 */ /* cmp *(u8*)(rsi + 0x17), 0x0 */
    /* b8847 */ if ((*(u8*)(rsi + 0x17) == 0x0)) goto L_b885e;
    /* b8849 */ rdi = (u64)(rsp + 0x8);
    /* b884e */ edx ^= edx;
    /* b8850 */ rsi = rbp;
    /* b8853 */ fn_b6db0(a0, a1, a2, a3, a4, a5);
    /* b8858 */ xmm1 = *(f32*)(rsp + 0x14);

    L_b885e:
    /* b885e */ eax = *(u32*)(rbx + 0x8);
    /* b8861 */ /* cmp *(u32*)(rbx + 0x4), eax */
    /* b8864 */ if ((*(u32*)(rbx + 0x4) != eax)) goto L_b886b;
    /* b8866 */ eax = *(u32*)(rbx);
    /* b8868 */ *(u32*)(rbx + 0x4) = eax;

    L_b886b:
    /* b886b */ xmm0 = r12d;
    /* b8870 */ rdi = rbp;
    /* b8873 */ fn_b86e0(a0, a1, a2, a3, a4, a5);
    /* b8878 */ *(u32*)(rbx + 0x8) = eax;
    /* b887b */ *(u32*)(rbx) = eax;
    /* b887d */ rsp += 0x20;
    /* b8881 */ pop(rbx);
    /* b8882 */ pop(rbp);
    /* b8883 */ pop(r12);
    /* b8885 */ return rax;
}
