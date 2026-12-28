// fn_7cec7
// address 0x7cec7  size 0x65  instructions 43
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7cec7(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7cec7 */ push(rbp);
    /* 7cec8 */ rbp = rsp;
    /* 7cecb */ push(r15);
    /* 7cecd */ push(r14);
    /* 7cecf */ push(rbx);
    /* 7ced0 */ rsp -= 0x38;
    /* 7ced4 */ r15 = *(u64*)(g_e4ca327);
    /* 7cedb */ rbx = rdx;
    /* 7cede */ r14 = rsi;
    /* 7cee1 */ rax = *(u64*)(r15);
    /* 7cee4 */ *(u64*)(rbp - 0x20) = rax;
    /* 7cee8 */ *(u64*)(rbp - 0x28) = 0x0;
    /* 7cef0 */ imp_-1c87579(a0, a1, a2, a3, a4, a5);
    /* 7cef5 */ /* cmp *(u64*)(r14 + 0x20), 0x0 */
    /* 7cefa */ if ((*(u64*)(r14 + 0x20) != 0x0)) goto L_7cf1c;
    /* 7cefc */ rdx = *(u64*)(r14 + 0x88);
    /* 7cf03 */ rsi = (u64)(rbp - 0x28);
    /* 7cf07 */ rdi = r14;
    /* 7cf0a */ rax = *(u64*)(rdx + 0x18);
    /* 7cf0e */ *(u64*)(r14 + 0x88) = rax;
    /* 7cf15 */ imp_-1c3b913(a0, a1, a2, a3, a4, a5);
    /* 7cf1a */ goto L_ext_7cf2c;

    L_7cf1c:
    /* 7cf1c */ rsi = *(u64*)(r14 + 0x18);
    /* 7cf20 */ rdx = (u64)(rbp - 0x28);
    /* 7cf24 */ rdi = r14;
    /* 7cf27 */ imp_-1c3c683(a0, a1, a2, a3, a4, a5);
    /* 7cf2c */ /* asm: xmm0, xmm0, xmm0 */
    /* 7cf30 */ /* asm: xmmword ptr [rbp - 0x40], xmm0 */
    /* 7cf35 */ imp_-1c10ff1(a0, a1, a2, a3, a4, a5);
    /* 7cf3a */ /* cmp *(u64*)(r14 + 0x20), 0x0 */
    /* 7cf3f */ if ((*(u64*)(r14 + 0x20) != 0x0)) goto L_ext_7cf61; /* outside */
    /* 7cf41 */ rdx = *(u64*)(r14 + 0x88);
    /* 7cf48 */ rsi = (u64)(rbp - 0x40);
    /* 7cf4c */ rdi = r14;
    /* 7cf4f */ rax = *(u64*)(rdx + 0x18);
    /* 7cf53 */ *(u64*)(r14 + 0x88) = rax;
    /* 7cf5a */ imp_-1c3b913(a0, a1, a2, a3, a4, a5);
    /* 7cf5f */ goto L_ext_7cf71;
    /* 7cf61 */ rsi = *(u64*)(r14 + 0x18);
    /* 7cf65 */ rdx = (u64)(rbp - 0x40);
    /* 7cf69 */ rdi = r14;
    /* 7cf6c */ imp_-1c3c683(a0, a1, a2, a3, a4, a5);
    /* 7cf71 */ imp_-1c71371(a0, a1, a2, a3, a4, a5);
}
