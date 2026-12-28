// fn_7d9f5
// address 0x7d9f5  size 0x14  instructions 24
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d9f5(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d9f5 */ push(rbp);
    /* 7d9f6 */ rbp = rsp;
    /* 7d9f9 */ push(r15);
    /* 7d9fb */ push(r14);
    /* 7d9fd */ push(rbx);
    /* 7d9fe */ rsp -= 0x18;
    /* 7da02 */ r15 = *(u64*)(g_ee79365);
    /* 7da09 */ r14 = rsi;
    /* 7da0c */ rbx = rdi;
    /* 7da0f */ rax = *(u64*)(r15);
    /* 7da12 */ *(u64*)(rbp - 0x20) = rax;
    /* 7da16 */ *(u32*)(rbp - 0x24) = 0x0;
    /* 7da1d */ imp_-12ddb17(a0, a1, a2, a3, a4, a5);
    /* 7da22 */ /* cmp *(u64*)(r14 + 0x20), 0x0 */
    /* 7da27 */ if ((*(u64*)(r14 + 0x20) == 0x0)) goto L_ext_7da72; /* outside */
    /* 7da29 */ rsi = *(u64*)(r14 + 0x18);
    /* 7da2d */ rdx = (u64)(rbp - 0x24);
    /* 7da31 */ rdi = r14;
    /* 7da34 */ imp_-128d645(a0, a1, a2, a3, a4, a5);
    /* 7da39 */ rax = *(u64*)(r14 + 0x20);
    /* 7da3d */ /* cmp rax, 0x1 */
    /* 7da41 */ /* asm: rax, -1 */
    /* 7da45 */ *(u64*)(r14 + 0x20) = rax;
    /* 7da49 */ rdi = *(u64*)(rbx + 0x2F0);
}
