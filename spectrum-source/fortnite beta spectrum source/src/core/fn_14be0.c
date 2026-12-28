// fn_14be0
// address 0x14be0  size 0x2d  instructions 16
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_14be0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 14be0 */ push(rbp);
    /* 14be1 */ rbp = rsp;
    /* 14be4 */ rsp -= 0x10;
    /* 14be8 */ *(u64*)(rbp - 0x10) = rdi;
    /* 14bec */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 14bf1 */ if ((*(u64*)(rbp - 0x10) != 0x0)) goto L_14bfc;
    /* 14bf3 */ *(u32*)(rbp - 0x4) = 0xFFFFFFFF;
    /* 14bfa */ goto L_ext_14c0d;

    L_14bfc:
    /* 14bfc */ rsi = *(u64*)(rbp - 0x10);
    /* 14c00 */ edi = 0x3;
    /* 14c05 */ fn_14b90(a0, a1, a2, a3, a4, a5);
    /* 14c0a */ *(u32*)(rbp - 0x4) = eax;
    /* 14c0d */ eax = *(u32*)(rbp - 0x4);
    /* 14c10 */ rsp += 0x10;
    /* 14c14 */ pop(rbp);
    /* 14c15 */ return rax;
}
