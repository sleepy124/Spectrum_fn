// fn_bef10
// address 0xbef10  size 0x77  instructions 51
// callers: fn_ca7e0_333
// calls:   fn_86bd0, fn_beee0
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bef10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bef10 */ /* esi, 8 */
    /* bef14 */ push(r14);
    /* bef16 */ push(r13);
    /* bef18 */ push(r12);
    /* bef1a */ push(rbp);
    /* bef1b */ push(rbx);
    /* bef1c */ bl = 0x1;
    /* bef1e */ if (/* b */ flags) goto L_ext_befb3; /* outside */
    /* bef24 */ rax = *(u64*)(g_ef650);
    /* bef2b */ r12d = edi;
    /* bef2e */ r13d = esi;
    /* bef31 */ rbp = *(u64*)(rax);
    /* bef34 */ r14 = *(u64*)(rbp + 0x1390);
    /* bef3b */ rdi = *(u64*)(r14 + 0x1B8);
    /* bef42 */ /* test *(u8*)(rbp + 0x1D38), 0x2 */
    /* bef49 */ if (((*(u8*)(rbp + 0x1D38) & 0x2) == 0)) goto L_bef77;
    /* bef4b */ /* test *(u8*)(rbp + 0x1D5D), 0x1 */
    /* bef52 */ if (((*(u8*)(rbp + 0x1D5D) & 0x1) != 0)) goto L_bef64;
    /* bef54 */ edx |= 0xFFFFFFFF;
    /* bef57 */ esi = r12d;
    /* bef5a */ fn_86bd0(a0, a1, a2, a3, a4, a5);
    /* bef5f */ /* cmp eax, -0x1 */
    /* bef62 */ if ((eax != -0x1)) goto L_ext_bef87; /* outside */

    L_bef64:
    /* bef64 */ esi = (u8)*(u8*)(rbp + 0x1D5C);
    /* bef6b */ edi = r12d;
    /* bef6e */ ebx = esi;
    /* bef70 */ fn_beee0(a0, a1, a2, a3, a4, a5);
    /* bef75 */ goto L_ext_bef8c;

    L_bef77:
    /* bef77 */ edx = esi;
    /* bef79 */ esi = r12d;
    /* bef7c */ edx >>= 0x5;
    /* bef7f */ edx &= 0x1;
    /* bef82 */ fn_86bd0(a0, a1, a2, a3, a4, a5);
    /* bef87 */ /* test eax, eax */
    /* bef89 */ bl = (((eax & eax) != 0) ? 1 : 0); /* setne */
    /* bef8c */ /* cmp *(u8*)(rbp + 0x2660), 0x0 */
    /* bef93 */ if ((*(u8*)(rbp + 0x2660) == 0x0)) goto L_ext_befb3; /* outside */
    /* bef95 */ r13d &= 0x10;
    /* bef99 */ if (/* ne */ flags) goto L_ext_befb3; /* outside */
    /* bef9b */ eax = *(u32*)(r14 + 0x1A0);
    /* befa2 */ eax -= *(u32*)(rbp + 0x26A0);
    /* befa8 */ /* cmp eax, *(u32*)(rbp + 0x26A4) */
    /* befae */ al = (((s32)eax < (s32)*(u32*)(rbp + 0x26A4)) ? 1 : 0); /* setl */
    /* befb1 */ ebx |= eax;
    /* befb3 */ eax = ebx;
    /* befb5 */ pop(rbx);
    /* befb6 */ pop(rbp);
    /* befb7 */ pop(r12);
    /* befb9 */ pop(r13);
    /* befbb */ pop(r14);
    /* befbd */ return rax;
}
