// fn_6c8b_skin_asset_name_trying_display
// address 0x6c8b  size 0x2  instructions 163
// callers: (none)
// str 0x2d5b5 "[skin] CID: %s"
// str 0x2d82e "[skin] not an asset name - trying it as a display name"
// str 0x2d865 "CharacterItemDefinition"
// str 0x31705 "%s has no base character parts"
// str 0x31ae7 "'%s' is a %s, not a CID"
// str 0x31aff "[skin] BaseCharacterParts: data=%p num=%d"
// str 0x32da4 "%s: %d of %d parts loaded"
// str 0x3368c "[skin]  part %d: %s"
// str 0x3390c "CID_"
// global g_3be37 (width 8)
// global g_3c72a (width 8)
// global g_3d988 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6c8b_skin_asset_name_trying_display(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 06c8c */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 06c91 */ /* cmp rax, 0x0 */
    /* 06c95 */ if ((rax != 0x0)) goto L_ext_6cb2; /* outside */
    /* 06c97 */ rdi = *(u64*)(rbp - 0x8);
    /* 06c9b */ rdx = *(u64*)(rbp - 0x10);
    /* 06c9f */ rsi = (u64)&g_3be37;
    /* 06ca6 */ fn_c140_reg_s_found_among_d(a0, a1, a2, a3, a4, a5);
    /* 06cab */ *(u64*)(rbp - 0x168) = rax;
    /* 06cb2 */ /* cmp *(u64*)(rbp - 0x168), 0x0 */
    /* 06cba */ if ((*(u64*)(rbp - 0x168) != 0x0)) goto L_ext_6d31; /* outside */
    /* 06cbc */ rdi = *(u64*)(rbp - 0x10);
    /* 06cc0 */ esi = 0x2F;
    /* 06cc5 */ fn_15ac0(a0, a1, a2, a3, a4, a5);
    /* 06cca */ /* cmp rax, 0x0 */
    /* 06cce */ if ((rax != 0x0)) goto L_ext_6d31; /* outside */
    /* 06cd0 */ rdi = *(u64*)(rbp - 0x10);
    /* 06cd4 */ rsi = (u64)&str_3390c; /* "CID_" */
    /* 06cdb */ edx = 0x4;
    /* 06ce0 */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 06ce5 */ /* cmp eax, 0x0 */
    /* 06ce8 */ if ((eax == 0x0)) goto L_ext_6d31; /* outside */
    /* 06cea */ rdi = *(u64*)(rbp - 0x10);
    /* 06cee */ rsi = (u64)&g_3c72a;
    /* 06cf5 */ edx = 0xA;
    /* 06cfa */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 06cff */ /* cmp eax, 0x0 */
    /* 06d02 */ if ((eax == 0x0)) goto L_ext_6d31; /* outside */
    /* 06d04 */ rdi = *(u64*)(rbp - 0x8);
    /* 06d08 */ rsi = (u64)&str_2d82e; /* "[skin] not an asset name - trying it as " */
    /* 06d0f */ al = 0x0;
    /* 06d11 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 06d16 */ rdi = *(u64*)(rbp - 0x8);
    /* 06d1a */ rsi = *(u64*)(rbp - 0x10);
    /* 06d1e */ rdx = (u64)&g_3be37;
    /* 06d25 */ fn_de00_name_helpers_p_getassetregistry_p(a0, a1, a2, a3, a4, a5);
    /* 06d2a */ *(u64*)(rbp - 0x168) = rax;
    /* 06d31 */ goto L_ext_6d33;
    /* 06d33 */ rax = *(u64*)(rbp - 0x8);
    /* 06d37 */ *(u64*)(rbp - 0x278) = rax;
    /* 06d3e */ rdi = *(u64*)(rbp - 0x168);
    /* 06d45 */ rsi = (u64)(rbp - 0xE0);
    /* 06d4c */ edx = 0xC8;
    /* 06d51 */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 06d56 */ rdi = *(u64*)(rbp - 0x278);
    /* 06d5d */ rdx = rax;
    /* 06d60 */ rsi = (u64)&str_2d5b5; /* "[skin] CID: %s" */
    /* 06d67 */ al = 0x0;
    /* 06d69 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 06d6e */ /* cmp *(u64*)(rbp - 0x168), 0x0 */
    /* 06d76 */ if ((*(u64*)(rbp - 0x168) != 0x0)) goto L_ext_6d93; /* outside */
    /* 06d78 */ rdi = *(u64*)(rbp - 0x8);
    /* 06d7c */ rdx = *(u64*)(rbp - 0x10);
    /* 06d80 */ rsi = (u64)&g_3d988;
    /* 06d87 */ al = 0x0;
    /* 06d89 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 06d8e */ goto L_ext_6fa1;
    /* 06d93 */ rdi = *(u64*)(rbp - 0x168);
    /* 06d9a */ rsi = (u64)&str_2d865; /* "CharacterItemDefinition" */
    /* 06da1 */ fn_e8b0(a0, a1, a2, a3, a4, a5);
    /* 06da6 */ /* test al, 0x1 */
    /* 06da8 */ if (((al & 0x1) != 0)) goto L_ext_6e02; /* outside */
    /* 06daa */ rdi = (u64)(rbp - 0x1D0);
    /* 06db1 */ esi ^= esi;
    /* 06db3 */ edx = 0x60;
    /* 06db8 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 06dbd */ *(u8*)(rbp - 0x1D0) = 0x3F;
    /* 06dc4 */ rax = *(u64*)(rbp - 0x168);
    /* 06dcb */ rdi = *(u64*)(rax + 0x10);
    /* 06dcf */ rsi = (u64)(rbp - 0x1D0);
    /* 06dd6 */ edx = 0x60;
    /* 06ddb */ fn_c080(a0, a1, a2, a3, a4, a5);
    /* 06de0 */ rdi = *(u64*)(rbp - 0x8);
    /* 06de4 */ rdx = *(u64*)(rbp - 0x10);
    /* 06de8 */ rcx = (u64)(rbp - 0x1D0);
    /* 06def */ rsi = (u64)&str_31ae7; /* "'%s' is a %s, not a CID" */
    /* 06df6 */ al = 0x0;
    /* 06df8 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 06dfd */ goto L_ext_6fa1;
    /* 06e02 */ rax = *(u64*)(rbp - 0x168);
    /* 06e09 */ rax += 0x428;
    /* 06e0f */ *(u64*)(rbp - 0x1D8) = rax;
    /* 06e16 */ rdi = *(u64*)(rbp - 0x8);
    /* 06e1a */ rax = *(u64*)(rbp - 0x1D8);
    /* 06e21 */ rdx = *(u64*)(rax);
    /* 06e24 */ rax = *(u64*)(rbp - 0x1D8);
    /* 06e2b */ ecx = *(u32*)(rax + 0x8);
    /* 06e2e */ rsi = (u64)&str_31aff; /* "[skin] BaseCharacterParts: data=%p num=%" */
    /* 06e35 */ al = 0x0;
    /* 06e37 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 06e3c */ rax = *(u64*)(rbp - 0x1D8);
    /* 06e43 */ /* cmp *(u64*)(rax), 0x0 */
    /* 06e47 */ if ((*(u64*)(rax) == 0x0)) goto L_ext_6e63; /* outside */
    /* 06e49 */ rax = *(u64*)(rbp - 0x1D8);
    /* 06e50 */ /* cmp *(u32*)(rax + 0x8), 0x0 */
    /* 06e54 */ if (((s32)*(u32*)(rax + 0x8) <= (s32)0x0)) goto L_ext_6e63; /* outside */
    /* 06e56 */ rax = *(u64*)(rbp - 0x1D8);
    /* 06e5d */ /* cmp *(u32*)(rax + 0x8), 0x10 */
    /* 06e61 */ if (((s32)*(u32*)(rax + 0x8) <= (s32)0x10)) goto L_ext_6e7e; /* outside */
    /* 06e63 */ rdi = *(u64*)(rbp - 0x8);
    /* 06e67 */ rdx = *(u64*)(rbp - 0x10);
    /* 06e6b */ rsi = (u64)&str_31705; /* "%s has no base character parts" */
    /* 06e72 */ al = 0x0;
    /* 06e74 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 06e79 */ goto L_ext_6fa1;
    /* 06e7e */ *(u32*)(rbp - 0x264) = 0x0;
    /* 06e88 */ *(u32*)(rbp - 0x268) = 0x0;
    /* 06e92 */ eax = *(u32*)(rbp - 0x268);
    /* 06e98 */ rcx = *(u64*)(rbp - 0x1D8);
    /* 06e9f */ /* cmp eax, *(u32*)(rcx + 0x8) */
    /* 06ea2 */ if (((s32)eax >= (s32)*(u32*)(rcx + 0x8))) goto L_ext_6f5b; /* outside */
    /* 06ea8 */ rax = *(u64*)(rbp - 0x1D8);
    /* 06eaf */ rdi = *(u64*)(rax);
    /* 06eb2 */ eax = *(u32*)(rbp - 0x268);
    /* 06eb8 */ eax <<= 0x5;
    /* 06ebb */ rax = (s64)eax;
    /* 06ebd */ rdi += rax;
    /* 06ec0 */ fn_e940_default_kismetsystemlibrary(a0, a1, a2, a3, a4, a5);
    /* 06ec5 */ *(u64*)(rbp - 0x270) = rax;
    /* 06ecc */ rax = *(u64*)(rbp - 0x8);
    /* 06ed0 */ *(u64*)(rbp - 0x288) = rax;
    /* 06ed7 */ eax = *(u32*)(rbp - 0x268);
    /* 06edd */ *(u32*)(rbp - 0x27C) = eax;
    /* 06ee3 */ rdi = *(u64*)(rbp - 0x270);
    /* 06eea */ rsi = (u64)(rbp - 0xE0);
    /* 06ef1 */ edx = 0xC8;
    /* 06ef6 */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 06efb */ rdi = *(u64*)(rbp - 0x288);
    /* 06f02 */ edx = *(u32*)(rbp - 0x27C);
    /* 06f08 */ rcx = rax;
    /* 06f0b */ rsi = (u64)&str_3368c; /* "[skin]  part %d: %s" */
    /* 06f12 */ al = 0x0;
    /* 06f14 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 06f19 */ /* cmp *(u64*)(rbp - 0x270), 0x0 */
    /* 06f21 */ if ((*(u64*)(rbp - 0x270) == 0x0)) goto L_ext_6f45; /* outside */
    /* 06f23 */ rcx = *(u64*)(rbp - 0x270);
    /* 06f2a */ eax = *(u32*)(rbp - 0x264);
    /* 06f30 */ edx = eax;
    /* 06f32 */ edx += 0x1;
    /* 06f35 */ *(u32*)(rbp - 0x264) = edx;
    /* 06f3b */ rax = (s64)eax;
    /* 06f3d */ *(u64*)(rbp rax * 8 - 0x260) = rcx;
    /* 06f45 */ goto L_ext_6f47;
    /* 06f47 */ eax = *(u32*)(rbp - 0x268);
    /* 06f4d */ eax += 0x1;
    /* 06f50 */ *(u32*)(rbp - 0x268) = eax;
    /* 06f56 */ goto L_ext_6e92;
    /* 06f5b */ rdi = *(u64*)(rbp - 0x8);
    /* 06f5f */ rdx = *(u64*)(rbp - 0x10);
    /* 06f63 */ ecx = *(u32*)(rbp - 0x264);
    /* 06f69 */ rax = *(u64*)(rbp - 0x1D8);
    /* 06f70 */ r8d = *(u32*)(rax + 0x8);
    /* 06f74 */ rsi = (u64)&str_32da4; /* "%s: %d of %d parts loaded" */
    /* 06f7b */ al = 0x0;
    /* 06f7d */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 06f82 */ /* cmp *(u32*)(rbp - 0x264), 0x0 */
    /* 06f89 */ if ((*(u32*)(rbp - 0x264) == 0x0)) goto L_ext_6fa1; /* outside */
    /* 06f8b */ rdi = *(u64*)(rbp - 0x8);
    /* 06f8f */ rsi = (u64)(rbp - 0x260);
    /* 06f96 */ edx = *(u32*)(rbp - 0x264);
    /* 06f9c */ fn_d470_skin_character_part_functions_found(a0, a1, a2, a3, a4, a5);
    /* 06fa1 */ rsp += 0x290;
    /* 06fa8 */ pop(rbp);
    /* 06fa9 */ return rax;
}
