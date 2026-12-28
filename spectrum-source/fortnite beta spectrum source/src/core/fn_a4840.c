// fn_a4840
// address 0xa4840  size 0x28  instructions 14
// callers: fn_aa3c0
// calls:   fn_a4810
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4840(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4840 */ r9 = rsi;
    /* a4843 */ edx = edx;
    /* a4845 */ ecx ^= ecx;

    L_a4847:
    /* a4847 */ esi = (u16)*(u16*)(r9 rcx * 2);
    /* a484c */ r8d = esi;
    /* a484f */ fn_a4810(a0, a1, a2, a3, a4, a5);
    /* a4854 */ /* test rax, rax */
    /* a4857 */ if (((rax & rax) != 0)) goto L_a4864;
    /* a4859 */ rcx++;
    /* a485c */ /* cmp rdx, rcx */
    /* a485f */ if ((rdx != rcx)) goto L_a4847;
    /* a4861 */ r8d ^= r8d;

    L_a4864:
    /* a4864 */ eax = r8d;
    /* a4867 */ return rax;
}
