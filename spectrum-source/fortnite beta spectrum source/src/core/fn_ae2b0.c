// fn_ae2b0
// address 0xae2b0  size 0x21  instructions 8
// callers: (none)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ae2b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ae2b0 */ rax = *(u64*)(g_ef650);
    /* ae2b7 */ rax = *(u64*)(rax);
    /* ae2ba */ rdx = *(u64*)(rax + 0x21C8);
    /* ae2c1 */ eax |= 0xFFFFFFFF;
    /* ae2c4 */ /* test rdx, rdx */
    /* ae2c7 */ if (((rdx & rdx) == 0)) goto L_ae2d0;
    /* ae2c9 */ eax = (s16)*(u16*)(rdx + 0x20A);

    L_ae2d0:
    /* ae2d0 */ return rax;
}
