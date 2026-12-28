// fn_7bb0_cells_none_map_may_world
// address 0x7bb0  size 0x28b  instructions 132
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_15a90, fn_15ab0, fn_15b20, fn_15bb0, fn_6200, fn_890, fn_cc00, fn_d180, fn_d2b0, fn_d390
// str 0x2d2a8 "[cells] %d assets under %s"
// str 0x32391 "GetAssetsByPath"
// str 0x32775 "[cells] none - the map may not be World Partition, or its plugin isn't mounted yet"
// str 0x33911 "[cells] GetAssetsByPath=%p registry=%p"
// str 0x33938 "%s/_Generated_"
// global g_3c735 (width 8)
// global g_3d5ac (width 8)
// global g_3e4f1 (width 8)
// global g_41830 (width 8)
// global g_4add0 (width 8)
// global g_4add8 (width 8)
// global g_4ae18 (width 8)
// global g_4b7a8 (width 8)
// global g_4b7b0 (width 8)
// global g_4b7c8 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7bb0_cells_none_map_may_world(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 07bb0 */ push(rbp);
    /* 07bb1 */ rbp = rsp;
    /* 07bb4 */ rsp -= 0x470;
    /* 07bbb */ rax = (u64)(rbp + 0x10);
    /* 07bbf */ *(u64*)(rbp - 0x450) = rax;
    /* 07bc6 */ *(u64*)(rbp - 0x8) = rdi;
    /* 07bca */ *(u64*)(rbp - 0x10) = rsi;
    /* 07bce */ *(u32*)(rbp - 0x14) = edx;
    /* 07bd1 */ fn_d180(a0, a1, a2, a3, a4, a5);
    /* 07bd6 */ /* test al, 0x1 */
    /* 07bd8 */ if (((al & 0x1) != 0)) goto L_7bf1;
    /* 07bda */ rdi = *(u64*)(rbp - 0x8);
    /* 07bde */ rsi = (u64)&g_3e4f1;
    /* 07be5 */ al = 0x0;
    /* 07be7 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 07bec */ goto L_ext_7f4a;

    L_7bf1:
    /* 07bf1 */ /* cmp *(u64*)(g_4b7a8), 0x0 */
    /* 07bf9 */ if ((*(u64*)(g_4b7a8) != 0x0)) goto L_7c15;
    /* 07bfb */ rdi = (u64)&g_3d5ac;
    /* 07c02 */ rsi = (u64)&str_32391; /* "GetAssetsByPath" */
    /* 07c09 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 07c0e */ *(u64*)(g_4b7a8) = rax;

    L_7c15:
    /* 07c15 */ rdi = (u64)(rbp - 0x40);
    /* 07c19 */ esi ^= esi;
    /* 07c1b */ edx = 0x20;
    /* 07c20 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 07c25 */ rax = *(u64*)(g_41830);
    /* 07c2c */ rdi = *(u64*)(g_4add0);
    /* 07c33 */ rsi = *(u64*)(g_4add8);
    /* 07c3a */ rdx = (u64)(rbp - 0x40);
    /* 07c3e */ call rax;
    /* 07c40 */ rax = *(u64*)(rbp - 0x40);
    /* 07c44 */ *(u64*)(rbp - 0x48) = rax;
    /* 07c48 */ /* cmp *(u64*)(g_4b7a8), 0x0 */
    /* 07c50 */ if ((*(u64*)(g_4b7a8) == 0x0)) goto L_7c59;
    /* 07c52 */ /* cmp *(u64*)(rbp - 0x48), 0x0 */
    /* 07c57 */ if ((*(u64*)(rbp - 0x48) != 0x0)) goto L_7c7b;

    L_7c59:
    /* 07c59 */ rdi = *(u64*)(rbp - 0x8);
    /* 07c5d */ rdx = *(u64*)(g_4b7a8);
    /* 07c64 */ rcx = *(u64*)(rbp - 0x48);
    /* 07c68 */ rsi = (u64)&str_33911; /* "[cells] GetAssetsByPath=%p registry=%p" */
    /* 07c6f */ al = 0x0;
    /* 07c71 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 07c76 */ goto L_ext_7f4a;

    L_7c7b:
    /* 07c7b */ rdi = (u64)(rbp - 0x180);
    /* 07c82 */ rcx = *(u64*)(rbp - 0x10);
    /* 07c86 */ esi = 0x12C;
    /* 07c8b */ rdx = (u64)&str_33938; /* "%s/_Generated_" */
    /* 07c92 */ al = 0x0;
    /* 07c94 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 07c99 */ rdi = (u64)&g_4b7b0;
    /* 07ca0 */ esi ^= esi;
    /* 07ca2 */ edx = 0x20;
    /* 07ca7 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 07cac */ rdi = (u64)(rbp - 0x180);
    /* 07cb3 */ fn_890(a0, a1, a2, a3, a4, a5);
    /* 07cb8 */ *(u32*)(g_4b7b0) = eax;
    /* 07cbe */ *(u8*)(g_4b7c8) = 0x1;
    /* 07cc5 */ rax = *(u64*)(g_41830);
    /* 07ccc */ rdi = *(u64*)(rbp - 0x48);
    /* 07cd0 */ rsi = *(u64*)(g_4b7a8);
    /* 07cd7 */ rdx = (u64)&g_4b7b0;
    /* 07cde */ call rax;
    /* 07ce0 */ rax = (u64)&g_4b7b0;
    /* 07ce7 */ rax += 0x8;
    /* 07ceb */ *(u64*)(rbp - 0x188) = rax;
    /* 07cf2 */ rdi = *(u64*)(rbp - 0x8);
    /* 07cf6 */ rax = *(u64*)(rbp - 0x188);
    /* 07cfd */ edx = *(u32*)(rax + 0x8);
    /* 07d00 */ rcx = (u64)(rbp - 0x180);
    /* 07d07 */ rsi = (u64)&str_2d2a8; /* "[cells] %d assets under %s" */
    /* 07d0e */ al = 0x0;
    /* 07d10 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 07d15 */ rax = *(u64*)(rbp - 0x188);
    /* 07d1c */ /* cmp *(u64*)(rax), 0x0 */
    /* 07d20 */ if ((*(u64*)(rax) == 0x0)) goto L_7d2f;
    /* 07d22 */ rax = *(u64*)(rbp - 0x188);
    /* 07d29 */ /* cmp *(u32*)(rax + 0x8), 0x0 */
    /* 07d2d */ if (((s32)*(u32*)(rax + 0x8) > (s32)0x0)) goto L_7d46;

    L_7d2f:
    /* 07d2f */ rdi = *(u64*)(rbp - 0x8);
    /* 07d33 */ rsi = (u64)&str_32775; /* "[cells] none - the map may not be World " */
    /* 07d3a */ al = 0x0;
    /* 07d3c */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 07d41 */ goto L_ext_7f4a;

    L_7d46:
    /* 07d46 */ *(u32*)(rbp - 0x18C) = 0x0;
    /* 07d50 */ *(u32*)(rbp - 0x190) = 0x0;
    /* 07d5a */ ecx = *(u32*)(rbp - 0x190);
    /* 07d60 */ rdx = *(u64*)(rbp - 0x188);
    /* 07d67 */ eax ^= eax;
    /* 07d69 */ /* cmp ecx, *(u32*)(rdx + 0x8) */
    /* 07d6c */ *(u8*)(rbp - 0x451) = al;
    /* 07d72 */ if (/* ge */ flags) goto L_7d86;
    /* 07d74 */ eax = *(u32*)(rbp - 0x18C);
    /* 07d7a */ /* cmp eax, *(u32*)(rbp - 0x14) */
    /* 07d7d */ al = (((s32)eax < (s32)*(u32*)(rbp - 0x14)) ? 1 : 0); /* setl */
    /* 07d80 */ *(u8*)(rbp - 0x451) = al;

    L_7d86:
    /* 07d86 */ al = *(u8*)(rbp - 0x451);
    /* 07d8c */ /* test al, 0x1 */
    /* 07d8e */ if (((al & 0x1) != 0)) goto L_7d95;
    /* 07d90 */ goto L_ext_7f01;

    L_7d95:
    /* 07d95 */ rdi = (u64)(rbp - 0x1E0);
    /* 07d9c */ esi ^= esi;
    /* 07d9e */ edx = 0x50;
    /* 07da3 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 07da8 */ rdi = (u64)(rbp - 0x1E0);
    /* 07daf */ rax = *(u64*)(rbp - 0x188);
    /* 07db6 */ rsi = *(u64*)(rax);
    /* 07db9 */ /* asm: eax, dword ptr [rbp - 0x190], 0x38 */
    /* 07dc0 */ rax = (s64)eax;
    /* 07dc2 */ rsi += rax;
    /* 07dc5 */ edx = 0x38;
    /* 07dca */ fn_15bb0(a0, a1, a2, a3, a4, a5);
    /* 07dcf */ rax = *(u64*)(g_41830);
    /* 07dd6 */ rdi = *(u64*)(g_4add0);
    /* 07ddd */ rsi = *(u64*)(g_4ae18);
    /* 07de4 */ rdx = (u64)(rbp - 0x1E0);
    /* 07deb */ call rax;
    /* 07ded */ rdi = (u64)(rbp - 0x1E0);
    /* 07df4 */ rdi += 0x38;
    /* 07df8 */ rsi = (u64)(rbp - 0x310);
    /* 07dff */ edx = 0x12C;
    /* 07e04 */ fn_d2b0(a0, a1, a2, a3, a4, a5);
    /* 07e09 */ rdi = (u64)(rbp - 0x1E0);
    /* 07e10 */ rdi += 0x38;
    /* 07e14 */ fn_d390(a0, a1, a2, a3, a4, a5);
    /* 07e19 */ rdi = (u64)(rbp - 0x310);
    /* 07e20 */ rsi = (u64)&g_3c735;
    /* 07e27 */ edx = 0x6;
    /* 07e2c */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 07e31 */ /* cmp eax, 0x0 */
    /* 07e34 */ if ((eax == 0x0)) goto L_ext_7e3b; /* outside */
    /* 07e36 */ goto L_ext_7eed;
}
