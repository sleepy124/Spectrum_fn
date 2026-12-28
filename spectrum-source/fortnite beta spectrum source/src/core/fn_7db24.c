// fn_7db24
// address 0x7db24  size 0x61  instructions 24
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7db24(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7db24 */ push(rbp);
    /* 7db25 */ rbp = rsp;
    /* 7db28 */ push(r15);
    /* 7db2a */ push(r14);
    /* 7db2c */ push(r12);
    /* 7db2e */ push(rbx);
    /* 7db2f */ rsp -= 0xE0;
    /* 7db36 */ r15 = *(u64*)(g_ee761e4);
    /* 7db3d */ r14 = rsi;
    /* 7db40 */ rbx = rdi;
    /* 7db43 */ rax = *(u64*)(r15);
    /* 7db46 */ *(u64*)(rbp - 0x28) = rax;
    /* 7db4a */ *(u32*)(rbp - 0x2C) = 0x0;
    /* 7db51 */ imp_-12e0c98(a0, a1, a2, a3, a4, a5);
    /* 7db56 */ /* cmp *(u64*)(r14 + 0x20), 0x0 */
    /* 7db5b */ if ((*(u64*)(r14 + 0x20) == 0x0)) goto L_ext_7debf; /* outside */
    /* 7db61 */ rsi = *(u64*)(r14 + 0x18);
    /* 7db65 */ rdx = (u64)(rbp - 0x2C);
    /* 7db69 */ rdi = r14;
    /* 7db6c */ imp_-12907c6(a0, a1, a2, a3, a4, a5);
    /* 7db71 */ imp_-12c54b4(a0, a1, a2, a3, a4, a5);
    /* 7db76 */ /* cmp *(u64*)(r14 + 0x20), 0x0 */
    /* 7db7b */ if ((*(u64*)(r14 + 0x20) == 0x0)) goto L_ext_7dee2; /* outside */
    /* 7db81 */ rsi = *(u64*)(r14 + 0x18);
}
