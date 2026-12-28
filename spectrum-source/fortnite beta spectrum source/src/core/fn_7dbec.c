// fn_7dbec
// address 0x7dbec  size 0x24b  instructions 20
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7dbec(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7dbec */ push(rbp);
    /* 7dbed */ rbp = rsp;
    /* 7dbf0 */ push(r15);
    /* 7dbf2 */ push(r14);
    /* 7dbf4 */ push(rbx);
    /* 7dbf5 */ rsp -= 0x88;
    /* 7dbfc */ r15 = *(u64*)(g_ee7570c);
    /* 7dc03 */ r14 = rsi;
    /* 7dc06 */ rbx = rdi;
    /* 7dc09 */ rax = *(u64*)(r15);
    /* 7dc0c */ *(u64*)(rbp - 0x20) = rax;
    /* 7dc10 */ *(u32*)(rbp - 0x24) = 0x0;
    /* 7dc17 */ imp_-12e1770(a0, a1, a2, a3, a4, a5);
    /* 7dc1c */ /* cmp *(u64*)(r14 + 0x20), 0x0 */
    /* 7dc21 */ if ((*(u64*)(r14 + 0x20) == 0x0)) goto L_7ddf3;
    /* 7dc27 */ rsi = *(u64*)(r14 + 0x18);
    /* 7dc2b */ rdx = (u64)(rbp - 0x24);
    /* 7dc2f */ rdi = r14;
    /* 7dc32 */ imp_-129129e(a0, a1, a2, a3, a4, a5);
    /* 7dc37 */ imp_-12c5f8c(a0, a1, a2, a3, a4, a5);
}
