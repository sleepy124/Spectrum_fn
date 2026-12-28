// fn_12ab0
// address 0x12ab0  size 0x38  instructions 21
// callers: fn_da600
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_12ab0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 12ab0 */ r8b = *(u8*)(rbp - 0x29);
    /* 12ab4 */ r8b &= 0x1;
    /* 12ab8 */ r8d = (u8)r8b;
    /* 12abc */ call rax;
    /* 12abe */ al &= 0x1;
    /* 12ac0 */ eax = (u8)al;
    /* 12ac3 */ *(u32*)(rbp - 0x38) = eax;
    /* 12ac6 */ goto L_12acf;
    /* 12ac8 */ eax ^= eax;
    /* 12aca */ *(u32*)(rbp - 0x38) = eax;
    /* 12acd */ goto L_12acf;

    L_12acf:
    /* 12acf */ eax = *(u32*)(rbp - 0x38);
    /* 12ad2 */ /* cmp eax, 0x0 */
    /* 12ad5 */ al = ((eax != 0x0) ? 1 : 0); /* setne */
    /* 12ad8 */ al &= 0x1;
    /* 12ada */ *(u8*)(rbp - 0x1) = al;
    /* 12add */ al = *(u8*)(rbp - 0x1);
    /* 12ae0 */ al &= 0x1;
    /* 12ae2 */ rsp += 0x40;
    /* 12ae6 */ pop(rbp);
    /* 12ae7 */ return rax;
}
