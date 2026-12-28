// fn_b15c0
// address 0xb15c0  size 0xa9  instructions 14
// callers: fn_99e40_navupdatewindowing
// calls:   fn_87b90
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b15c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b15c0 */ push(rbp);
    /* b15c1 */ push(rbx);
    /* b15c2 */ rbx = rdi;
    /* b15c5 */ push(rdx);
    /* b15c6 */ rax = *(u64*)(g_ef650);
    /* b15cd */ *(u64*)(rdi + 0x1F0) &= 0x0;
    /* b15d5 */ rdi = *(u64*)(rdi + 0x1E8);
    /* b15dc */ rbp = *(u64*)(rax);
    /* b15df */ /* test rdi, rdi */
    /* b15e2 */ if (((rdi & rdi) == 0)) goto L_b15f9;
    /* b15e4 */ *(u64*)(rbx + 0x1E0) &= 0x0;
    /* b15ec */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* b15f1 */ *(u64*)(rbx + 0x1E8) &= 0x0;

    L_b15f9:
    /* b15f9 */ rdi = *(u64*)(rbx + 0x198);
}
