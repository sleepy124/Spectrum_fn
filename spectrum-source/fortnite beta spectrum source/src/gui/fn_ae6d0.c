// fn_ae6d0
// address 0xae6d0  size 0x6c  instructions 33
// callers: fn_b0460, fn_b4060_endtable_call_should_only_done
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ae6d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ae6d0 */ xmm2 = *(f32*)(rsi + 0x44);
    /* ae6d5 */ xmm0 = *(f32*)(rsi + 0x48);
    /* ae6da */ xmm1 = *(f32*)(rsi + 0x38);
    /* ae6df */ /* asm: xmm2, xmm0 */
    /* ae6e2 */ if (/* b */ flags) goto L_ae6e7;
    /* ae6e4 */ xmm0 = xmm2;

    L_ae6e7:
    /* ae6e7 */ eax = *(u32*)(rsi);
    /* ae6e9 */ /* asm: xmm0, xmm1 */
    /* ae6ed */ /* eax, 0xd */
    /* ae6f1 */ if (/* b */ flags) goto L_ae70d;
    /* ae6f3 */ xmm2 = *(f32*)(rsi + 0x50);
    /* ae6f8 */ /* asm: xmm2, xmm1 */
    /* ae6fc */ xmm1 = xmm2;
    /* ae6ff */ /* asm: xmm1, xmm0 */
    /* ae704 */ /* asm: xmm0, xmm1 */
    /* ae707 */ /* asm: xmm1, xmm2 */
    /* ae70a */ /* asm: xmm0, xmm1 */

    L_ae70d:
    /* ae70d */ /* test al, 0x10 */
    /* ae70f */ if (((al & 0x10) == 0)) goto L_ae728;
    /* ae711 */ xmm1 = *(f32*)(rsi + 0x20);
    /* ae716 */ xmm2 = 0;
    /* ae719 */ /* asm: xmm1, xmm2 */
    /* ae71c */ if (/* be */ flags) goto L_ae728;
    /* ae71e */ /* test *(u8*)(rdi + 0x4), 0x1 */
    /* ae722 */ if (((*(u8*)(rdi + 0x4) & 0x1) == 0)) goto L_ae72b;
    /* ae724 */ /* test al, 0x20 */
    /* ae726 */ if (((al & 0x20) != 0)) goto L_ae72b;

    L_ae728:
    /* ae728 */ xmm1 = xmm0;

    L_ae72b:
    /* ae72b */ xmm0 = *(f32*)(rdi + 0xB8);
    /* ae733 */ /* asm: xmm1, xmm0 */
    /* ae736 */ if (/* b */ flags) goto L_ae73b;
    /* ae738 */ xmm0 = xmm1;

    L_ae73b:
    /* ae73b */ return rax;
}
