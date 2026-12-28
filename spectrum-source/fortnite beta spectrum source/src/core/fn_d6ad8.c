// fn_d6ad8
// address 0xd6ad8  size 0x2b  instructions 13
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d6ad8(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d6ad8 */ push(rbp);
    /* d6ad9 */ rbp = rsp;
    /* d6adc */ push(r14);
    /* d6ade */ push(rbx);
    /* d6adf */ rsp -= 0x10;
    /* d6ae3 */ /* test *(u8*)(rax + 0x8), 0x30 */
    /* d6ae7 */ if (((*(u8*)(rax + 0x8) & 0x30) != 0)) goto L_ext_d6b37; /* outside */
    /* d6ae9 */ rdx = (u64)(rbp - 0x18);
    /* d6aed */ rcx = (u64)(rbp - 0x20);
    /* d6af1 */ rbx = rdi;
    /* d6af4 */ r14 = rsi;
    /* d6af7 */ *(u64*)(rbp - 0x20) = rax;
    /* d6afb */ *(u64*)(rbp - 0x18) = 0x0;
}
