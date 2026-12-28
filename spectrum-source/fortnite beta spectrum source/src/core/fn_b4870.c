// fn_b4870
// address 0xb4870  size 0x40  instructions 24
// callers: fn_b48b0
// calls:   fn_b4850
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b4870(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b4870 */ rax = *(u64*)(g_ef650);
    /* b4877 */ rdx = *(u64*)(rax);
    /* b487a */ rax = *(u64*)(rdx + 0x25F0);
    /* b4881 */ /* test rax, rax */
    /* b4884 */ if (((rax & rax) == 0)) goto L_b48af;
    /* b4886 */ push(rbp);
    /* b4887 */ ebp = edi;
    /* b4889 */ rax += 0x4;
    /* b488d */ push(rbx);
    /* b488e */ rbx = (u64)(rdx + 0x25E8);
    /* b4895 */ push(rcx);

    L_b4896:
    /* b4896 */ /* test rax, rax */
    /* b4899 */ if (((rax & rax) == 0)) goto L_b48ab;
    /* b489b */ /* cmp *(u32*)(rax), ebp */
    /* b489d */ if ((*(u32*)(rax) == ebp)) goto L_b48ab;
    /* b489f */ /* asm: rsi, rax */
    /* b48a1 */ rdi = rbx;
    /* b48a4 */ fn_b4850(a0, a1, a2, a3, a4, a5);
    /* b48a9 */ goto L_b4896;

    L_b48ab:
    /* b48ab */ pop(rdx);
    /* b48ac */ pop(rbx);
    /* b48ad */ pop(rbp);
    /* b48ae */ return rax;

    L_b48af:
    /* b48af */ return rax;
}
