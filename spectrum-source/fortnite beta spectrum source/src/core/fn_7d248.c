// fn_7d248
// address 0x7d248  size 0x104  instructions 28
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d248(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d248 */ push(rbp);
    /* 7d249 */ rbp = rsp;
    /* 7d24c */ push(r14);
    /* 7d24e */ push(rbx);
    /* 7d24f */ rsp -= 0x30;
    /* 7d253 */ r14 = *(u64*)(g_917a778);
    /* 7d25a */ rbx = rsi;
    /* 7d25d */ rax = *(u64*)(r14);
    /* 7d260 */ *(u64*)(rbp - 0x18) = rax;
    /* 7d264 */ *(u64*)(rbp - 0x20) = 0x0;
    /* 7d26c */ imp_-6fd7128(a0, a1, a2, a3, a4, a5);
    /* 7d271 */ /* cmp *(u64*)(rbx + 0x20), 0x0 */
    /* 7d276 */ if ((*(u64*)(rbx + 0x20) == 0x0)) goto L_7d307;
    /* 7d27c */ rsi = *(u64*)(rbx + 0x18);
    /* 7d280 */ rdx = (u64)(rbp - 0x20);
    /* 7d284 */ rdi = rbx;
    /* 7d287 */ imp_-6f8c232(a0, a1, a2, a3, a4, a5);
    /* 7d28c */ /* asm: xmm0, xmm0, xmm0 */
    /* 7d290 */ /* asm: xmmword ptr [rbp - 0x30], xmm0 */
    /* 7d295 */ imp_-6f60ba0(a0, a1, a2, a3, a4, a5);
    /* 7d29a */ /* cmp *(u64*)(rbx + 0x20), 0x0 */
    /* 7d29f */ if ((*(u64*)(rbx + 0x20) == 0x0)) goto L_7d32a;
    /* 7d2a5 */ rsi = *(u64*)(rbx + 0x18);
    /* 7d2a9 */ rdx = (u64)(rbp - 0x30);
    /* 7d2ad */ rdi = rbx;
    /* 7d2b0 */ imp_-6f8c232(a0, a1, a2, a3, a4, a5);
    /* 7d2b5 */ *(u32*)(rbp - 0x34) = 0x0;
    /* 7d2bc */ /* cmp *(u64*)(rbx + 0x20), 0x0 */
}
