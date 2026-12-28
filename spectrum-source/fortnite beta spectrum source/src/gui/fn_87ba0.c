// fn_87ba0
// address 0x87ba0  size 0x24  instructions 36
// callers: fn_965b0_collapse
// calls:   fn_87a80, fn_87b90, fn_d5a80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87ba0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87ba0 */ push(r14);
    /* 87ba2 */ r14 = rdx;
    /* 87ba5 */ push(r13);
    /* 87ba7 */ push(r12);
    /* 87ba9 */ r12 = rsi;
    /* 87bac */ push(rbp);
    /* 87bad */ push(rbx);
    /* 87bae */ rbx = rdi;
    /* 87bb1 */ /* test rsi, rsi */
    /* 87bb4 */ if (((rsi & rsi) == 0)) goto L_87bbb;
    /* 87bb6 */ r13 = *(u64*)(rsi);
    /* 87bb9 */ goto L_ext_87bc4;

    L_87bbb:
    /* 87bbb */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* 87bc0 */ r13 = (u64)(rax + 0x1);
    /* 87bc4 */ rdi = r14;
    /* 87bc7 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* 87bcc */ rbp = (u64)(rax + 0x1);
    /* 87bd0 */ /* cmp r13, rbp */
    /* 87bd3 */ if (((u64)r13 >= (u64)rbp)) goto L_ext_87bf0; /* outside */
    /* 87bd5 */ rdi = rbx;
    /* 87bd8 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 87bdd */ rdi = rbp;
    /* 87be0 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 87be5 */ /* asm: rbx, rax */
    /* 87be7 */ /* test r12, r12 */
    /* 87bea */ if (((r12 & r12) == 0)) goto L_ext_87bf0; /* outside */
    /* 87bec */ *(u64*)(r12) = rbp;
    /* 87bf0 */ rdx = rbp;
    /* 87bf3 */ rsi = r14;
    /* 87bf6 */ rdi = rbx;
    /* 87bf9 */ pop(rbx);
    /* 87bfa */ pop(rbp);
    /* 87bfb */ pop(r12);
    /* 87bfd */ pop(r13);
    /* 87bff */ pop(r14);
    /* 87c01 */ return fn_d59e0(a0, a1, a2, a3, a4, a5); /* tail */
}
