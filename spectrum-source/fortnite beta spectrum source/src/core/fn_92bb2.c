// fn_92bb2
// address 0x92bb2  size 0x32  instructions 17
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_92bb2(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 92bb2 */ rsp -= 0x18;

    L_92bb6:
    /* 92bb6 */ /* cmp *(u8*)(rbx), 0x0 */
    /* 92bb9 */ if ((*(u8*)(rbx) == 0x0)) goto L_92bdd;
    /* 92bbb */ rsi = rbx;
    /* 92bbe */ rdi = (u64)(rsp + 0xC);
    /* 92bc3 */ edx ^= edx;
    /* 92bc5 */ fn_864b0(a0, a1, a2, a3, a4, a5);
    /* 92bca */ esi = *(u32*)(rsp + 0xC);
    /* 92bce */ rdi = rbp;
    /* 92bd1 */ rax = (s64)eax;
    /* 92bd3 */ rbx += rax;
    /* 92bd6 */ fn_92ab0(a0, a1, a2, a3, a4, a5);
    /* 92bdb */ goto L_92bb6;

    L_92bdd:
    /* 92bdd */ rsp += 0x18;
    /* 92be1 */ pop(rbx);
    /* 92be2 */ pop(rbp);
    /* 92be3 */ return rax;
}
