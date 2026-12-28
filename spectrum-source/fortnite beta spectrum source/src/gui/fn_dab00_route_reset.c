// fn_dab00_route_reset
// address 0xdab00  size 0x4c  instructions 54
// callers: fn_ddf90, fn_df920_advanced_tabs
// calls:   fn_d94e0
// str 0x10618f "Route reset"
// global g_e1e0cc (width 8)
// global g_e1e0d0 (width 8)
// global g_e1e0d4 (width 8)
// global g_e1e0d8 (width 8)
// global g_e1e0dc (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dab00_route_reset(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dab00 */ /* test edi, edi */
    /* dab02 */ if (((edi & edi) == 0)) goto L_dab38;
    /* dab04 */ /* cmp edi, 0x1 */
    /* dab07 */ if ((edi == 0x1)) goto L_ext_dab4c; /* outside */
    /* dab09 */ /* cmp edi, 0x2 */
    /* dab0c */ if ((edi == 0x2)) goto L_ext_dab64; /* outside */
    /* dab0e */ /* cmp edi, 0x3 */
    /* dab11 */ if ((edi == 0x3)) goto L_ext_dab78; /* outside */
    /* dab13 */ /* cmp edi, 0x4 */
    /* dab16 */ if ((edi != 0x4)) goto L_dab20;
    /* dab18 */ *(u32*)(g_e1e0dc) ^= 0x1;
    /* dab1f */ return rax;

    L_dab20:
    /* dab20 */ /* cmp edi, 0x5 */
    /* dab23 */ if ((edi != 0x5)) goto L_ext_dab9d; /* outside */
    /* dab25 */ push(rax);
    /* dab26 */ fn_d94e0(a0, a1, a2, a3, a4, a5);
    /* dab2b */ rdi = (u64)&str_10618f; /* "Route reset" */
    /* dab32 */ pop(rdx);
    /* dab33 */ return fn_daad0(a0, a1, a2, a3, a4, a5); /* tail */

    L_dab38:
    /* dab38 */ push(0x19);
    /* dab3a */ rax = (u64)&g_e1e0cc;
    /* dab41 */ pop(rcx);
    /* dab42 */ edx = 0x1388;
    /* dab47 */ push(0x19);
    /* dab49 */ pop(rdi);
    /* dab4a */ goto L_ext_dab8a;
    /* dab4c */ ecx = 0xFA;
    /* dab51 */ edx = 0x1388;
    /* dab56 */ edi = 0xFA;
    /* dab5b */ rax = (u64)&g_e1e0d0;
    /* dab62 */ goto L_ext_dab8a;
    /* dab64 */ push(0x5);
    /* dab66 */ rax = (u64)&g_e1e0d4;
    /* dab6d */ pop(rcx);
    /* dab6e */ edx = 0x96;
    /* dab73 */ push(0x5);
    /* dab75 */ pop(rdi);
    /* dab76 */ goto L_ext_dab8a;
    /* dab78 */ push(0x1);
    /* dab7a */ rax = (u64)&g_e1e0d8;
    /* dab81 */ pop(rcx);
    /* dab82 */ edx = 0xC8;
    /* dab87 */ push(0x1);
    /* dab89 */ pop(rdi);
    /* dab8a */ esi *= edi;
    /* dab8d */ esi += *(u32*)(rax);
    /* dab8f */ /* cmp esi, ecx */
    /* dab91 */ if (((s32)esi < (s32)ecx)) esi = ecx;
    /* dab94 */ /* cmp esi, edx */
    /* dab96 */ if (((s32)esi > (s32)edx)) goto L_ext_dab9b; /* outside */
    /* dab98 */ *(u32*)(rax) = esi;
    /* dab9a */ return rax;
    /* dab9b */ *(u32*)(rax) = edx;
    /* dab9d */ return rax;
}
