// fn_7d558
// address 0x7d558  size 0x71  instructions 27
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d558(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d558 */ push(rbp);
    /* 7d559 */ rbp = rsp;
    /* 7d55c */ push(r14);
    /* 7d55e */ push(rbx);
    /* 7d55f */ /* cmp *(u8*)(g_c3d4ac1), 0x0 */
    /* 7d566 */ r14 = *(u64*)(rdi + 0x2A8);
    /* 7d56d */ if (/* e */ flags) goto L_7d574;
    /* 7d56f */ /* test r14, r14 */
    /* 7d572 */ if (((r14 & r14) != 0)) goto L_7d582;

    L_7d574:
    /* 7d574 */ /* jmp rcx */

    L_7d582:
    /* 7d582 */ /* asm: st(7) */
    /* 7d584 */ *(u64*)(rsi + 0x20) = rax;
    /* 7d588 */ rax = *(u64*)(rdi + 0x1A50);
    /* 7d58f */ /* test rax, rax */
    /* 7d592 */ if (((rax & rax) == 0)) goto L_7d5ae;
    /* 7d594 */ /* cmp *(u8*)(rdi + 0x1A58), 0x0 */
    /* 7d59b */ if ((*(u8*)(rdi + 0x1A58) == 0x0)) goto L_7d5ae;
    /* 7d59d */ push(rbp);
    /* 7d59e */ rbp = rsp;
    /* 7d5a1 */ /* cmp *(u32*)(rax + 0x270), 0x0 */

    L_7d5ae:
    /* 7d5ae */ imp_6c40ae(a0, a1, a2, a3, a4, a5);
    /* 7d5b3 */ rdi = *(u64*)(r15);
    /* 7d5b6 */ /* test rdi, rdi */
    /* 7d5b9 */ if (((rdi & rdi) == 0)) goto L_7d5c0;
    /* 7d5bb */ imp_-80adb46(a0, a1, a2, a3, a4, a5);

    L_7d5c0:
    /* 7d5c0 */ *(u8*)(rbx + 0x60) = 0x1;
    /* 7d5c4 */ goto L_ext_7d50d;
}
