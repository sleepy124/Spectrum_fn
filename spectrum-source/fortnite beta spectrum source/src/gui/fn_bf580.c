// fn_bf580
// address 0xbf580  size 0x203  instructions 166
// callers: fn_c7960_endmultiselect_focusscope_mismatch
// calls:   fn_84630, fn_86ef0, fn_8bb50, fn_8bb70, fn_a7890, fn_a8680, fn_b64a0, fn_b64d0, fn_b8010
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efba0 (width 16)
// global g_efbd0 (width 4)
// global g_efbe4 (width 4)
// global g_efc00 (width 4)
// global g_efc18 (width 4)
// global g_efc1c (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bf580(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bf580 */ push(r15);
    /* bf582 */ push(r14);
    /* bf584 */ r14 = rdi;
    /* bf587 */ push(r13);
    /* bf589 */ r13d = esi;
    /* bf58c */ push(r12);
    /* bf58e */ push(rbp);
    /* bf58f */ push(rbx);
    /* bf590 */ rsp -= 0x38;
    /* bf594 */ r12 = *(u64*)(g_ef650);
    /* bf59b */ xmm0 = *(f32*)(rdi + 0x4);
    /* bf5a0 */ xmm1 = *(f32*)(rdi);
    /* bf5a4 */ rbx = *(u64*)(r12);
    /* bf5a8 */ xmm3 = *(f32*)(rbx + 0xEC);
    /* bf5b0 */ *(u8*)(rbx + 0x22B0) = 0x0;
    /* bf5b7 */ rbp = *(u64*)(rbx + 0x1390);
    /* bf5be */ xmm2 = *(f32*)(rbx + 0xE8);
    /* bf5c6 */ /* asm: xmm0, xmm3 */
    /* bf5c9 */ if (/* a */ flags) goto L_bf5d4;
    /* bf5cb */ xmm0 = *(f32*)(rdi + 0xC);
    /* bf5d0 */ /* asm: xmm0, xmm3 */

    L_bf5d4:
    /* bf5d4 */ /* asm: xmm1, xmm2 */
    /* bf5d7 */ if (/* a */ flags) goto L_bf5e3;
    /* bf5d9 */ xmm1 = *(f32*)(r14 + 0x8);
    /* bf5df */ /* asm: xmm1, xmm2 */

    L_bf5e3:
    /* bf5e3 */ /* asm: xmm0, dword ptr [rbp + 0x12c] */
    /* bf5eb */ /* asm: xmm1, dword ptr [rbp + 0x128] */
    /* bf5f3 */ rsi = r14;
    /* bf5f6 */ r13d &= 0x900;
    /* bf5fd */ rdi = (u64)(rsp + 0x10);
    /* bf602 */ *(f32*)(rbx + 0x229C) = xmm0;
    /* bf60a */ xmm0 = *(v4f32*)(rbx + 0x22D4);
    /* bf611 */ *(f32*)(rbx + 0x2298) = xmm1;
    /* bf619 */ *(v4f32*)(rsp + 0x10) = xmm0;
    /* bf61e */ fn_84630(a0, a1, a2, a3, a4, a5);
    /* bf623 */ r15 = *(u64*)(rbp + 0x2C0);
    /* bf62a */ push(0x1C);
    /* bf62c */ xmm0 = *(f32*)(g_efc00);
    /* bf634 */ pop(rdi);
    /* bf635 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bf63a */ rdx = (u64)(rsp + 0x18);
    /* bf63f */ r8d ^= r8d;
    /* bf642 */ rdi = r15;
    /* bf645 */ rsi = (u64)(rsp + 0x10);
    /* bf64a */ /* asm: ecx, eax */
    /* bf64b */ xmm0 = 0;
    /* bf64e */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* bf653 */ r15 = *(u64*)(rbp + 0x2C0);
    /* bf65a */ push(0x34);
    /* bf65c */ xmm0 = *(f32*)(g_efb48);
    /* bf664 */ pop(rdi);
    /* bf665 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* bf66a */ r8d ^= r8d;
    /* bf66d */ xmm0 = 0;
    /* bf670 */ rdx = (u64)(rsp + 0x18);
    /* bf675 */ xmm1 = *(f32*)(g_efb48);
    /* bf67d */ /* asm: ecx, eax */
    /* bf67e */ rsi = (u64)(rsp + 0x10);
    /* bf683 */ rdi = r15;
    /* bf686 */ fn_a7890(a0, a1, a2, a3, a4, a5);
    /* bf68b */ /* cmp r13d, 0x800 */
    /* bf692 */ if ((r13d != 0x800)) goto L_ext_bf86f; /* outside */
    /* bf698 */ xmm0 = *(v4f32*)(r14);
    /* bf69c */ r14 = (u64)(rsp + 0x20);
    /* bf6a1 */ rdi = r14;
    /* bf6a4 */ *(v4f32*)(rsp + 0x20) = xmm0;
    /* bf6a9 */ xmm0 = *(f32*)(rbx + 0x10A8);
    /* bf6b1 */ xmm1 = *(f32*)(rsp + 0x20);
    /* bf6b7 */ /* asm: xmm1, xmm0 */
    /* bf6bb */ *(f32*)(rsp + 0x20) = xmm1;
    /* bf6c1 */ xmm1 = *(f32*)(rsp + 0x24);
    /* bf6c7 */ /* asm: xmm1, xmm0 */
    /* bf6cb */ *(f32*)(rsp + 0x24) = xmm1;
    /* bf6d1 */ xmm1 = *(f32*)(rsp + 0x28);
    /* bf6d7 */ /* asm: xmm1, xmm0 */
    /* bf6db */ *(f32*)(rsp + 0x28) = xmm1;
    /* bf6e1 */ xmm1 = *(f32*)(rsp + 0x2C);
    /* bf6e7 */ /* asm: xmm1, xmm0 */
    /* bf6eb */ xmm0 = *(f32*)(rbx + 0xE8);
    /* bf6f3 */ *(f32*)(rsp + 0x2C) = xmm1;
    /* bf6f9 */ xmm1 = *(f32*)(rbx + 0xEC);
    /* bf701 */ fn_b8010(a0, a1, a2, a3, a4, a5);
    /* bf706 */ /* test al, al */
    /* bf708 */ if (((al & al) != 0)) goto L_ext_bf86f; /* outside */
    /* bf70e */ r13 = *(u64*)(r12);
    /* bf712 */ r15d ^= r15d;
    /* bf715 */ r12d ^= r12d;

    L_bf718:
    /* bf718 */ xmm3 = *(f32*)(r13 r15 * 4 + 0xE8);
    /* bf722 */ xmm0 = *(f32*)(r14 r15 * 4 + 0x8);
    /* bf729 */ /* asm: xmm3, xmm0 */
    /* bf72c */ if (/* a */ flags) goto L_bf73d;
    /* bf72e */ xmm0 = *(f32*)(r14 r15 * 4);
    /* bf734 */ /* asm: xmm0, xmm3 */
    /* bf737 */ if (/* be */ flags) goto L_ext_bf861; /* outside */

    L_bf73d:
    /* bf73d */ /* asm: xmm3, xmm0 */
    /* bf741 */ xmm6 = r12d;
    /* bf746 */ /* asm: xmm3, xmm6 */
    /* bf749 */ if (/* p */ flags) goto L_bf751;
    /* bf74b */ if (/* e */ flags) goto L_ext_bf861; /* outside */

    L_bf751:
    /* bf751 */ xmm4 = *(f32*)(rbp r15 * 4 + 0x98);
    /* bf75b */ xmm7 = r12d;
    /* bf760 */ /* asm: xmm7, xmm3 */
    /* bf763 */ if (/* be */ flags) goto L_bf76f;
    /* bf765 */ /* asm: xmm7, xmm4 */
    /* bf768 */ if (/* be */ flags) goto L_ext_bf783; /* outside */
    /* bf76a */ goto L_ext_bf861;

    L_bf76f:
    /* bf76f */ /* asm: xmm3, xmm7 */
    /* bf772 */ if (/* be */ flags) goto L_ext_bf783; /* outside */
    /* bf774 */ /* asm: xmm4, dword ptr [rbp + r15*4 + 0xa0] */
    /* bf77d */ if (/* ae */ flags) goto L_ext_bf861; /* outside */
    /* bf783 */ xmm5 = *(f32*)(r13 + 0x10A8);
    /* bf78c */ xmm1 = *(f32*)(g_efc18);
    /* bf794 */ xmm0 = xmm3;
    /* bf797 */ /* asm: xmm0, xmmword ptr [rip + 0x30402] */
    /* bf79e */ /* asm: xmm1, xmm5 */
    /* bf7a2 */ /* asm: xmm0, xmm5 */
    /* bf7a6 */ /* asm: xmm1, xmm5 */
    /* bf7aa */ /* asm: xmm0, xmm1 */
    /* bf7ae */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* bf7b3 */ /* asm: xmm5, dword ptr [rip + 0x30461] */
    /* bf7bb */ xmm1 = 0;
    /* bf7be */ /* asm: xmm0, dword ptr [rip + 0x3041e] */
    /* bf7c6 */ /* asm: xmm1, xmm3 */
    /* bf7c9 */ /* asm: xmm0, dword ptr [rip + 0x30377] */
    /* bf7d1 */ /* asm: xmm0, xmm5 */
    /* bf7d5 */ if (/* a */ flags) goto L_ext_bf7e9; /* outside */
    /* bf7d7 */ /* asm: xmm1, xmm3 */
    /* bf7dc */ xmm2 = *(f32*)(g_efb48);
    /* bf7e4 */ /* asm: xmm1, xmm2 */
    /* bf7e7 */ goto L_ext_bf7f1;
    /* bf7e9 */ xmm1 = *(f32*)(g_efbd0);
    /* bf7f1 */ /* asm: xmm0, xmm1 */
    /* bf7f5 */ /* asm: xmm0, dword ptr [r13 + 0x18] */
    /* bf7fb */ /* asm: xmm0, dword ptr [rbx + r15*4 + 0x22a0] */
    /* bf805 */ *(f32*)(rbx r15 * 4 + 0x22A0) = xmm0;
    /* bf80f */ fn_b64d0(a0, a1, a2, a3, a4, a5);
    /* bf814 */ *(f32*)(rsp + 0xC) = xmm0;
    /* bf81a */ xmm6 = *(f32*)(rsp + 0xC);
    /* bf820 */ xmm0 = 0;
    /* bf823 */ /* asm: xmm6, xmm0 */
    /* bf826 */ if (/* p */ flags) goto L_ext_bf82a; /* outside */
    /* bf828 */ if (/* e */ flags) goto L_ext_bf861; /* outside */
    /* bf82a */ /* asm: xmm4, dword ptr [rsp + 0xc] */
    /* bf830 */ /* test r15, r15 */
    /* bf833 */ rdi = rbp;
    /* bf836 */ xmm0 = xmm4;
    /* bf839 */ if (/* ne */ flags) goto L_ext_bf842; /* outside */
    /* bf83b */ fn_8bb50(a0, a1, a2, a3, a4, a5);
    /* bf840 */ goto L_ext_bf847;
    /* bf842 */ fn_8bb70(a0, a1, a2, a3, a4, a5);
    /* bf847 */ xmm0 = *(f32*)(rbx r15 * 4 + 0x22A0);
    /* bf851 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* bf857 */ *(f32*)(rbx r15 * 4 + 0x22A0) = xmm0;
    /* bf861 */ r15--;
    /* bf864 */ if (/* e */ flags) goto L_ext_bf86f; /* outside */
    /* bf866 */ push(0x1);
    /* bf868 */ pop(r15);
    /* bf86a */ goto L_bf718;
    /* bf86f */ rsp += 0x38;
    /* bf873 */ pop(rbx);
    /* bf874 */ pop(rbp);
    /* bf875 */ pop(r12);
    /* bf877 */ pop(r13);
    /* bf879 */ pop(r14);
    /* bf87b */ pop(r15);
    /* bf87d */ return rax;
}
