// fn_7ce23
// address 0x7ce23  size 0x9b  instructions 20
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7ce23(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7ce23 */ push(rbp);
    /* 7ce24 */ rbp = rsp;
    /* 7ce27 */ push(r15);
    /* 7ce29 */ push(r14);
    /* 7ce2b */ push(r13);
    /* 7ce2d */ push(r12);
    /* 7ce2f */ push(rbx);
    /* 7ce30 */ rsp -= 0x268;
    /* 7ce37 */ rbx = *(u64*)(g_e4cae53);
    /* 7ce3e */ rax = *(u64*)(rbx);
    /* 7ce41 */ *(u64*)(rbp - 0x30) = rax;
    /* 7ce45 */ /* asm: qword ptr [rbp - 0x260], xmm0 */
    /* 7ce4d */ /* asm: qword ptr [rbp - 0x258], xmm1 */
    /* 7ce55 */ /* asm: xmm1, xmm4, xmm5 */
    /* 7ce59 */ /* asm: xmmword ptr [rbp - 0x270], xmm1 */
    /* 7ce61 */ /* cmp *(u32*)(rdx + 0x8), 0x2 */
    /* 7ce65 */ if (((s32)*(u32*)(rdx + 0x8) < (s32)0x2)) goto L_7ce74;
    /* 7ce67 */ /* cmp *(u64*)(rdi + 0x2E0), 0x0 */
    /* 7ce6f */ r12 = rdi;
    /* 7ce72 */ if (/* ne */ flags) goto L_7ce93;
}
