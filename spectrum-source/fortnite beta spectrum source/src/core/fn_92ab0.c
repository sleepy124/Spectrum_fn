// fn_92ab0
// address 0x92ab0  size 0x65  instructions 26
// callers: (none)
// calls:   fn_83cf0, fn_92a60
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_92ab0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 92ab0 */ /* test esi, esi */
    /* 92ab2 */ if (((esi & esi) == 0)) goto L_92b14;
    /* 92ab4 */ /* cmp *(u8*)(rdi + 0xBAD), 0x0 */
    /* 92abb */ if ((*(u8*)(rdi + 0xBAD) == 0x0)) goto L_92b14;
    /* 92abd */ push(rbp);
    /* 92abe */ ebp = esi;
    /* 92ac0 */ push(rbx);
    /* 92ac1 */ rsp -= 0x28;
    /* 92ac5 */ rbx = *(u64*)(rdi + 0xD8);
    /* 92acc */ rdi = (u64)(rsp + 0x4);
    /* 92ad1 */ fn_83cf0(a0, a1, a2, a3, a4, a5);
    /* 92ad6 */ rdi = (u64)(rbx + 0x1308);
    /* 92add */ rsi = (u64)(rsp + 0x4);
    /* 92ae2 */ rax = 0x200000005;
    /* 92aec */ *(u64*)(rsp + 0x4) = rax;
    /* 92af1 */ eax = *(u32*)(rbx + 0x132C);
    /* 92af7 */ *(u32*)(rsp + 0x10) = ebp;
    /* 92afb */ edx = (u64)(rax + 0x1);
    /* 92afe */ *(u32*)(rsp + 0xC) = eax;
    /* 92b02 */ *(u32*)(rbx + 0x132C) = edx;
    /* 92b08 */ fn_92a60(a0, a1, a2, a3, a4, a5);
    /* 92b0d */ rsp += 0x28;
    /* 92b11 */ pop(rbx);
    /* 92b12 */ pop(rbp);
    /* 92b13 */ return rax;

    L_92b14:
    /* 92b14 */ return rax;
}
