// fn_ae0e0
// address 0xae0e0  size 0x1c  instructions 8
// callers: (none)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ae0e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ae0e0 */ rax = *(u64*)(g_ef650);
    /* ae0e7 */ rax = *(u64*)(rax);
    /* ae0ea */ rdx = *(u64*)(rax + 0x21C8);
    /* ae0f1 */ eax ^= eax;
    /* ae0f3 */ /* test rdx, rdx */
    /* ae0f6 */ if (((rdx & rdx) == 0)) goto L_ae0fb;
    /* ae0f8 */ eax = *(u32*)(rdx + 0x6C);

    L_ae0fb:
    /* ae0fb */ return rax;
}
