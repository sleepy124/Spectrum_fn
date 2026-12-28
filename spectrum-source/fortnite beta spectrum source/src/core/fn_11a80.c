// fn_11a80
// address 0x11a80  size 0x58  instructions 40
// callers: fn_11130_default_kismetsystemlibrary
// calls:   fn_117d0, imp_-14e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_11a80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 11a80 */ push(rbp);
    /* 11a81 */ rbp = rsp;
    /* 11a84 */ rsp -= 0x20;
    /* 11a88 */ *(u64*)(rbp - 0x10) = rdi;
    /* 11a8c */ *(u32*)(rbp - 0x14) = 0x0;

    L_11a93:
    /* 11a93 */ eax ^= eax;
    /* 11a95 */ /* cmp *(u32*)(rbp - 0x14), 0x8 */
    /* 11a99 */ *(u8*)(rbp - 0x15) = al;
    /* 11a9c */ if (/* ge */ flags) goto L_11ab6;
    /* 11a9e */ eax ^= eax;
    /* 11aa0 */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 11aa5 */ *(u8*)(rbp - 0x15) = al;
    /* 11aa8 */ if (/* e */ flags) goto L_11ab6;
    /* 11aaa */ rdi = *(u64*)(rbp - 0x10);
    /* 11aae */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 11ab3 */ *(u8*)(rbp - 0x15) = al;

    L_11ab6:
    /* 11ab6 */ al = *(u8*)(rbp - 0x15);
    /* 11ab9 */ /* test al, 0x1 */
    /* 11abb */ if (((al & 0x1) != 0)) goto L_11abf;
    /* 11abd */ goto L_ext_11aef;

    L_11abf:
    /* 11abf */ rdi = *(u64*)(rbp - 0x10);
    /* 11ac3 */ fn_117d0(a0, a1, a2, a3, a4, a5);
    /* 11ac8 */ /* test al, 0x1 */
    /* 11aca */ if (((al & 0x1) != 0)) goto L_11ace;
    /* 11acc */ goto L_ext_11ad8;

    L_11ace:
    /* 11ace */ rax = *(u64*)(rbp - 0x10);
    /* 11ad2 */ *(u64*)(rbp - 0x8) = rax;
    /* 11ad6 */ goto L_ext_11af7;
    /* 11ad8 */ rax = *(u64*)(rbp - 0x10);
    /* 11adc */ rax = *(u64*)(rax + 0x20);
    /* 11ae0 */ *(u64*)(rbp - 0x10) = rax;
    /* 11ae4 */ eax = *(u32*)(rbp - 0x14);
    /* 11ae7 */ eax += 0x1;
    /* 11aea */ *(u32*)(rbp - 0x14) = eax;
    /* 11aed */ goto L_11a93;
    /* 11aef */ *(u64*)(rbp - 0x8) = 0x0;
    /* 11af7 */ rax = *(u64*)(rbp - 0x8);
    /* 11afb */ rsp += 0x20;
    /* 11aff */ pop(rbp);
    /* 11b00 */ return rax;
}
