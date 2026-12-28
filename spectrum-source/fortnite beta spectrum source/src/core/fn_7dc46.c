// fn_7dc46
// address 0x7dc46  size 0x51  instructions 20
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7dc46(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7dc46 */ push(rbp);
    /* 7dc47 */ rbp = rsp;
    /* 7dc4a */ push(r15);
    /* 7dc4c */ push(r14);
    /* 7dc4e */ push(rbx);
    /* 7dc4f */ rsp -= 0x38;
    /* 7dc53 */ r15 = *(u64*)(g_cf24bb6);
    /* 7dc5a */ rbx = (u64)(rbp - 0x50);
    /* 7dc5e */ rdx = rsi;
    /* 7dc61 */ rsi = rdi;
    /* 7dc64 */ rdi = rbx;
    /* 7dc67 */ rax = *(u64*)(r15);
    /* 7dc6a */ *(u64*)(rbp - 0x20) = rax;
    /* 7dc6e */ fn_3a436(a0, a1, a2, a3, a4, a5);
    /* 7dc73 */ /* cmp *(u32*)(rbx + 0xC), -0x1 */
    /* 7dc77 */ if ((*(u32*)(rbx + 0xC) == -0x1)) goto L_ext_7dcfe; /* outside */
    /* 7dc7d */ rcx = (s32)*(u32*)(g_d7befee);
    /* 7dc84 */ r8 = *(u64*)(g_d7befe6);
    /* 7dc8b */ rdx = (u64)&g_d7befe6;
    /* 7dc92 */ edi = 0x1068;
}
