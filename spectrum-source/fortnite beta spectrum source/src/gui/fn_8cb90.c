// fn_8cb90
// address 0x8cb90  size 0x95  instructions 46
// callers: fn_94000
// calls:   fn_8cae0, fn_d5a20
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8cb90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8cb90 */ push(r13);
    /* 8cb92 */ push(r12);
    /* 8cb94 */ push(rbp);
    /* 8cb95 */ push(rbx);
    /* 8cb96 */ push(rdx);
    /* 8cb97 */ rbp = *(u64*)(rdi + 0x3B0);
    /* 8cb9e */ r8 = *(u64*)(rsi + 0x3B0);
    /* 8cba5 */ r12 = *(u64*)(g_143850);
    /* 8cbac */ rdi = rbp;
    /* 8cbaf */ fn_8cae0(a0, a1, a2, a3, a4, a5);
    /* 8cbb4 */ rdi = r8;
    /* 8cbb7 */ /* asm: esi, eax */
    /* 8cbb8 */ fn_8cae0(a0, a1, a2, a3, a4, a5);
    /* 8cbbd */ rcx = *(u64*)(r12 + 0x1338);
    /* 8cbc5 */ /* cmp esi, eax */
    /* 8cbc7 */ if (((s32)esi >= (s32)eax)) goto L_8cbfe;
    /* 8cbc9 */ edx = eax;
    /* 8cbcb */ ebx = (u64)(rax - 0x1);
    /* 8cbce */ eax = (u64)(rsi + 0x1);
    /* 8cbd1 */ edx -= esi;
    /* 8cbd3 */ rax = (s64)eax;
    /* 8cbd5 */ rbx = (s32)ebx;
    /* 8cbd8 */ rax <<= 0x3;
    /* 8cbdc */ edx--;
    /* 8cbde */ rdx <<= 0x3;
    /* 8cbe2 */ rsi = (u64)(rcx rax);
    /* 8cbe6 */ rdi = (u64)(rcx rax - 0x8);
    /* 8cbeb */ fn_d5a20(a0, a1, a2, a3, a4, a5);
    /* 8cbf0 */ rax = *(u64*)(r12 + 0x1338);
    /* 8cbf8 */ *(u64*)(rax rbx * 8) = rbp;
    /* 8cbfc */ goto L_ext_8cc25;

    L_8cbfe:
    /* 8cbfe */ r13 = (s32)eax;
    /* 8cc01 */ esi -= eax;
    /* 8cc03 */ /* asm: rax, r13, 8 */
    /* 8cc07 */ /* asm: rdx, rsi, 8 */
    /* 8cc0b */ rdi = (u64)(rcx rax + 0x8);
    /* 8cc10 */ rsi = (u64)(rcx rax);
    /* 8cc14 */ fn_d5a20(a0, a1, a2, a3, a4, a5);
    /* 8cc19 */ rax = *(u64*)(r12 + 0x1338);
    /* 8cc21 */ *(u64*)(rax r13 * 8) = rbp;
    /* 8cc25 */ pop(rax);
    /* 8cc26 */ pop(rbx);
    /* 8cc27 */ pop(rbp);
    /* 8cc28 */ pop(r12);
    /* 8cc2a */ pop(r13);
    /* 8cc2c */ return rax;
}
