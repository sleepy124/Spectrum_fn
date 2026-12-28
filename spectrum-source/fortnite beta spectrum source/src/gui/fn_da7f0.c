// fn_da7f0
// address 0xda7f0  size 0x96  instructions 42
// callers: fn_6ad7d_top_left, fn_dc8f0_press_controller_keyboard_key, fn_df920_advanced_tabs
// global g_dfcfb8 (width 8)
// global g_dfd090 (width 8)
// global g_dfd094 (width 8)
// global g_dfd09c (width 8)
// global g_dfd0ac (width 8)
// global g_dfd0b0 (width 8)
// global g_e1e0b8 (width 8)
// global g_e1e0c4 (width 8)
// global g_e1e0c8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_da7f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* da7f0 */ /* cmp edi, 0xEA */
    /* da7f6 */ if ((edi == 0xEA)) goto L_da87d;
    /* da7fc */ if (/* g */ flags) goto L_da833;
    /* da7fe */ /* cmp edi, 0xDE */
    /* da804 */ if ((edi == 0xDE)) goto L_da874;
    /* da806 */ if (/* g */ flags) goto L_da822;
    /* da808 */ /* cmp edi, 0xD4 */
    /* da80e */ if ((edi == 0xD4)) goto L_da867;
    /* da810 */ rax = (u64)&g_dfd090;
    /* da817 */ /* cmp edi, 0xDC */
    /* da81d */ if ((edi == 0xDC)) goto L_da86e;

    L_da81f:
    /* da81f */ eax ^= eax;
    /* da821 */ return rax;

    L_da822:
    /* da822 */ rax = (u64)&g_dfd09c;
    /* da829 */ /* cmp edi, 0xE6 */
    /* da82f */ if ((edi == 0xE6)) goto L_da86e;
    /* da831 */ goto L_da81f;

    L_da833:
    /* da833 */ /* cmp edi, 0xFA */
    /* da839 */ if ((edi == 0xFA)) goto L_ext_da88f; /* outside */
    /* da83b */ if (/* g */ flags) goto L_da856;
    /* da83d */ /* cmp edi, 0xEB */
    /* da843 */ if ((edi == 0xEB)) goto L_ext_da886; /* outside */
    /* da845 */ rax = (u64)&g_e1e0b8;
    /* da84c */ /* cmp edi, 0xF0 */
    /* da852 */ if ((edi == 0xF0)) goto L_da86e;
    /* da854 */ goto L_da81f;

    L_da856:
    /* da856 */ rax = (u64)&g_e1e0c8;
    /* da85d */ /* cmp edi, 0xFB */
    /* da863 */ if ((edi == 0xFB)) goto L_da86e;
    /* da865 */ goto L_da81f;

    L_da867:
    /* da867 */ rax = (u64)&g_dfcfb8;

    L_da86e:
    /* da86e */ *(u64*)(rsi) = rax;
    /* da871 */ al = 0x1;
    /* da873 */ return rax;

    L_da874:
    /* da874 */ rax = (u64)&g_dfd094;
    /* da87b */ goto L_da86e;

    L_da87d:
    /* da87d */ rax = (u64)&g_dfd0ac;
    /* da884 */ goto L_da86e;
    /* da886 */ rax = (u64)&g_dfd0b0;
    /* da88d */ goto L_da86e;
    /* da88f */ rax = (u64)&g_e1e0c4;
    /* da896 */ goto L_da86e;
}
