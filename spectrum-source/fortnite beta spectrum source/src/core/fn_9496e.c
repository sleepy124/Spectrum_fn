// fn_9496e
// address 0x9496e  size 0x2  instructions 23
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9496e(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 94970 */ *(u32*)(rbx + 0x20A4) = edi;
    /* 94976 */ *(u32*)(rbx + 0x20A8) = edx;
    /* 9497c */ *(u32*)(rbx + 0x20A0) = eax;
    /* 94982 */ al = *(u8*)(rbx + 0x1F62);
    /* 94988 */ *(u8*)(rbx + 0x20B0) = 0x0;
    /* 9498f */ al >>= 0x5;
    /* 94992 */ *(u32*)(rbx + 0x20AC) &= 0x0;
    /* 94999 */ eax &= 0x1;
    /* 9499c */ *(u8*)(rbx + 0x20B1) = al;
    /* 949a2 */ esi = *(u32*)(rbx + 0x1EF4);
    /* 949a8 */ rcx = (u64)(rbx + 0x1F50);
    /* 949af */ fn_948e0(a0, a1, a2, a3, a4, a5);
    /* 949b4 */ rax = *(u64*)(rbx + 0x1F70);
    /* 949bb */ *(u8*)(rbx + 0x1EE3) = 0x1;
    /* 949c2 */ /* cmp rax, -0x1 */
    /* 949c6 */ if ((rax == -0x1)) goto L_ext_949cf; /* outside */
    /* 949c8 */ *(u64*)(rbx + 0x1F30) = rax;
    /* 949cf */ /* cmp *(u8*)(rbx + 0x1F3B), 0x0 */
    /* 949d6 */ if ((*(u8*)(rbx + 0x1F3B) == 0x0)) goto L_ext_949de; /* outside */
    /* 949d8 */ pop(rbx);
    /* 949d9 */ return fn_8cc50(a0, a1, a2, a3, a4, a5); /* tail */
    /* 949de */ pop(rbx);
    /* 949df */ return rax;
}
