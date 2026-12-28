// fn_d87c0
// address 0xd87c0  size 0x24  instructions 25
// callers: fn_df920_advanced_tabs
// calls:   fn_d8320
// global g_107e58 (width 4)
// global g_107e70 (width 4)
// global g_107e74 (width 4)
// global g_107e78 (width 4)
// global g_107e7c (width 4)
// global g_dfcc60 (width 4)
// global g_dfcc70 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d87c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d87c0 */ fn_d8320(a0, a1, a2, a3, a4, a5);
    /* d87c5 */ /* test rdi, rdi */
    /* d87c8 */ if (((rdi & rdi) == 0)) goto L_d87dc;
    /* d87ca */ /* asm: xmm1, dword ptr [rdi + 0x62b8] */
    /* d87d2 */ /* asm: xmm1, dword ptr [rip + 0x2f696] */
    /* d87da */ goto L_ext_d87e4;

    L_d87dc:
    /* d87dc */ xmm1 = *(f32*)(g_107e58);
    /* d87e4 */ /* asm: xmm1, xmm0 */
    /* d87e8 */ eax = *(u32*)(g_dfcc70);
    /* d87ee */ xmm2 = *(f32*)(g_107e7c);
    /* d87f6 */ eax -= 0x40;
    /* d87f9 */ /* asm: xmm0, eax */
    /* d87fd */ eax = *(u32*)(g_dfcc60);
    /* d8803 */ /* asm: xmm0, dword ptr [rip + 0x2f669] */
    /* d880b */ /* asm: xmm1, xmm0 */
    /* d880f */ eax -= 0x40;
    /* d8812 */ /* asm: xmm0, eax */
    /* d8816 */ /* asm: xmm0, dword ptr [rip + 0x2f65a] */
    /* d881e */ /* asm: xmm1, xmm0 */
    /* d8822 */ xmm0 = xmm2;
    /* d8825 */ /* asm: xmm0, xmm1 */
    /* d882a */ /* asm: xmm1, xmm0 */
    /* d882d */ /* asm: xmm0, xmm2 */
    /* d8830 */ /* asm: xmm0, xmm1 */
    /* d8833 */ return rax;
}
