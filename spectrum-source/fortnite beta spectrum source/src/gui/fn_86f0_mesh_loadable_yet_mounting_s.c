// fn_86f0_mesh_loadable_yet_mounting_s
// address 0x86f0  size 0x1e4  instructions 95
// callers: fn_6a9d0, fn_6ad7d_top_left, fn_6cc23
// calls:   fn_6200, fn_7090
// str 0x2d36b "[mesh] applied to %d component(s) - changing skin rebuilds the parts and undoes this"
// str 0x317c2 "SkeletalMesh"
// str 0x32858 "[mesh] the pawn has no component in that slot (%d) - try body"
// str 0x33c54 "[mesh] not loadable yet - mounting '%s'; run the command again in a few seconds"
// str 0x33ca4 "[mesh] %s isn't a skeletal mesh"
// global g_3baf0 (width 8)
// global g_3ce76 (width 8)
// global g_3db15 (width 8)
// global g_400ec (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86f0_mesh_loadable_yet_mounting_s(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 086f5 */ edi = *(u32*)(rbp - 0x8);
    /* 086f8 */ rdx = (u64)(rbp - 0x260);
    /* 086ff */ rsi = (u64)&str_33c54; /* "[mesh] not loadable yet - mounting '%s';" */
    /* 08706 */ al = 0x0;
    /* 08708 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0870d */ rdi = *(u64*)(rbp - 0x8);
    /* 08711 */ rsi = (u64)(rbp - 0x260);
    /* 08718 */ fn_7090(a0, a1, a2, a3, a4, a5);
    /* 0871d */ goto L_88cb;
    /* 08722 */ /* cmp *(u64*)(rbp - 0x200), 0x0 */
    /* 0872a */ if ((*(u64*)(rbp - 0x200) != 0x0)) goto L_874a;
    /* 0872c */ rdi = *(u64*)(rbp - 0x8);
    /* 08730 */ rdx = (u64)(rbp - 0x110);
    /* 08737 */ rsi = (u64)&g_400ec;
    /* 0873e */ al = 0x0;
    /* 08740 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 08745 */ goto L_88cb;

    L_874a:
    /* 0874a */ rdi = *(u64*)(rbp - 0x200);
    /* 08751 */ rsi = (u64)&str_317c2; /* "SkeletalMesh" */
    /* 08758 */ fn_e8b0(a0, a1, a2, a3, a4, a5);
    /* 0875d */ /* test al, 0x1 */
    /* 0875f */ if (((al & 0x1) != 0)) goto L_87a1;
    /* 08761 */ rax = *(u64*)(rbp - 0x8);
    /* 08765 */ *(u64*)(rbp - 0x298) = rax;
    /* 0876c */ rdi = *(u64*)(rbp - 0x200);
    /* 08773 */ rsi = (u64)(rbp - 0x1F0);
    /* 0877a */ edx = 0xA0;
    /* 0877f */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 08784 */ rdi = *(u64*)(rbp - 0x298);
    /* 0878b */ rdx = rax;
    /* 0878e */ rsi = (u64)&str_33ca4; /* "[mesh] %s isn't a skeletal mesh" */
    /* 08795 */ al = 0x0;
    /* 08797 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0879c */ goto L_88cb;

    L_87a1:
    /* 087a1 */ rax = *(u64*)(rbp - 0x8);
    /* 087a5 */ *(u64*)(rbp - 0x2A0) = rax;
    /* 087ac */ rdi = *(u64*)(rbp - 0x200);
    /* 087b3 */ rsi = (u64)(rbp - 0x1F0);
    /* 087ba */ edx = 0xA0;
    /* 087bf */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 087c4 */ rdi = *(u64*)(rbp - 0x2A0);
    /* 087cb */ rdx = rax;
    /* 087ce */ ecx = *(u32*)(rbp - 0x1F8);
    /* 087d4 */ rsi = (u64)&g_3ce76;
    /* 087db */ al = 0x0;
    /* 087dd */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 087e2 */ rdi = *(u64*)(rbp - 0x8);
    /* 087e6 */ esi = *(u32*)(rbp - 0x1F8);
    /* 087ec */ rdx = *(u64*)(rbp - 0x200);
    /* 087f3 */ fn_10c30_mesh_pawn(a0, a1, a2, a3, a4, a5);
    /* 087f8 */ *(u32*)(rbp - 0x26C) = eax;
    /* 087fe */ rdi = *(u64*)(rbp - 0x8);
    /* 08802 */ ecx = *(u32*)(rbp - 0x26C);
    /* 08808 */ rsi = (u64)&str_32858; /* "[mesh] the pawn has no component in that" */
    /* 0880f */ rax = (u64)&str_2d36b; /* "[mesh] applied to %d component(s) - chan" */
    /* 08816 */ /* cmp ecx, 0x0 */
    /* 08819 */ if ((ecx != 0x0)) rsi = rax;
    /* 0881d */ edx = *(u32*)(rbp - 0x26C);
    /* 08823 */ al = 0x0;
    /* 08825 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0882a */ /* cmp *(u32*)(rbp - 0x26C), 0x0 */
    /* 08831 */ if ((*(u32*)(rbp - 0x26C) == 0x0)) goto L_88cb;
    /* 08837 */ /* cmp *(u32*)(rbp - 0x1F8), 0x1 */
    /* 0883e */ if ((*(u32*)(rbp - 0x1F8) != 0x1)) goto L_88cb;
    /* 08844 */ rdi = (u64)(rbp - 0x140);
    /* 0884b */ rsi = (u64)&g_3baf0;
    /* 08852 */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 08857 */ /* cmp eax, 0x0 */
    /* 0885a */ if ((eax == 0x0)) goto L_88cb;
    /* 0885c */ *(u32*)(rbp - 0x270) = 0x0;
    /* 08866 */ *(u32*)(rbp - 0x274) = 0x0;

    L_8870:
    /* 08870 */ /* cmp *(u32*)(rbp - 0x274), 0x5 */
    /* 08877 */ if (((s32)*(u32*)(rbp - 0x274) > (s32)0x5)) goto L_88b3;
    /* 08879 */ /* cmp *(u32*)(rbp - 0x274), 0x1 */
    /* 08880 */ if ((*(u32*)(rbp - 0x274) == 0x1)) goto L_88a0;
    /* 08882 */ esi = *(u32*)(rbp - 0x274);
    /* 08888 */ eax ^= eax;
    /* 0888a */ edx = eax;
    /* 0888c */ rdi = rdx;
    /* 0888f */ fn_10c30_mesh_pawn(a0, a1, a2, a3, a4, a5);
    /* 08894 */ eax += *(u32*)(rbp - 0x270);
    /* 0889a */ *(u32*)(rbp - 0x270) = eax;

    L_88a0:
    /* 088a0 */ goto L_88a2;

    L_88a2:
    /* 088a2 */ eax = *(u32*)(rbp - 0x274);
    /* 088a8 */ eax += 0x1;
    /* 088ab */ *(u32*)(rbp - 0x274) = eax;
    /* 088b1 */ goto L_8870;

    L_88b3:
    /* 088b3 */ rdi = *(u64*)(rbp - 0x8);
    /* 088b7 */ edx = *(u32*)(rbp - 0x270);
    /* 088bd */ rsi = (u64)&g_3db15;
    /* 088c4 */ al = 0x0;
    /* 088c6 */ fn_6200(a0, a1, a2, a3, a4, a5);

    L_88cb:
    /* 088cb */ rsp += 0x2A0;
    /* 088d2 */ pop(rbp);
    /* 088d3 */ return rax;
}
