// fn_a910_use_package_path_without_umap
// address 0xa910  size 0xa8  instructions 149
// callers: fn_20e0_fn_loadlevel_name_path_x, fn_7830_levels_loaded_fn_loadlevel_yet, fn_7e39_cells_requested_d_cell_levels
// calls:   fn_15a80, fn_15a90, fn_6200, imp_-1590
// str 0x2d572 "FAILED"
// str 0x32b86 "LoadLevelInstance('%s') at %.0f %.0f %.0f -> %s (streaming level %p)"
// str 0x339d8 "use the package path without .umap, e.g. /Game/Folder/MapName - it must exist in the PS4 build"
// global g_3db9b (width 8)
// global g_3e5bb (width 8)
// global g_41820 (width 8)
// global g_41fa0 (width 4)
// global g_41fb0 (width 8)
// global g_42418 (width 1)
// global g_4e2d0 (width 8)
// global g_4e4d0 (width 8)
// global g_4e4d8 (width 8)
// global g_4e4e0 (width 8)
// global g_4e4e8 (width 8)
// global g_4e4f0 (width 4)
// global g_4e4f8 (width 8)
// global g_4e500 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a910_use_package_path_without_umap(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0a910 */ push(rbp);
    /* 0a911 */ rbp = rsp;
    /* 0a914 */ push(rbx);
    /* 0a915 */ rsp -= 0xB8;
    /* 0a91c */ rax = (u64)(rbp + 0x10);
    /* 0a920 */ *(u64*)(rbp - 0x80) = rax;
    /* 0a924 */ *(u64*)(rbp - 0x10) = rdi;
    /* 0a928 */ *(u64*)(rbp - 0x18) = rsi;
    /* 0a92c */ imp_-1590(a0, a1, a2, a3, a4, a5);
    /* 0a931 */ *(u64*)(rbp - 0x20) = rax;
    /* 0a935 */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 0a93a */ if ((*(u64*)(rbp - 0x20) != 0x0)) goto L_a953;
    /* 0a93c */ rdi = *(u64*)(rbp - 0x10);
    /* 0a940 */ rsi = (u64)&g_3db9b;
    /* 0a947 */ al = 0x0;
    /* 0a949 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0a94e */ goto L_ext_ab84;

    L_a953:
    /* 0a953 */ *(u32*)(rbp - 0x24) = 0x0;

    L_a95a:
    /* 0a95a */ rax = *(u64*)(rbp - 0x18);
    /* 0a95e */ rcx = (s32)*(u32*)(rbp - 0x24);
    /* 0a962 */ ecx = (s8)*(u8*)(rax rcx);
    /* 0a966 */ eax ^= eax;
    /* 0a968 */ /* cmp ecx, 0x0 */
    /* 0a96b */ *(u8*)(rbp - 0x81) = al;
    /* 0a971 */ if (/* e */ flags) goto L_a983;
    /* 0a973 */ /* cmp *(u32*)(rbp - 0x24), 0xFF */
    /* 0a97a */ al = (((s32)*(u32*)(rbp - 0x24) < (s32)0xFF) ? 1 : 0); /* setl */
    /* 0a97d */ *(u8*)(rbp - 0x81) = al;

    L_a983:
    /* 0a983 */ al = *(u8*)(rbp - 0x81);
    /* 0a989 */ /* test al, 0x1 */
    /* 0a98b */ if (((al & 0x1) != 0)) goto L_a98f;
    /* 0a98d */ goto L_ext_a9b8;

    L_a98f:
    /* 0a98f */ rax = *(u64*)(rbp - 0x18);
    /* 0a993 */ rcx = (s32)*(u32*)(rbp - 0x24);
    /* 0a997 */ eax = (u8)*(u8*)(rax rcx);
    /* 0a99b */ dx = ax;
    /* 0a99e */ rcx = (s32)*(u32*)(rbp - 0x24);
    /* 0a9a2 */ rax = (u64)&g_4e2d0;
    /* 0a9a9 */ *(u16*)(rax rcx * 2) = dx;
    /* 0a9ad */ eax = *(u32*)(rbp - 0x24);
    /* 0a9b0 */ eax += 0x1;
    /* 0a9b3 */ *(u32*)(rbp - 0x24) = eax;
    /* 0a9b6 */ goto L_a95a;
    /* 0a9b8 */ rcx = (s32)*(u32*)(rbp - 0x24);
    /* 0a9bc */ rax = (u64)&g_4e2d0;
    /* 0a9c3 */ *(u16*)(rax rcx * 2) = 0x0;
    /* 0a9c9 */ rax = (u64)&g_4e2d0;
    /* 0a9d0 */ *(u64*)(rbp - 0x38) = rax;
    /* 0a9d4 */ eax = *(u32*)(rbp - 0x24);
    /* 0a9d7 */ eax += 0x1;
    /* 0a9da */ *(u32*)(rbp - 0x30) = eax;
    /* 0a9dd */ eax = *(u32*)(rbp - 0x24);
    /* 0a9e0 */ eax += 0x1;
    /* 0a9e3 */ *(u32*)(rbp - 0x2C) = eax;
    /* 0a9e6 */ rdi = (u64)(rbp - 0x48);
    /* 0a9ea */ esi ^= esi;
    /* 0a9ec */ edx = 0x10;
    /* 0a9f1 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0a9f6 */ *(u64*)(rbp - 0x50) = 0x0;
    /* 0a9fe */ *(u8*)(rbp - 0x51) = 0x0;
    /* 0aa02 */ rdi = (u64)(rbp - 0x70);
    /* 0aa06 */ esi ^= esi;
    /* 0aa08 */ edx = 0x18;
    /* 0aa0d */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0aa12 */ r11 = *(u64*)(rbp - 0x80);
    /* 0aa16 */ rax = *(u64*)(g_41820);
    /* 0aa1d */ rax += 0x2323310;
    /* 0aa23 */ rdi = *(u64*)(rbp - 0x20);
    /* 0aa27 */ rsi = (u64)(rbp - 0x38);
    /* 0aa2b */ r10 = (u64)(rbp - 0x70);
    /* 0aa2f */ rdx = (u64)(rbp - 0x51);
    /* 0aa33 */ rcx = (u64)(rbp - 0x48);
    /* 0aa37 */ r8 = (u64)(rbp - 0x50);
    /* 0aa3b */ r9d ^= r9d;
    /* 0aa3e */ rbx = *(u64*)(r11);
    /* 0aa41 */ *(u64*)(rsp) = rbx;
    /* 0aa45 */ rbx = *(u64*)(r11 + 0x8);
    /* 0aa49 */ *(u64*)(rsp + 0x8) = rbx;
    /* 0aa4e */ r11 = *(u64*)(r11 + 0x10);
    /* 0aa52 */ *(u64*)(rsp + 0x10) = r11;
    /* 0aa57 */ r11 = *(u64*)(r10);
    /* 0aa5a */ *(u64*)(rsp + 0x18) = r11;
    /* 0aa5f */ r11 = *(u64*)(r10 + 0x8);
    /* 0aa63 */ *(u64*)(rsp + 0x20) = r11;
    /* 0aa68 */ r10 = *(u64*)(r10 + 0x10);
    /* 0aa6c */ *(u64*)(rsp + 0x28) = r10;
    /* 0aa71 */ call rax;
    /* 0aa73 */ rcx = rax;
    /* 0aa76 */ rax = *(u64*)(rbp - 0x80);
    /* 0aa7a */ *(u64*)(rbp - 0x78) = rcx;
    /* 0aa7e */ rdi = *(u64*)(rbp - 0x10);
    /* 0aa82 */ rdx = *(u64*)(rbp - 0x18);
    /* 0aa86 */ xmm0 = *(f64*)(rax);
    /* 0aa8a */ xmm1 = *(f64*)(rax + 0x8);
    /* 0aa8f */ xmm2 = *(f64*)(rax + 0x10);
    /* 0aa94 */ sil = *(u8*)(rbp - 0x51);
    /* 0aa98 */ rcx = (u64)&str_2d572; /* "FAILED" */
    /* 0aa9f */ rax = (u64)&g_3e5bb;
    /* 0aaa6 */ /* test sil, 0x1 */
    /* 0aaaa */ if (((sil & 0x1) != 0)) rcx = rax;
    /* 0aaae */ r8 = *(u64*)(rbp - 0x78);
    /* 0aab2 */ rsi = (u64)&str_32b86; /* "LoadLevelInstance('%s') at %.0f %.0f %.0" */
    /* 0aab9 */ al = 0x3;
    /* 0aabb */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0aac0 */ /* cmp *(u64*)(rbp - 0x78), 0x0 */
    /* 0aac5 */ if ((*(u64*)(rbp - 0x78) == 0x0)) goto L_ext_ab06; /* outside */
    /* 0aac7 */ rax = *(u64*)(rbp - 0x78);
    /* 0aacb */ *(u64*)(rbp - 0x90) = rax;
    /* 0aad2 */ eax = *(u32*)(g_41fa0);
    /* 0aad8 */ ecx = 0x8;
    /* 0aadd */ /* sign extend for idiv */
    /* 0aade */ /* rax = rdx:rax s/ ecx */
    /* 0aae0 */ eax = edx;
    /* 0aae2 */ rdx = *(u64*)(rbp - 0x90);
    /* 0aae9 */ rcx = (s32)eax;
    /* 0aaec */ rax = (u64)&g_41fb0;
    /* 0aaf3 */ *(u64*)(rax rcx * 8) = rdx;
    /* 0aaf7 */ eax = *(u32*)(g_41fa0);
    /* 0aafd */ eax += 0x1;
    /* 0ab00 */ *(u32*)(g_41fa0) = eax;
    /* 0ab06 */ /* cmp *(u64*)(rbp - 0x78), 0x0 */
    /* 0ab0b */ if ((*(u64*)(rbp - 0x78) == 0x0)) goto L_ext_ab6c; /* outside */
    /* 0ab0d */ /* test *(u8*)(g_42418), 0x1 */
    /* 0ab14 */ if (((*(u8*)(g_42418) & 0x1) == 0)) goto L_ext_ab6c; /* outside */
    /* 0ab16 */ rax = *(u64*)(rbp - 0x80);
    /* 0ab1a */ rcx = *(u64*)(rbp - 0x78);
    /* 0ab1e */ *(u64*)(g_4e4d0) = rcx;
    /* 0ab25 */ rcx = *(u64*)(rax);
    /* 0ab28 */ *(u64*)(g_4e4d8) = rcx;
    /* 0ab2f */ rcx = *(u64*)(rax + 0x8);
    /* 0ab33 */ *(u64*)(g_4e4e0) = rcx;
    /* 0ab3a */ rax = *(u64*)(rax + 0x10);
    /* 0ab3e */ *(u64*)(g_4e4e8) = rax;
    /* 0ab45 */ *(u32*)(g_4e4f0) = 0x1E;
    /* 0ab4f */ rax = *(u64*)(rbp - 0x10);
    /* 0ab53 */ *(u64*)(g_4e4f8) = rax;
    /* 0ab5a */ fn_15a80(a0, a1, a2, a3, a4, a5);
    /* 0ab5f */ rax += 0xF4240;
    /* 0ab65 */ *(u64*)(g_4e500) = rax;
    /* 0ab6c */ /* test *(u8*)(rbp - 0x51), 0x1 */
    /* 0ab70 */ if (((*(u8*)(rbp - 0x51) & 0x1) != 0)) goto L_ext_ab84; /* outside */
    /* 0ab72 */ rdi = *(u64*)(rbp - 0x10);
    /* 0ab76 */ rsi = (u64)&str_339d8; /* "use the package path without .umap, e.g." */
    /* 0ab7d */ al = 0x0;
    /* 0ab7f */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0ab84 */ rsp += 0xB8;
    /* 0ab8b */ pop(rbx);
    /* 0ab8c */ pop(rbp);
    /* 0ab8d */ return rax;
}
