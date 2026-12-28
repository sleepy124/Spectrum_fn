// fn_d5ae0
// address 0xd5ae0  size 0x27  instructions 16
// callers: fn_86070, fn_91af0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d5ae0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d5ae0 */ eax ^= eax;

    L_d5ae2:
    /* d5ae2 */ /* cmp rax, rdx */
    /* d5ae5 */ if ((rax == rdx)) goto L_d5af6;
    /* d5ae7 */ cl = *(u8*)(rsi rax);
    /* d5aea */ /* test cl, cl */
    /* d5aec */ if (((cl & cl) == 0)) goto L_d5af6;
    /* d5aee */ *(u8*)(rdi rax) = cl;
    /* d5af1 */ rax++;
    /* d5af4 */ goto L_d5ae2;

    L_d5af6:
    /* d5af6 */ /* cmp rax, rdx */
    /* d5af9 */ if (((u64)rax >= (u64)rdx)) goto L_d5b04;
    /* d5afb */ *(u8*)(rdi rax) = 0x0;
    /* d5aff */ rax++;
    /* d5b02 */ goto L_d5af6;

    L_d5b04:
    /* d5b04 */ /* asm: rdi, rax */
    /* d5b06 */ return rax;
}
