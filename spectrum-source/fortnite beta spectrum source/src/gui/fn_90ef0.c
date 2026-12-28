// fn_90ef0
// address 0x90ef0  size 0x46  instructions 24
// callers: fn_965b0_collapse
// calls:   fn_90e90
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_90ef0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 90ef0 */ push(rbp);
    /* 90ef1 */ rbp = rdi;
    /* 90ef4 */ push(rbx);
    /* 90ef5 */ push(rcx);
    /* 90ef6 */ rbx = *(u64*)(g_143850);
    /* 90efd */ *(u64*)(rbx + 0x1390) = rdi;
    /* 90f04 */ /* test rdi, rdi */
    /* 90f07 */ if (((rdi & rdi) == 0)) goto L_90f2e;
    /* 90f09 */ rdi = (u64)(rbx + 0x1360);
    /* 90f10 */ fn_90e90(a0, a1, a2, a3, a4, a5);
    /* 90f15 */ rax += 0x58;
    /* 90f19 */ *(u64*)(rbx + 0x26E8) = rax;
    /* 90f20 */ rax = (s32)*(u32*)(rbp + 0x1C8);
    /* 90f27 */ /* cmp eax, -0x1 */
    /* 90f2a */ if ((eax != -0x1)) goto L_ext_90f3a; /* outside */
    /* 90f2c */ goto L_ext_90f36;

    L_90f2e:
    /* 90f2e */ *(u64*)(rbx + 0x26E8) &= 0x0;
    /* 90f36 */ eax ^= eax;
    /* 90f38 */ goto L_ext_90f48;
    /* 90f3a */ /* asm: rax, rax, 0x250 */
    /* 90f41 */ rax += *(u64*)(rbx + 0x21F0);
    /* 90f48 */ *(u64*)(rbx + 0x21C8) = rax;
    /* 90f4f */ *(u32*)(rbx + 0x10B4) = 0x3F800000;
    /* 90f59 */ /* test rbp, rbp */
}
