// fn_119f0
// address 0x119f0  size 0x4f  instructions 42
// callers: fn_11130_default_kismetsystemlibrary
// calls:   fn_b1b0, fn_bbb0, imp_-14e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_119f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 119f0 */ push(rbp);
    /* 119f1 */ rbp = rsp;
    /* 119f4 */ rsp -= 0x40;
    /* 119f8 */ *(u64*)(rbp - 0x10) = rdi;
    /* 119fc */ rax = *(u64*)(rbp - 0x10);
    /* 11a00 */ eax = *(u32*)(rax);
    /* 11a02 */ *(u32*)(rbp - 0x14) = eax;
    /* 11a05 */ /* cmp *(u32*)(rbp - 0x14), 0x0 */
    /* 11a09 */ if (((s32)*(u32*)(rbp - 0x14) > (s32)0x0)) goto L_11a15;
    /* 11a0b */ *(u64*)(rbp - 0x8) = 0x0;
    /* 11a13 */ goto L_ext_11a70;

    L_11a15:
    /* 11a15 */ edi = *(u32*)(rbp - 0x14);
    /* 11a18 */ fn_b1b0(a0, a1, a2, a3, a4, a5);
    /* 11a1d */ *(u64*)(rbp - 0x20) = rax;
    /* 11a21 */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 11a26 */ if ((*(u64*)(rbp - 0x20) == 0x0)) goto L_11a37;
    /* 11a28 */ rdi = *(u64*)(rbp - 0x20);
    /* 11a2c */ fn_bbb0(a0, a1, a2, a3, a4, a5);
    /* 11a31 */ *(u64*)(rbp - 0x30) = rax;
    /* 11a35 */ goto L_ext_11a3f;

    L_11a37:
    /* 11a37 */ eax ^= eax;
    /* 11a39 */ *(u64*)(rbp - 0x30) = rax;
    /* 11a3d */ goto L_ext_11a3f;
    /* 11a3f */ rax = *(u64*)(rbp - 0x30);
    /* 11a43 */ *(u64*)(rbp - 0x28) = rax;
    /* 11a47 */ rdi = *(u64*)(rbp - 0x28);
    /* 11a4b */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 11a50 */ /* test al, 0x1 */
    /* 11a52 */ if (((al & 0x1) != 0)) goto L_ext_11a56; /* outside */
    /* 11a54 */ goto L_ext_11a60;
    /* 11a56 */ rax = *(u64*)(rbp - 0x28);
    /* 11a5a */ *(u64*)(rbp - 0x38) = rax;
    /* 11a5e */ goto L_ext_11a68;
    /* 11a60 */ eax ^= eax;
    /* 11a62 */ *(u64*)(rbp - 0x38) = rax;
    /* 11a66 */ goto L_ext_11a68;
    /* 11a68 */ rax = *(u64*)(rbp - 0x38);
    /* 11a6c */ *(u64*)(rbp - 0x8) = rax;
    /* 11a70 */ rax = *(u64*)(rbp - 0x8);
    /* 11a74 */ rsp += 0x40;
    /* 11a78 */ pop(rbp);
    /* 11a79 */ return rax;
}
