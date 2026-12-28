// fn_e580
// address 0xe580  size 0x314  instructions 159
// callers: fn_6ba0, fn_8430_255s_31s_15s, fn_d470_skin_character_part_functions_found, fn_edc0_couldn_t_load_s
// calls:   fn_15a90, fn_15ac0, fn_15b30, fn_6200, fn_a340, fn_bc80_default_kismetsystemlibrary, fn_bfe0, fn_c080, fn_cef0_p_live, imp_-14e0
// global g_3b5df (width 8)
// global g_3d18c (width 8)
// global g_3ddc2 (width 8)
// global g_3e816 (width 8)
// global g_4b1a0 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_e580(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0e580 */ push(rbp);
    /* 0e581 */ rbp = rsp;
    /* 0e584 */ rsp -= 0x2D0;
    /* 0e58b */ *(u64*)(rbp - 0x10) = rdi;
    /* 0e58f */ *(u64*)(rbp - 0x18) = rsi;
    /* 0e593 */ rax = *(u64*)(rbp - 0x18);
    /* 0e597 */ eax = (s8)*(u8*)(rax);
    /* 0e59a */ /* cmp eax, 0x2F */
    /* 0e59d */ if ((eax == 0x2F)) goto L_e782;
    /* 0e5a3 */ rdi = *(u64*)(rbp - 0x18);
    /* 0e5a7 */ fn_bfe0(a0, a1, a2, a3, a4, a5);
    /* 0e5ac */ *(u64*)(rbp - 0xE8) = rax;
    /* 0e5b3 */ rdi = (u64)(rbp - 0x170);
    /* 0e5ba */ esi ^= esi;
    /* 0e5bc */ edx = 0x80;
    /* 0e5c1 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0e5c6 */ /* cmp *(u64*)(rbp - 0xE8), 0x0 */
    /* 0e5ce */ if ((*(u64*)(rbp - 0xE8) == 0x0)) goto L_e5fa;
    /* 0e5d0 */ rdi = *(u64*)(rbp - 0xE8);
    /* 0e5d7 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0e5dc */ /* test al, 0x1 */
    /* 0e5de */ if (((al & 0x1) != 0)) goto L_e5e2;
    /* 0e5e0 */ goto L_e5fa;

    L_e5e2:
    /* 0e5e2 */ rdi = *(u64*)(rbp - 0xE8);
    /* 0e5e9 */ rsi = (u64)(rbp - 0x170);
    /* 0e5f0 */ edx = 0x80;
    /* 0e5f5 */ fn_c080(a0, a1, a2, a3, a4, a5);

    L_e5fa:
    /* 0e5fa */ /* cmp *(u64*)(rbp - 0xE8), 0x0 */
    /* 0e602 */ if ((*(u64*)(rbp - 0xE8) == 0x0)) goto L_e6aa;
    /* 0e608 */ rdi = *(u64*)(rbp - 0xE8);
    /* 0e60f */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0e614 */ /* test al, 0x1 */
    /* 0e616 */ if (((al & 0x1) != 0)) goto L_e61d;
    /* 0e618 */ goto L_e6aa;

    L_e61d:
    /* 0e61d */ rax = *(u64*)(rbp - 0xE8);
    /* 0e624 */ eax = *(u32*)(rax + 0x8);
    /* 0e627 */ eax &= 0x30;
    /* 0e62a */ /* cmp eax, 0x0 */
    /* 0e62d */ if ((eax != 0x0)) goto L_e6aa;
    /* 0e62f */ rdi = (u64)(rbp - 0x170);
    /* 0e636 */ rsi = *(u64*)(rbp - 0x18);
    /* 0e63a */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 0e63f */ /* cmp eax, 0x0 */
    /* 0e642 */ if ((eax != 0x0)) goto L_e6aa;
    /* 0e644 */ /* test *(u8*)(g_4b1a0), 0x1 */
    /* 0e64b */ if (((*(u8*)(g_4b1a0) & 0x1) == 0)) goto L_e69a;
    /* 0e64d */ rax = *(u64*)(rbp - 0x10);
    /* 0e651 */ *(u64*)(rbp - 0x290) = rax;
    /* 0e658 */ rax = *(u64*)(rbp - 0x18);
    /* 0e65c */ *(u64*)(rbp - 0x288) = rax;
    /* 0e663 */ rdi = *(u64*)(rbp - 0xE8);
    /* 0e66a */ rsi = (u64)(rbp - 0xE0);
    /* 0e671 */ edx = 0xC8;
    /* 0e676 */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 0e67b */ rdi = *(u64*)(rbp - 0x290);
    /* 0e682 */ rdx = *(u64*)(rbp - 0x288);
    /* 0e689 */ rcx = rax;
    /* 0e68c */ rsi = (u64)&g_3b5df;
    /* 0e693 */ al = 0x0;
    /* 0e695 */ fn_6200(a0, a1, a2, a3, a4, a5);

    L_e69a:
    /* 0e69a */ rax = *(u64*)(rbp - 0xE8);
    /* 0e6a1 */ *(u64*)(rbp - 0x8) = rax;
    /* 0e6a5 */ goto L_ext_e894;

    L_e6aa:
    /* 0e6aa */ rdi = *(u64*)(rbp - 0x18);
    /* 0e6ae */ rsi = (u64)(rbp - 0x270);
    /* 0e6b5 */ edx = 0x100;
    /* 0e6ba */ fn_a340(a0, a1, a2, a3, a4, a5);
    /* 0e6bf */ /* test al, 0x1 */
    /* 0e6c1 */ if (((al & 0x1) != 0)) goto L_e6c8;
    /* 0e6c3 */ goto L_e756;

    L_e6c8:
    /* 0e6c8 */ rdi = (u64)(rbp - 0x270);
    /* 0e6cf */ fn_bc80_default_kismetsystemlibrary(a0, a1, a2, a3, a4, a5);
    /* 0e6d4 */ *(u64*)(rbp - 0xE8) = rax;
    /* 0e6db */ /* test *(u8*)(g_4b1a0), 0x1 */
    /* 0e6e2 */ if (((*(u8*)(g_4b1a0) & 0x1) == 0)) goto L_e746;
    /* 0e6e4 */ rax = *(u64*)(rbp - 0x10);
    /* 0e6e8 */ *(u64*)(rbp - 0x2A8) = rax;
    /* 0e6ef */ rax = *(u64*)(rbp - 0x18);
    /* 0e6f3 */ *(u64*)(rbp - 0x2A0) = rax;
    /* 0e6fa */ rax = (u64)(rbp - 0x270);
    /* 0e701 */ *(u64*)(rbp - 0x298) = rax;
    /* 0e708 */ rdi = *(u64*)(rbp - 0xE8);
    /* 0e70f */ rsi = (u64)(rbp - 0xE0);
    /* 0e716 */ edx = 0xC8;
    /* 0e71b */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 0e720 */ rdi = *(u64*)(rbp - 0x2A8);
    /* 0e727 */ rdx = *(u64*)(rbp - 0x2A0);
    /* 0e72e */ rcx = *(u64*)(rbp - 0x298);
    /* 0e735 */ r8 = rax;
    /* 0e738 */ rsi = (u64)&g_3d18c;
    /* 0e73f */ al = 0x0;
    /* 0e741 */ fn_6200(a0, a1, a2, a3, a4, a5);

    L_e746:
    /* 0e746 */ rax = *(u64*)(rbp - 0xE8);
    /* 0e74d */ *(u64*)(rbp - 0x8) = rax;
    /* 0e751 */ goto L_ext_e894;

    L_e756:
    /* 0e756 */ /* test *(u8*)(g_4b1a0), 0x1 */
    /* 0e75d */ if (((*(u8*)(g_4b1a0) & 0x1) == 0)) goto L_e775;
    /* 0e75f */ rdi = *(u64*)(rbp - 0x10);
    /* 0e763 */ rdx = *(u64*)(rbp - 0x18);
    /* 0e767 */ rsi = (u64)&g_3e816;
    /* 0e76e */ al = 0x0;
    /* 0e770 */ fn_6200(a0, a1, a2, a3, a4, a5);

    L_e775:
    /* 0e775 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0e77d */ goto L_ext_e894;

    L_e782:
    /* 0e782 */ rdi = *(u64*)(rbp - 0x18);
    /* 0e786 */ fn_bc80_default_kismetsystemlibrary(a0, a1, a2, a3, a4, a5);
    /* 0e78b */ *(u64*)(rbp - 0x278) = rax;
    /* 0e792 */ /* test *(u8*)(g_4b1a0), 0x1 */
    /* 0e799 */ if (((*(u8*)(g_4b1a0) & 0x1) == 0)) goto L_e7e8;
    /* 0e79b */ rax = *(u64*)(rbp - 0x10);
    /* 0e79f */ *(u64*)(rbp - 0x2B8) = rax;
    /* 0e7a6 */ rax = *(u64*)(rbp - 0x18);
    /* 0e7aa */ *(u64*)(rbp - 0x2B0) = rax;
    /* 0e7b1 */ rdi = *(u64*)(rbp - 0x278);
    /* 0e7b8 */ rsi = (u64)(rbp - 0xE0);
    /* 0e7bf */ edx = 0xC8;
    /* 0e7c4 */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 0e7c9 */ rdi = *(u64*)(rbp - 0x2B8);
    /* 0e7d0 */ rdx = *(u64*)(rbp - 0x2B0);
    /* 0e7d7 */ rcx = rax;
    /* 0e7da */ rsi = (u64)&g_3ddc2;
    /* 0e7e1 */ al = 0x0;
    /* 0e7e3 */ fn_6200(a0, a1, a2, a3, a4, a5);

    L_e7e8:
    /* 0e7e8 */ /* cmp *(u64*)(rbp - 0x278), 0x0 */
    /* 0e7f0 */ if ((*(u64*)(rbp - 0x278) != 0x0)) goto L_e889;
    /* 0e7f6 */ rdi = *(u64*)(rbp - 0x18);
    /* 0e7fa */ rdi += 0x1;
    /* 0e7fe */ esi = 0x2F;
    /* 0e803 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 0e808 */ *(u64*)(rbp - 0x280) = rax;
    /* 0e80f */ /* cmp *(u64*)(rbp - 0x280), 0x0 */
    /* 0e817 */ if ((*(u64*)(rbp - 0x280) == 0x0)) goto L_e887;
    /* 0e819 */ rdi = *(u64*)(rbp - 0x280);
    /* 0e820 */ fn_bc80_default_kismetsystemlibrary(a0, a1, a2, a3, a4, a5);
    /* 0e825 */ *(u64*)(rbp - 0x278) = rax;
    /* 0e82c */ /* test *(u8*)(g_4b1a0), 0x1 */
    /* 0e833 */ if (((*(u8*)(g_4b1a0) & 0x1) == 0)) goto L_e885;
    /* 0e835 */ rax = *(u64*)(rbp - 0x10);
    /* 0e839 */ *(u64*)(rbp - 0x2C8) = rax;
    /* 0e840 */ rax = *(u64*)(rbp - 0x280);
    /* 0e847 */ *(u64*)(rbp - 0x2C0) = rax;
    /* 0e84e */ rdi = *(u64*)(rbp - 0x278);
    /* 0e855 */ rsi = (u64)(rbp - 0xE0);
    /* 0e85c */ edx = 0xC8;
    /* 0e861 */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 0e866 */ rdi = *(u64*)(rbp - 0x2C8);
    /* 0e86d */ rdx = *(u64*)(rbp - 0x2C0);
    /* 0e874 */ rcx = rax;
    /* 0e877 */ rsi = (u64)&g_3ddc2;
    /* 0e87e */ al = 0x0;
    /* 0e880 */ fn_6200(a0, a1, a2, a3, a4, a5);

    L_e885:
    /* 0e885 */ goto L_e887;

    L_e887:
    /* 0e887 */ goto L_e889;

    L_e889:
    /* 0e889 */ rax = *(u64*)(rbp - 0x278);
    /* 0e890 */ *(u64*)(rbp - 0x8) = rax;
    /* 0e894 */ rax = *(u64*)(rbp - 0x8);
    /* 0e898 */ rsp += 0x2D0;
    /* 0e89f */ pop(rbp);
    /* 0e8a0 */ return rax;
}
