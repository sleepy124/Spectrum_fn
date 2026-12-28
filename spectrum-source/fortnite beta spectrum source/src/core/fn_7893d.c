// fn_7893d
// address 0x7893d  size 0x8e  instructions 17
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7893d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7893d */ /* asm: byte ptr [rdi], dx */
    /* 7893e */ *(u8*)(rbx + 0x6F) += al;
    /* 78941 */ /* asm: dx, byte ptr [rsi] */
    /* 78942 */ /* asm: sp, word ptr [rdi + 0x20], 0x3025 */
    /* 78948 */ ah ^= *(u8*)(rax rax + 0x50);
    /* 7894c */ if (/* b */ flags) goto L_789b3;
    /* 7894e */ if (/* ae */ flags) goto L_789c3;
    /* 78950 */ *(u8*)(rax) &= bl;
    /* 78953 */ push(rbx);

    L_789b3:
    /* 789b3 */ *(u8*)(rdi + 0x6E) &= ch;
    /* 789b6 */ *(u8*)(rdi + 0x66) &= ch;
    /* 789ba */ *(u8*)(rbp riz * 2 + 0x6E) &= dh;
    /* 789be */ *(u8*)(rbx + 0x6F) &= ah;
    /* 789c1 */ /* asm: dx, byte ptr [rsi] */
    /* 789c2 */ /* asm: sp, word ptr [rdi + 0x73], 0x6920 */
    /* 789c8 */ /* asm: dx, byte ptr [rsi] */
    /* 789c9 */ *(u8*)(rdi) &= ch;
}
