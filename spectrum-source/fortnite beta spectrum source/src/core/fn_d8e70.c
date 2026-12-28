// fn_d8e70
// address 0xd8e70  size 0xb8  instructions 54
// callers: fn_ddf90, fn_df920_advanced_tabs
// calls:   fn_6f366
// global g_d70340 (width 4)
// global g_d70350 (width 8)
// global g_d71390 (width 4)
// global g_d713b0 (width 8)
// global g_dfcf10 (width 4)
// global g_dfcf20 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8e70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8e70 */ push(rbx);
    /* d8e71 */ *(u32*)(g_d70340) &= 0x0;
    /* d8e78 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* d8e7d */ esi ^= esi;
    /* d8e7f */ /* test rax, rax */
    /* d8e82 */ if (((rax & rax) == 0)) goto L_d8e8a;
    /* d8e84 */ esi = *(u32*)(rax + 0x6370);

    L_d8e8a:
    /* d8e8a */ edx = *(u32*)(g_d70340);
    /* d8e90 */ r8d ^= r8d;
    /* d8e93 */ ecx ^= ecx;
    /* d8e95 */ r11d = (u64)(rsi - 0x1);
    /* d8e99 */ r9d = *(u32*)(g_d71390);
    /* d8ea0 */ rdi = (u64)&g_d713b0;
    /* d8ea7 */ r10 = (u64)&g_d70350;
    /* d8eae */ eax = edx;

    L_d8eb0:
    /* d8eb0 */ /* cmp r9d, ecx */
    /* d8eb3 */ if (((s32)r9d <= (s32)ecx)) goto L_d8edc;
    /* d8eb5 */ /* test esi, esi */
    /* d8eb7 */ if (((esi & esi) == 0)) goto L_d8ec5;
    /* d8eb9 */ ebx = (u8)*(u8*)(rdi + 0x82);
    /* d8ec0 */ /* cmp ebx, r11d */
    /* d8ec3 */ if ((ebx != r11d)) goto L_d8ed1;

    L_d8ec5:
    /* d8ec5 */ r8 = (s32)eax;
    /* d8ec8 */ eax++;
    /* d8eca */ *(u32*)(r10 r8 * 4) = ecx;
    /* d8ece */ r8b = 0x1;

    L_d8ed1:
    /* d8ed1 */ ecx++;
    /* d8ed3 */ rdi += 0x84;
    /* d8eda */ goto L_d8eb0;

    L_d8edc:
    /* d8edc */ /* test r8b, r8b */
    /* d8edf */ if (((r8b & r8b) == 0)) goto L_d8ee8;
    /* d8ee1 */ *(u32*)(g_d70340) = eax;
    /* d8ee7 */ /* asm: edx, eax */

    L_d8ee8:
    /* d8ee8 */ eax = *(u32*)(g_dfcf20);
    /* d8eee */ /* cmp eax, edx */
    /* d8ef0 */ if (((s32)eax < (s32)edx)) goto L_d8eff;
    /* d8ef2 */ /* cmp edx, 0x1 */
    /* d8ef5 */ /* asm: edx, eax */
    /* d8ef6 */ /* asm: eax, -1 */
    /* d8ef9 */ *(u32*)(g_dfcf20) = eax;

    L_d8eff:
    /* d8eff */ /* test eax, eax */
    /* d8f01 */ if (((eax & eax) /* ns */)) goto L_d8f0c;
    /* d8f03 */ *(u32*)(g_dfcf20) &= 0x0;
    /* d8f0a */ eax ^= eax;

    L_d8f0c:
    /* d8f0c */ edx = *(u32*)(g_dfcf10);
    /* d8f12 */ /* cmp edx, eax */
    /* d8f14 */ if (((s32)edx > (s32)eax)) goto L_d8f20;
    /* d8f16 */ edx += 0x8;
    /* d8f19 */ /* cmp edx, eax */
    /* d8f1b */ if (((s32)edx >= (s32)eax)) goto L_d8f26;
    /* d8f1d */ eax -= 0x8;

    L_d8f20:
    /* d8f20 */ *(u32*)(g_dfcf10) = eax;

    L_d8f26:
    /* d8f26 */ pop(rbx);
    /* d8f27 */ return rax;
}
