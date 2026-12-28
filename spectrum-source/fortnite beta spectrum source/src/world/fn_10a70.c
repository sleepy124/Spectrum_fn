// fn_10a70
// address 0x10a70  size 0xd3  instructions 61
// callers: fn_10230_seq_couldn_t_load_s, fn_12410_script_fortnitegame, fn_9ae0_gfstate_d_d_listed_lines
// calls:   fn_890, fn_b1b0, fn_bbb0
// global g_41820 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_10a70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 10a70 */ push(rbp);
    /* 10a71 */ rbp = rsp;
    /* 10a74 */ rsp -= 0x50;
    /* 10a78 */ *(u64*)(rbp - 0x10) = rdi;
    /* 10a7c */ *(u64*)(rbp - 0x18) = rsi;
    /* 10a80 */ rdi = *(u64*)(rbp - 0x10);
    /* 10a84 */ fn_890(a0, a1, a2, a3, a4, a5);
    /* 10a89 */ *(u32*)(rbp - 0x1C) = eax;
    /* 10a8c */ rdi = *(u64*)(rbp - 0x18);
    /* 10a90 */ fn_890(a0, a1, a2, a3, a4, a5);
    /* 10a95 */ *(u32*)(rbp - 0x20) = eax;
    /* 10a98 */ rax = *(u64*)(g_41820);
    /* 10a9f */ eax = *(u32*)(rax + 0x14E61748);
    /* 10aa5 */ *(u32*)(rbp - 0x24) = eax;
    /* 10aa8 */ *(u32*)(rbp - 0x28) = 0x0;

    L_10aaf:
    /* 10aaf */ eax = *(u32*)(rbp - 0x28);
    /* 10ab2 */ /* cmp eax, *(u32*)(rbp - 0x24) */
    /* 10ab5 */ if (((s32)eax >= (s32)*(u32*)(rbp - 0x24))) goto L_10b3b;
    /* 10abb */ edi = *(u32*)(rbp - 0x28);
    /* 10abe */ fn_b1b0(a0, a1, a2, a3, a4, a5);
    /* 10ac3 */ *(u64*)(rbp - 0x30) = rax;
    /* 10ac7 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 10acc */ if ((*(u64*)(rbp - 0x30) == 0x0)) goto L_10add;
    /* 10ace */ rdi = *(u64*)(rbp - 0x30);
    /* 10ad2 */ fn_bbb0(a0, a1, a2, a3, a4, a5);
    /* 10ad7 */ *(u64*)(rbp - 0x48) = rax;
    /* 10adb */ goto L_10ae5;

    L_10add:
    /* 10add */ eax ^= eax;
    /* 10adf */ *(u64*)(rbp - 0x48) = rax;
    /* 10ae3 */ goto L_10ae5;

    L_10ae5:
    /* 10ae5 */ rax = *(u64*)(rbp - 0x48);
    /* 10ae9 */ *(u64*)(rbp - 0x38) = rax;
    /* 10aed */ /* cmp *(u64*)(rbp - 0x38), 0x0 */
    /* 10af2 */ if ((*(u64*)(rbp - 0x38) == 0x0)) goto L_10b00;
    /* 10af4 */ rax = *(u64*)(rbp - 0x38);
    /* 10af8 */ eax = *(u32*)(rax + 0x18);
    /* 10afb */ /* cmp eax, *(u32*)(rbp - 0x1C) */
    /* 10afe */ if ((eax == *(u32*)(rbp - 0x1C))) goto L_10b02;

    L_10b00:
    /* 10b00 */ goto L_10b2d;

    L_10b02:
    /* 10b02 */ rax = *(u64*)(rbp - 0x38);
    /* 10b06 */ rax = *(u64*)(rax + 0x20);
    /* 10b0a */ *(u64*)(rbp - 0x40) = rax;
    /* 10b0e */ /* cmp *(u64*)(rbp - 0x40), 0x0 */
    /* 10b13 */ if ((*(u64*)(rbp - 0x40) == 0x0)) goto L_10b2b;
    /* 10b15 */ rax = *(u64*)(rbp - 0x40);
    /* 10b19 */ eax = *(u32*)(rax + 0x18);
    /* 10b1c */ /* cmp eax, *(u32*)(rbp - 0x20) */
    /* 10b1f */ if ((eax != *(u32*)(rbp - 0x20))) goto L_10b2b;
    /* 10b21 */ rax = *(u64*)(rbp - 0x38);
    /* 10b25 */ *(u64*)(rbp - 0x8) = rax;
    /* 10b29 */ goto L_ext_10b43;

    L_10b2b:
    /* 10b2b */ goto L_10b2d;

    L_10b2d:
    /* 10b2d */ eax = *(u32*)(rbp - 0x28);
    /* 10b30 */ eax += 0x1;
    /* 10b33 */ *(u32*)(rbp - 0x28) = eax;
    /* 10b36 */ goto L_10aaf;

    L_10b3b:
    /* 10b3b */ *(u64*)(rbp - 0x8) = 0x0;
    /* 10b43 */ rax = *(u64*)(rbp - 0x8);
    /* 10b47 */ rsp += 0x50;
    /* 10b4b */ pop(rbp);
    /* 10b4c */ return rax;
}
