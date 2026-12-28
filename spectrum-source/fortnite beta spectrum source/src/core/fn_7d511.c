// fn_7d511
// address 0x7d511  size 0x24c  instructions 17
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d511(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d511 */ push(rbp);
    /* 7d512 */ rbp = rsp;
    /* 7d515 */ push(r15);
    /* 7d517 */ push(r14);
    /* 7d519 */ push(r13);
    /* 7d51b */ push(r12);
    /* 7d51d */ push(rbx);
    /* 7d51e */ rsp -= 0x98;
    /* 7d525 */ r15 = *(u64*)(g_7def331);
    /* 7d52c */ r14 = rsi;
    /* 7d52f */ rbx = rdi;
    /* 7d532 */ rax = *(u64*)(r15);
    /* 7d535 */ *(u64*)(rbp - 0x30) = rax;
    /* 7d539 */ *(u32*)(rbp - 0x34) = 0x0;
    /* 7d540 */ imp_-8367b4b(a0, a1, a2, a3, a4, a5);
    /* 7d545 */ /* cmp *(u64*)(r14 + 0x20), 0x0 */
    /* 7d54a */ if ((*(u64*)(r14 + 0x20) == 0x0)) goto L_7d71e;
}
