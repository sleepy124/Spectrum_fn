// fn_dd120
// address 0xdd120  size 0x52  instructions 22
// callers: fn_6e40c, fn_dd180, fn_df920_advanced_tabs
// global g_dfd090 (width 8)
// global g_dfd098 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dd120(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dd120 */ r8d = *(u32*)(g_dfd098);
    /* dd127 */ rcx = (u64)&g_dfd090;
    /* dd12e */ eax ^= eax;

    L_dd130:
    /* dd130 */ /* cmp r8d, eax */
    /* dd133 */ if (((s32)r8d <= (s32)eax)) goto L_dd16f;
    /* dd135 */ sil = *(u8*)(rcx + 0xAA);
    /* dd13c */ /* cmp *(u8*)(rdi + 0x82), sil */
    /* dd143 */ if ((*(u8*)(rdi + 0x82) != sil)) goto L_dd164;
    /* dd145 */ edx ^= edx;

    L_dd147:
    /* dd147 */ si = *(u16*)(rdi rdx);
    /* dd14b */ /* cmp si, *(u16*)(rcx rdx + 0x28) */
    /* dd150 */ if ((si != *(u16*)(rcx rdx + 0x28))) goto L_dd164;
    /* dd152 */ /* test si, si */
    /* dd155 */ if (((si & si) == 0)) goto L_ext_dd172; /* outside */
    /* dd157 */ rdx += 0x2;
    /* dd15b */ /* cmp rdx, 0x82 */
    /* dd162 */ if ((rdx != 0x82)) goto L_dd147;

    L_dd164:
    /* dd164 */ eax++;
    /* dd166 */ rcx += 0x84;
    /* dd16d */ goto L_dd130;

    L_dd16f:
    /* dd16f */ eax |= 0xFFFFFFFF;
    /* dd172 */ return rax;
}
