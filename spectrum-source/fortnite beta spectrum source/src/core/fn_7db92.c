// fn_7db92
// address 0x7db92  size 0x50  instructions 20
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7db92(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7db92 */ push(rbp);
    /* 7db93 */ rbp = rsp;
    /* 7db96 */ push(r15);
    /* 7db98 */ push(r14);
    /* 7db9a */ push(rbx);
    /* 7db9b */ rsp -= 0xD8;
    /* 7dba2 */ r15 = *(u64*)(g_ee75c12);
    /* 7dba9 */ r14 = rsi;
    /* 7dbac */ rbx = rdi;
    /* 7dbaf */ rax = *(u64*)(r15);
    /* 7dbb2 */ *(u64*)(rbp - 0x20) = rax;
    /* 7dbb6 */ *(u32*)(rbp - 0x24) = 0x0;
    /* 7dbbd */ imp_-12e126a(a0, a1, a2, a3, a4, a5);
    /* 7dbc2 */ /* cmp *(u64*)(r14 + 0x20), 0x0 */
    /* 7dbc7 */ if ((*(u64*)(r14 + 0x20) == 0x0)) goto L_ext_7deb9; /* outside */
    /* 7dbcd */ rsi = *(u64*)(r14 + 0x18);
    /* 7dbd1 */ rdx = (u64)(rbp - 0x24);
    /* 7dbd5 */ rdi = r14;
    /* 7dbd8 */ imp_-1290d98(a0, a1, a2, a3, a4, a5);
    /* 7dbdd */ imp_-12c5a86(a0, a1, a2, a3, a4, a5);
}
