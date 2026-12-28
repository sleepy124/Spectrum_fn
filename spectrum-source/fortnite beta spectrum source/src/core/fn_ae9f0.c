// fn_ae9f0
// address 0xae9f0  size 0x28  instructions 14
// callers: fn_b0270_missing_text
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ae9f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ae9f0 */ ecx = *(u32*)(rdi + 0x6C);
    /* ae9f3 */ edx ^= edx;

    L_ae9f5:
    /* ae9f5 */ /* cmp ecx, edx */
    /* ae9f7 */ if (((s32)ecx <= (s32)edx)) goto L_aea17;
    /* ae9f9 */ /* asm: rax, rdx, 0x74 */
    /* ae9fd */ rax += *(u64*)(rdi + 0x18);
    /* aea01 */ /* cmp *(u8*)(rax + 0x66), 0x0 */
    /* aea05 */ if ((*(u8*)(rax + 0x66) != 0x0)) goto L_aea0c;
    /* aea07 */ /* test *(u8*)(rax), 0x8 */
    /* aea0a */ if (((*(u8*)(rax) & 0x8) == 0)) goto L_aea12;

    L_aea0c:
    /* aea0c */ *(u16*)(rax + 0x6F) = 0x102;

    L_aea12:
    /* aea12 */ rdx++;
    /* aea15 */ goto L_ae9f5;

    L_aea17:
    /* aea17 */ return rax;
}
