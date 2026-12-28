// fn_7d050
// address 0x7d050  size 0x49  instructions 24
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d050(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d050 */ push(rbp);
    /* 7d051 */ rbp = rsp;
    /* 7d054 */ /* test edx, edx */
    /* 7d056 */ if (((edx & edx) == 0)) goto L_7d090;
    /* 7d058 */ rax = (s32)edx;
    /* 7d05b */ r8 = rcx;
    /* 7d05e */ /* asm: rdx, rax, 0xe0 */
    /* 7d065 */ r8 >>= 0x20;
    /* 7d069 */ if (/* g */ flags) goto L_7d06a;
    /* 7d06b */ *(u32*)(rcx)++;
    /* 7d06d */ push(rbp);
    /* 7d06e */ rbp = rsp;
    /* 7d071 */ push(r15);
    /* 7d073 */ push(r14);
    /* 7d075 */ push(r13);
    /* 7d077 */ push(r12);
    /* 7d079 */ push(rbx);
    /* 7d07a */ rsp -= 0x28;
    /* 7d07e */ r12 = *(u64*)(g_9be99fd);
    /* 7d085 */ /* asm: xmm0, xmm0, xmm0 */
    /* 7d089 */ rbx = rdi;
    /* 7d08c */ rax = *(u64*)(r12);

    L_7d090:
    /* 7d090 */ *(u64*)(rbp - 0x30) = rax;
    /* 7d094 */ /* asm: xmmword ptr [rbp - 0x40], xmm0 */
}
