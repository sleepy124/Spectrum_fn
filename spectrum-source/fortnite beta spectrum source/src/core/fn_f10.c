// fn_f10
// address 0x0f10  size 0x35  instructions 20
// callers: (none)
// global g_419a8 (width 8)
// global g_41f14 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_f10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 00f10 */ push(rbp);
    /* 00f11 */ rbp = rsp;
    /* 00f14 */ rsp -= 0x20;
    /* 00f18 */ *(u64*)(rbp - 0x10) = rdi;
    /* 00f1c */ *(u64*)(rbp - 0x18) = rsi;
    /* 00f20 */ /* test *(u8*)(g_41f14), 0x1 */
    /* 00f27 */ if (((*(u8*)(g_41f14) & 0x1) == 0)) goto L_f2f;
    /* 00f29 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 00f2d */ goto L_ext_f45;

    L_f2f:
    /* 00f2f */ rax = *(u64*)(g_419a8);
    /* 00f36 */ rdi = *(u64*)(rbp - 0x10);
    /* 00f3a */ rsi = *(u64*)(rbp - 0x18);
    /* 00f3e */ call rax;
    /* 00f40 */ al &= 0x1;
    /* 00f42 */ *(u8*)(rbp - 0x1) = al;
    /* 00f45 */ al = *(u8*)(rbp - 0x1);
    /* 00f48 */ al &= 0x1;
    /* 00f4a */ rsp += 0x20;
    /* 00f4e */ pop(rbp);
    /* 00f4f */ return rax;
}
