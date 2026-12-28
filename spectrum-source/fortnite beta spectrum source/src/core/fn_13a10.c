// fn_13a10
// address 0x13a10  size 0x6a  instructions 29
// callers: (none)
// global g_41820 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_13a10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 13a10 */ push(rbp);
    /* 13a11 */ rbp = rsp;
    /* 13a14 */ *(u64*)(rbp - 0x8) = rdi;
    /* 13a18 */ rax = *(u64*)(rbp - 0x8);
    /* 13a1c */ *(u64*)(rbp - 0x10) = rax;
    /* 13a20 */ rcx = *(u64*)(rbp - 0x10);
    /* 13a24 */ rdx = *(u64*)(g_41820);
    /* 13a2b */ rdx += 0x20F920;
    /* 13a32 */ al = 0x1;
    /* 13a34 */ /* cmp rcx, rdx */
    /* 13a37 */ *(u8*)(rbp - 0x11) = al;
    /* 13a3a */ if (/* e */ flags) goto L_13a73;
    /* 13a3c */ rcx = *(u64*)(rbp - 0x10);
    /* 13a40 */ rdx = *(u64*)(g_41820);
    /* 13a47 */ rdx += 0x20F930;
    /* 13a4e */ al = 0x1;
    /* 13a50 */ /* cmp rcx, rdx */
    /* 13a53 */ *(u8*)(rbp - 0x11) = al;
    /* 13a56 */ if (/* e */ flags) goto L_13a73;
    /* 13a58 */ rax = *(u64*)(rbp - 0x10);
    /* 13a5c */ rcx = *(u64*)(g_41820);
    /* 13a63 */ rcx += 0x20F940;
    /* 13a6a */ /* cmp rax, rcx */
    /* 13a6d */ al = ((rax == rcx) ? 1 : 0); /* sete */
    /* 13a70 */ *(u8*)(rbp - 0x11) = al;

    L_13a73:
    /* 13a73 */ al = *(u8*)(rbp - 0x11);
    /* 13a76 */ al &= 0x1;
    /* 13a78 */ pop(rbp);
    /* 13a79 */ return rax;
}
