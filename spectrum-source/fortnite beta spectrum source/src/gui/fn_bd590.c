// fn_bd590
// address 0xbd590  size 0x82  instructions 47
// callers: fn_c6970, fn_c6b20, fn_ce840, fn_d32f0, fn_d36c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bd590(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bd590 */ /* asm: edx, eax */
    /* bd591 */ rdx = r8;
    /* bd594 */ r8d = (u64)(rax - 0x4);
    /* bd598 */ /* cmp r8d, 0x1 */
    /* bd59c */ if (((u32)r8d > (u32)0x1)) goto L_bd5a5;
    /* bd59e */ ecx = *(u32*)(rcx);
    /* bd5a0 */ rsi = (s32)esi;
    /* bd5a3 */ goto L_bd608;

    L_bd5a5:
    /* bd5a5 */ r8d = (u64)(rax - 0x6);
    /* bd5a9 */ /* cmp r8d, 0x1 */
    /* bd5ad */ if (((u32)r8d > (u32)0x1)) goto L_bd5bc;
    /* bd5af */ rcx = *(u64*)(rcx);
    /* bd5b2 */ rsi = (s32)esi;
    /* bd5b5 */ eax ^= eax;
    /* bd5b7 */ return fn_d65d0(a0, a1, a2, a3, a4, a5); /* tail */

    L_bd5bc:
    /* bd5bc */ /* cmp eax, 0x8 */
    /* bd5bf */ if ((eax != 0x8)) goto L_bd5ca;
    /* bd5c1 */ rsi = (s32)esi;
    /* bd5c4 */ /* asm: xmm0, dword ptr [rcx] */
    /* bd5c8 */ goto L_bd5d6;

    L_bd5ca:
    /* bd5ca */ /* cmp eax, 0x9 */
    /* bd5cd */ if ((eax != 0x9)) goto L_bd5dd;
    /* bd5cf */ xmm0 = *(f64*)(rcx);
    /* bd5d3 */ rsi = (s32)esi;

    L_bd5d6:
    /* bd5d6 */ al = 0x1;
    /* bd5d8 */ return fn_d65d0(a0, a1, a2, a3, a4, a5); /* tail */

    L_bd5dd:
    /* bd5dd */ /* test eax, eax */
    /* bd5df */ if (((eax & eax) != 0)) goto L_bd5e9;
    /* bd5e1 */ ecx = (s8)*(u8*)(rcx);
    /* bd5e4 */ rsi = (s32)esi;
    /* bd5e7 */ goto L_bd60a;

    L_bd5e9:
    /* bd5e9 */ /* cmp eax, 0x1 */
    /* bd5ec */ if ((eax != 0x1)) goto L_bd5f3;
    /* bd5ee */ ecx = (u8)*(u8*)(rcx);
    /* bd5f1 */ goto L_bd605;

    L_bd5f3:
    /* bd5f3 */ /* cmp eax, 0x2 */
    /* bd5f6 */ if ((eax != 0x2)) goto L_bd5fd;
    /* bd5f8 */ ecx = (s16)*(u16*)(rcx);
    /* bd5fb */ goto L_bd605;

    L_bd5fd:
    /* bd5fd */ /* cmp eax, 0x3 */
    /* bd600 */ if ((eax != 0x3)) goto L_bd60f;
    /* bd602 */ ecx = (u16)*(u16*)(rcx);

    L_bd605:
    /* bd605 */ rsi = (s32)esi;

    L_bd608:
    /* bd608 */ eax ^= eax;

    L_bd60a:
    /* bd60a */ return fn_d65d0(a0, a1, a2, a3, a4, a5); /* tail */

    L_bd60f:
    /* bd60f */ eax ^= eax;
    /* bd611 */ return rax;
}
