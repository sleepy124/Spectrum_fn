// fn_7dca2
// address 0x7dca2  size 0x14  instructions 28
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7dca2(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7dca2 */ push(rbp);
    /* 7dca3 */ rbp = rsp;
    /* 7dca6 */ push(r15);
    /* 7dca8 */ push(r14);
    /* 7dcaa */ push(rbx);
    /* 7dcab */ rsp -= 0x28;
    /* 7dcaf */ r15 = *(u64*)(g_cf24a92);
    /* 7dcb6 */ rbx = (u64)(rbp - 0x40);
    /* 7dcba */ rdx = rsi;
    /* 7dcbd */ rsi = rdi;
    /* 7dcc0 */ rdi = rbx;
    /* 7dcc3 */ rax = *(u64*)(r15);
    /* 7dcc6 */ *(u64*)(rbp - 0x20) = rax;
    /* 7dcca */ fn_3a312(a0, a1, a2, a3, a4, a5);
    /* 7dccf */ /* cmp *(u32*)(rbx + 0xC), -0x1 */
    /* 7dcd3 */ if ((*(u32*)(rbx + 0xC) != -0x1)) goto L_ext_7dced; /* outside */
    /* 7dcd5 */ rax = *(u64*)(r15);
    /* 7dcd8 */ /* cmp rax, *(u64*)(rbp - 0x20) */
    /* 7dcdc */ if ((rax != *(u64*)(rbp - 0x20))) goto L_ext_7dd68; /* outside */
    /* 7dce2 */ rsp += 0x28;
    /* 7dce6 */ pop(rbx);
    /* 7dce7 */ pop(r14);
    /* 7dce9 */ pop(r15);
    /* 7dceb */ pop(rbp);
    /* 7dcec */ return rax;
    /* 7dced */ rcx = (s32)*(u32*)(g_d7beeca);
    /* 7dcf4 */ r8 = *(u64*)(g_d7beec2);
    /* 7dcfb */ rdx = (u64)&g_d7beec2;
}
