// fn_9c0
// address 0x09c0  size 0x3a  instructions 20
// callers: (none)
// calls:   fn_15b00, fn_15b10
// global g_31fd2 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 009c0 */ push(rbp);
    /* 009c1 */ rbp = rsp;
    /* 009c4 */ rsp -= 0x20;
    /* 009c8 */ *(u64*)(rbp - 0x10) = rdi;
    /* 009cc */ rdi = *(u64*)(rbp - 0x10);
    /* 009d0 */ rsi = (u64)&g_31fd2;
    /* 009d7 */ fn_15b00(a0, a1, a2, a3, a4, a5);
    /* 009dc */ *(u64*)(rbp - 0x18) = rax;
    /* 009e0 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 009e5 */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_9f6;
    /* 009e7 */ rdi = *(u64*)(rbp - 0x18);
    /* 009eb */ fn_15b10(a0, a1, a2, a3, a4, a5);
    /* 009f0 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 009f4 */ goto L_ext_9fa;

    L_9f6:
    /* 009f6 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 009fa */ al = *(u8*)(rbp - 0x1);
    /* 009fd */ al &= 0x1;
    /* 009ff */ rsp += 0x20;
    /* 00a03 */ pop(rbp);
    /* 00a04 */ return rax;
}
