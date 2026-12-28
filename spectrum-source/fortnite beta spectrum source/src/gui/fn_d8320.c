// fn_d8320
// address 0xd8320  size 0x2e  instructions 9
// callers: fn_d87c0, fn_df920_advanced_tabs, fn_e3438_waiting_stable_playable_character
// global g_107e54 (width 4)
// global g_107e58 (width 4)
// global g_107e5c (width 4)
// global g_dfcc60 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8320(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8320 */ xmm1 = *(f32*)(g_107e58);
    /* d8328 */ /* asm: xmm0, dword ptr [rip + 0xd24930] */
    /* d8330 */ /* asm: xmm0, dword ptr [rip + 0x2fb1c] */
    /* d8338 */ /* asm: xmm0, xmm1 */
    /* d833b */ if (/* be */ flags) goto L_d834d;
    /* d833d */ /* asm: xmm0, xmm1 */
    /* d8341 */ /* asm: xmm0, dword ptr [rip + 0x2fb13] */
    /* d8349 */ /* asm: xmm0, xmm1 */

    L_d834d:
    /* d834d */ return rax;
}
