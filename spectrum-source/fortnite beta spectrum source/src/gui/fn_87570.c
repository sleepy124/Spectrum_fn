// fn_87570
// address 0x87570  size 0x182  instructions 94
// callers: fn_962d0, fn_afb40_call_should_only_done_while, fn_b9d40, fn_b9fd0, fn_ba0c0, fn_ba2e0, fn_ba5b0, fn_bb0e0, fn_bb3e0, fn_bbc70, fn_bce50_combopopup, fn_be970_col3f, fn_c3dc0, fn_c8560, fn_c8b70, fn_ca7e0_333, fn_ce840, fn_d32f0, fn_d36c0, fn_d4d80_close
// calls:   fn_845d0, fn_84630, fn_86ef0, fn_a6610, fn_a7890, fn_ad2f0
// global g_e8648 (width 4)
// global g_e864c (width 4)
// global g_e86a8 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87570(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87570 */ rax = *(u64*)(g_143850);
    /* 87577 */ /* cmp *(u32*)(rax + 0x1EE4), esi */
    /* 8757d */ if ((*(u32*)(rax + 0x1EE4) != esi)) goto L_876f1;
    /* 87583 */ /* cmp *(u8*)(rax + 0x1EE0), 0x0 */
    /* 8758a */ if ((*(u8*)(rax + 0x1EE0) != 0x0)) goto L_87595;
    /* 8758c */ /* test dl, 0x4 */
    /* 8758f */ if (((dl & 0x4) == 0)) goto L_876f1;

    L_87595:
    /* 87595 */ /* cmp *(u32*)(rax + 0x1D70), esi */
    /* 8759b */ if ((*(u32*)(rax + 0x1D70) != esi)) goto L_875aa;
    /* 8759d */ /* test *(u8*)(rax + 0x1D74), 0x2 */
    /* 875a4 */ if (((*(u8*)(rax + 0x1D74) & 0x2) != 0)) goto L_876f1;

    L_875aa:
    /* 875aa */ push(r14);
    /* 875ac */ push(r13);
    /* 875ae */ push(r12);
    /* 875b0 */ push(rbp);
    /* 875b1 */ push(rbx);
    /* 875b2 */ rsp -= 0x10;
    /* 875b6 */ rbx = *(u64*)(rax + 0x1390);
    /* 875bd */ /* cmp *(u8*)(rbx + 0x179), 0x0 */
    /* 875c4 */ if ((*(u8*)(rbx + 0x179) != 0x0)) goto L_876e4;
    /* 875ca */ ebp ^= ebp;
    /* 875cc */ /* test dl, 0x8 */
    /* 875cf */ if (((dl & 0x8) != 0)) goto L_875d7;
    /* 875d1 */ ebp = *(u32*)(rax + 0xC58);

    L_875d7:
    /* 875d7 */ xmm0 = *(v4f32*)(rdi);
    /* 875da */ r13d = edx;
    /* 875dd */ rsi = (u64)(rbx + 0x258);
    /* 875e4 */ rdi = rsp;
    /* 875e7 */ *(v4f32*)(rsp) = xmm0;
    /* 875eb */ fn_84630(a0, a1, a2, a3, a4, a5);
    /* 875f0 */ r13d &= 0x2;
    /* 875f4 */ r12 = *(u64*)(rbx + 0x2C0);
    /* 875fb */ if (/* e */ flags) goto L_87632;
    /* 875fd */ push(0x34);
    /* 875ff */ xmm0 = *(f32*)(g_e8648);
    /* 87607 */ r8d ^= r8d;
    /* 8760a */ pop(rdi);
    /* 8760b */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 87610 */ rsi = rsp;
    /* 87613 */ xmm0 = ebp;
    /* 87617 */ rdi = r12;
    /* 8761a */ xmm1 = *(f32*)(g_e86a8);
    /* 87622 */ /* asm: ecx, eax */
    /* 87623 */ rdx = (u64)(rsp + 0x8);
    /* 87628 */ fn_a7890(a0, a1, a2, a3, a4, a5);
    /* 8762d */ goto L_876e4;

    L_87632:
    /* 87632 */ xmm0 = *(f32*)(g_e864c);
    /* 8763a */ xmm1 = *(f32*)(rsp);
    /* 8763f */ rsi = rsp;
    /* 87642 */ rdi = (u64)(rbx + 0x258);
    /* 87649 */ /* asm: xmm1, xmm0 */
    /* 8764d */ *(f32*)(rsp) = xmm1;
    /* 87652 */ xmm1 = *(f32*)(rsp + 0x4);
    /* 87658 */ /* asm: xmm1, xmm0 */
    /* 8765c */ *(f32*)(rsp + 0x4) = xmm1;
    /* 87662 */ xmm1 = *(f32*)(rsp + 0x8);
    /* 87668 */ /* asm: xmm1, xmm0 */
    /* 8766c */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* 87672 */ *(f32*)(rsp + 0x8) = xmm1;
    /* 87678 */ *(f32*)(rsp + 0xC) = xmm0;
    /* 8767e */ fn_845d0(a0, a1, a2, a3, a4, a5);
    /* 87683 */ r13d = eax;
    /* 87686 */ /* test al, al */
    /* 87688 */ if (((al & al) != 0)) goto L_8769c;
    /* 8768a */ ecx ^= ecx;
    /* 8768c */ rdx = (u64)(rsp + 0x8);
    /* 87691 */ rsi = rsp;
    /* 87694 */ rdi = r12;
    /* 87697 */ fn_ad2f0(a0, a1, a2, a3, a4, a5);

    L_8769c:
    /* 8769c */ r9 = *(u64*)(rbx + 0x2C0);
    /* 876a3 */ xmm0 = *(f32*)(g_e8648);
    /* 876ab */ push(0x34);
    /* 876ad */ r8d ^= r8d;
    /* 876b0 */ pop(rdi);
    /* 876b1 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 876b6 */ rsi = rsp;
    /* 876b9 */ xmm0 = ebp;
    /* 876bd */ rdi = r9;
    /* 876c0 */ xmm1 = *(f32*)(g_e86a8);
    /* 876c8 */ /* asm: ecx, eax */
    /* 876c9 */ rdx = (u64)(rsp + 0x8);
    /* 876ce */ fn_a7890(a0, a1, a2, a3, a4, a5);
    /* 876d3 */ /* test r13b, r13b */
    /* 876d6 */ if (((r13b & r13b) != 0)) goto L_876e4;
    /* 876d8 */ rdi = *(u64*)(rbx + 0x2C0);
    /* 876df */ fn_a6610(a0, a1, a2, a3, a4, a5);

    L_876e4:
    /* 876e4 */ rsp += 0x10;
    /* 876e8 */ pop(rbx);
    /* 876e9 */ pop(rbp);
    /* 876ea */ pop(r12);
    /* 876ec */ pop(r13);
    /* 876ee */ pop(r14);
    /* 876f0 */ return rax;

    L_876f1:
    /* 876f1 */ return rax;
}
