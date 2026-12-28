// fn_d6b40
// address 0xd6b40  size 0x7f  instructions 42
// callers: fn_daba0_infinity_landing_rejected_next_source
// global g_f1870 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d6b40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d6b40 */ push(rbp);
    /* d6b41 */ rbp = rsp;
    /* d6b44 */ push(r15);
    /* d6b46 */ push(r14);
    /* d6b48 */ push(r12);
    /* d6b4a */ push(rbx);
    /* d6b4b */ rax = *(u64*)(rdi);
    /* d6b4e */ r12 = *(u64*)(rax + 0x310);
    /* d6b55 */ /* test r12, r12 */
    /* d6b58 */ if (((r12 & r12) == 0)) goto L_d6bb0;
    /* d6b5a */ rbx = rsi;
    /* d6b5d */ r15 = (u64)(rsi + 0x18);
    /* d6b61 */ /* asm: xmm0, xmm0, xmm0 */
    /* d6b65 */ /* asm: ymmword ptr [rsi + 0x10], ymm0 */
    /* d6b6a */ /* asm: ymmword ptr [rsi], ymm0 */
    /* d6b6e */ esi = 0x1;
    /* d6b73 */ r14 = rdi;
    /* d6b76 */ r8d ^= r8d;
    /* d6b79 */ rdx = rbx;
    /* d6b7c */ rcx = r15;
    /* d6b7f */ call r12;
    /* d6b82 */ /* asm: xmm0, qword ptr [rip + 0x1ace6] */
    /* d6b8a */ /* asm: xmm0, qword ptr [rbx + 0x18] */
    /* d6b8f */ if (/* a */ flags) goto L_d6b9f;
    /* d6b91 */ /* asm: xmm0, qword ptr [rbx + 0x20] */
    /* d6b96 */ if (/* a */ flags) goto L_d6b9f;
    /* d6b98 */ /* asm: xmm0, qword ptr [rbx + 0x28] */
    /* d6b9d */ if (/* be */ flags) goto L_d6bb0;

    L_d6b9f:
    /* d6b9f */ rdi = r14;
    /* d6ba2 */ rdx = rbx;
    /* d6ba5 */ rcx = r15;
    /* d6ba8 */ esi ^= esi;
    /* d6baa */ r8d ^= r8d;
    /* d6bad */ call r12;

    L_d6bb0:
    /* d6bb0 */ /* test r12, r12 */
    /* d6bb3 */ al = (((r12 & r12) != 0) ? 1 : 0); /* setne */
    /* d6bb6 */ pop(rbx);
    /* d6bb7 */ pop(r12);
    /* d6bb9 */ pop(r14);
    /* d6bbb */ pop(r15);
    /* d6bbd */ pop(rbp);
    /* d6bbe */ return rax;
}
