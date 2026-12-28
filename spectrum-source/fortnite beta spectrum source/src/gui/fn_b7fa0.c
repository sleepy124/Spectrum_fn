// fn_b7fa0
// address 0xb7fa0  size 0x36  instructions 26
// callers: fn_b7fe0, fn_b83f0, fn_c30d0, fn_c3dc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b7fa0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b7fa0 */ eax = *(u32*)(rsi + 0x4);
    /* b7fa3 */ edx = *(u32*)(rsi + 0x8);
    /* b7fa6 */ /* cmp eax, edx */
    /* b7fa8 */ if ((eax == edx)) goto L_b7fc4;
    /* b7faa */ /* cmp eax, edi */
    /* b7fac */ if (((s32)eax <= (s32)edi)) goto L_b7fcb;
    /* b7fae */ *(u32*)(rsi + 0x4) = edi;
    /* b7fb1 */ /* cmp edx, edi */
    /* b7fb3 */ if (((s32)edx <= (s32)edi)) goto L_b7fbc;
    /* b7fb5 */ *(u32*)(rsi + 0x8) = edi;
    /* b7fb8 */ eax = edi;
    /* b7fba */ goto L_b7fc2;

    L_b7fbc:
    /* b7fbc */ eax = edi;

    L_b7fbe:
    /* b7fbe */ /* cmp edx, eax */
    /* b7fc0 */ if ((edx != eax)) goto L_b7fc4;

    L_b7fc2:
    /* b7fc2 */ *(u32*)(rsi) = eax;

    L_b7fc4:
    /* b7fc4 */ /* cmp *(u32*)(rsi), edi */
    /* b7fc6 */ if (((s32)*(u32*)(rsi) <= (s32)edi)) goto L_ext_b7fd6; /* outside */
    /* b7fc8 */ *(u32*)(rsi) = edi;
    /* b7fca */ return rax;

    L_b7fcb:
    /* b7fcb */ /* cmp edx, edi */
    /* b7fcd */ if (((s32)edx <= (s32)edi)) goto L_b7fc4;
    /* b7fcf */ *(u32*)(rsi + 0x8) = edi;
    /* b7fd2 */ edx = edi;
    /* b7fd4 */ goto L_b7fbe;
    /* b7fd6 */ return rax;
}
