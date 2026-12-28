// fn_7dab6
// address 0x7dab6  size 0x61  instructions 24
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7dab6(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7dab6 */ push(rbp);
    /* 7dab7 */ rbp = rsp;
    /* 7daba */ push(r15);
    /* 7dabc */ push(r14);
    /* 7dabe */ push(r12);
    /* 7dac0 */ push(rbx);
    /* 7dac1 */ rsp -= 0xE0;
    /* 7dac8 */ r15 = *(u64*)(g_ee767d6);
    /* 7dacf */ r14 = rsi;
    /* 7dad2 */ rbx = rdi;
    /* 7dad5 */ rax = *(u64*)(r15);
    /* 7dad8 */ *(u64*)(rbp - 0x28) = rax;
    /* 7dadc */ *(u32*)(rbp - 0x2C) = 0x0;
    /* 7dae3 */ imp_-12e06a6(a0, a1, a2, a3, a4, a5);
    /* 7dae8 */ /* cmp *(u64*)(r14 + 0x20), 0x0 */
    /* 7daed */ if ((*(u64*)(r14 + 0x20) == 0x0)) goto L_ext_7de51; /* outside */
    /* 7daf3 */ rsi = *(u64*)(r14 + 0x18);
    /* 7daf7 */ rdx = (u64)(rbp - 0x2C);
    /* 7dafb */ rdi = r14;
    /* 7dafe */ imp_-12901d4(a0, a1, a2, a3, a4, a5);
    /* 7db03 */ imp_-12c4ec2(a0, a1, a2, a3, a4, a5);
    /* 7db08 */ /* cmp *(u64*)(r14 + 0x20), 0x0 */
    /* 7db0d */ if ((*(u64*)(r14 + 0x20) == 0x0)) goto L_ext_7de74; /* outside */
    /* 7db13 */ rsi = *(u64*)(r14 + 0x18);
}
