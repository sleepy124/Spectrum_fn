// fn_83d14_size_i_i
// address 0x83d14  size 0xa4  instructions 47
// callers: (none)
// str 0xe781a "Size=%i,%i"
// str 0xe7825 "Collapsed=%d"
// str 0xe7832 "IsChild=%d"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_83d14_size_i_i(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 83d14 */ rsp -= 0x18;
    /* 83d18 */ rcx = (u64)(rsp + 0x8);
    /* 83d1d */ rdx = (u64)(rsp + 0x4);
    /* 83d22 */ fn_d64c0(a0, a1, a2, a3, a4, a5);
    /* 83d27 */ /* cmp eax, 0x2 */
    /* 83d2a */ if ((eax != 0x2)) goto L_83d3e;
    /* 83d2c */ eax = *(u32*)(rsp + 0x4);
    /* 83d30 */ *(u16*)(rbx + 0x4) = ax;
    /* 83d34 */ eax = *(u32*)(rsp + 0x8);
    /* 83d38 */ *(u16*)(rbx + 0x6) = ax;
    /* 83d3c */ goto L_ext_83db8;

    L_83d3e:
    /* 83d3e */ eax ^= eax;
    /* 83d40 */ rcx = (u64)(rsp + 0x8);
    /* 83d45 */ rdx = (u64)(rsp + 0x4);
    /* 83d4a */ rdi = rbp;
    /* 83d4d */ rsi = (u64)&str_e781a; /* "Size=%i,%i" */
    /* 83d54 */ fn_d64c0(a0, a1, a2, a3, a4, a5);
    /* 83d59 */ /* cmp eax, 0x2 */
    /* 83d5c */ if ((eax != 0x2)) goto L_83d70;
    /* 83d5e */ eax = *(u32*)(rsp + 0x4);
    /* 83d62 */ *(u16*)(rbx + 0x8) = ax;
    /* 83d66 */ eax = *(u32*)(rsp + 0x8);
    /* 83d6a */ *(u16*)(rbx + 0xA) = ax;
    /* 83d6e */ goto L_ext_83db8;

    L_83d70:
    /* 83d70 */ eax ^= eax;
    /* 83d72 */ rdx = (u64)(rsp + 0xC);
    /* 83d77 */ rsi = (u64)&str_e7825; /* "Collapsed=%d" */
    /* 83d7e */ rdi = rbp;
    /* 83d81 */ fn_d64c0(a0, a1, a2, a3, a4, a5);
    /* 83d86 */ eax--;
    /* 83d88 */ if (/* ne */ flags) goto L_83d95;
    /* 83d8a */ /* cmp *(u32*)(rsp + 0xC), 0x0 */
    /* 83d8f */ *(u8*)(rbx + 0xC) = ((*(u32*)(rsp + 0xC) != 0x0) ? 1 : 0); /* setne */
    /* 83d93 */ goto L_ext_83db8;

    L_83d95:
    /* 83d95 */ eax ^= eax;
    /* 83d97 */ rdx = (u64)(rsp + 0xC);
    /* 83d9c */ rsi = (u64)&str_e7832; /* "IsChild=%d" */
    /* 83da3 */ rdi = rbp;
    /* 83da6 */ fn_d64c0(a0, a1, a2, a3, a4, a5);
    /* 83dab */ eax--;
    /* 83dad */ if (/* ne */ flags) goto L_ext_83db8; /* outside */
    /* 83daf */ /* cmp *(u32*)(rsp + 0xC), 0x0 */
    /* 83db4 */ *(u8*)(rbx + 0xD) = ((*(u32*)(rsp + 0xC) != 0x0) ? 1 : 0); /* setne */
    /* 83db8 */ rsp += 0x18;
    /* 83dbc */ pop(rbx);
    /* 83dbd */ pop(rbp);
    /* 83dbe */ return rax;
}
