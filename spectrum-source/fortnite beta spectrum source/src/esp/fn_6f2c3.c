// fn_6f2c3
// address 0x6f2c3  size 0x1d  instructions 15
// callers: fn_63810, fn_6b6e8, fn_6d63e, fn_6e127, fn_6e6ad
// calls:   fn_6f23e
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f2c3(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f2c3 */ push(rbp);
    /* 6f2c4 */ ebp = esi;
    /* 6f2c6 */ push(rbx);
    /* 6f2c7 */ rbx = rdi;
    /* 6f2ca */ push(rcx);
    /* 6f2cb */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6f2d0 */ /* test eax, eax */
    /* 6f2d2 */ if (((eax & eax) == 0)) goto L_6f2dc;
    /* 6f2d4 */ eax ^= eax;
    /* 6f2d6 */ /* cmp *(u32*)(rbx + 0xC), ebp */
    /* 6f2d9 */ al = ((*(u32*)(rbx + 0xC) == ebp) ? 1 : 0); /* sete */

    L_6f2dc:
    /* 6f2dc */ pop(rdx);
    /* 6f2dd */ pop(rbx);
    /* 6f2de */ pop(rbp);
    /* 6f2df */ return rax;
}
