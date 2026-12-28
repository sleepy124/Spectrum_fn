// fn_7830_levels_loaded_fn_loadlevel_yet
// address 0x7830  size 0x6f  instructions 181
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_15a70, fn_15a90, fn_6200, fn_a910_use_package_path_without_umap, fn_cc00, fn_cef0_p_live, fn_d2b0, fn_d390, imp_-14e0
// str 0x31fbf "None"
// str 0x40361 "no levels loaded with fn.loadlevel yet"
// global g_3ba94 (width 8)
// global g_3bef0 (width 8)
// global g_3d5c3 (width 8)
// global g_41820 (width 8)
// global g_41830 (width 8)
// global g_4b7a0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7830_levels_loaded_fn_loadlevel_yet(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 07830 */ push(rbp);
    /* 07831 */ rbp = rsp;
    /* 07834 */ rsp -= 0x280;
    /* 0783b */ rax = (u64)(rbp + 0x10);
    /* 0783f */ *(u64*)(rbp - 0x248) = rax;
    /* 07846 */ *(u64*)(rbp - 0x10) = rdi;
    /* 0784a */ *(u64*)(rbp - 0x18) = rsi;
    /* 0784e */ *(u32*)(rbp - 0x1C) = edx;
    /* 07851 */ /* cmp *(u64*)(g_4b7a0), 0x0 */
    /* 07859 */ if ((*(u64*)(g_4b7a0) != 0x0)) goto L_7875;
    /* 0785b */ rdi = (u64)&g_3d5c3;
    /* 07862 */ rsi = (u64)&g_3bef0;
    /* 07869 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0786e */ *(u64*)(g_4b7a0) = rax;

    L_7875:
    /* 07875 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 0787a */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_ext_789f; /* outside */
    /* 0787c */ rdi = *(u64*)(rbp - 0x18);
    /* 07880 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 07885 */ /* test al, 0x1 */
    /* 07887 */ if (((al & 0x1) != 0)) goto L_788b;
    /* 07889 */ goto L_ext_789f;

    L_788b:
    /* 0788b */ rax = *(u64*)(rbp - 0x18);
    /* 0788f */ rax = *(u64*)(rax + 0x180);
    /* 07896 */ *(u64*)(rbp - 0x250) = rax;
    /* 0789d */ goto L_ext_78aa;
    /* 0789f */ eax ^= eax;
    /* 078a1 */ *(u64*)(rbp - 0x250) = rax;
    /* 078a8 */ goto L_ext_78aa;
    /* 078aa */ rax = *(u64*)(rbp - 0x250);
    /* 078b1 */ *(u64*)(rbp - 0x28) = rax;
    /* 078b5 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 078ba */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_ext_78c9; /* outside */
    /* 078bc */ rdi = *(u64*)(rbp - 0x28);
    /* 078c0 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 078c5 */ /* test al, 0x1 */
    /* 078c7 */ if (((al & 0x1) != 0)) goto L_ext_78d5; /* outside */
    /* 078c9 */ *(u32*)(rbp - 0x4) = 0xFFFFFFFF;
    /* 078d0 */ goto L_ext_7b9c;
    /* 078d5 */ rax = *(u64*)(rbp - 0x28);
    /* 078d9 */ rax = *(u64*)(rax + 0x20);
    /* 078dd */ *(u64*)(rbp - 0x30) = rax;
    /* 078e1 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 078e6 */ if ((*(u64*)(rbp - 0x30) == 0x0)) goto L_ext_78f5; /* outside */
    /* 078e8 */ rdi = *(u64*)(rbp - 0x30);
    /* 078ec */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 078f1 */ /* test al, 0x1 */
    /* 078f3 */ if (((al & 0x1) != 0)) goto L_ext_7901; /* outside */
    /* 078f5 */ *(u32*)(rbp - 0x4) = 0xFFFFFFFF;
    /* 078fc */ goto L_ext_7b9c;
    /* 07901 */ rax = *(u64*)(rbp - 0x30);
    /* 07905 */ rax += 0x90;
    /* 0790b */ *(u64*)(rbp - 0x38) = rax;
    /* 0790f */ rax = *(u64*)(rbp - 0x10);
    /* 07913 */ *(u64*)(rbp - 0x258) = rax;
    /* 0791a */ rdi = *(u64*)(rbp - 0x30);
    /* 0791e */ rsi = (u64)(rbp - 0xE0);
    /* 07925 */ edx = 0xA0;
    /* 0792a */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 0792f */ rdi = *(u64*)(rbp - 0x258);
    /* 07936 */ rdx = rax;
    /* 07939 */ rax = *(u64*)(rbp - 0x38);
    /* 0793d */ ecx = *(u32*)(rax + 0x8);
    /* 07940 */ rsi = (u64)&g_3ba94;
    /* 07947 */ al = 0x0;
    /* 07949 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0794e */ *(u32*)(rbp - 0xE4) = 0x0;
    /* 07958 */ *(u32*)(rbp - 0xE8) = 0x0;
    /* 07962 */ ecx = *(u32*)(rbp - 0xE8);
    /* 07968 */ rdx = *(u64*)(rbp - 0x38);
    /* 0796c */ eax ^= eax;
    /* 0796e */ /* cmp ecx, *(u32*)(rdx + 0x8) */
    /* 07971 */ *(u8*)(rbp - 0x259) = al;
    /* 07977 */ if (/* ge */ flags) goto L_ext_799e; /* outside */
    /* 07979 */ rcx = *(u64*)(rbp - 0x38);
    /* 0797d */ eax ^= eax;
    /* 0797f */ /* cmp *(u64*)(rcx), 0x0 */
    /* 07983 */ *(u8*)(rbp - 0x259) = al;
    /* 07989 */ if (/* e */ flags) goto L_ext_799e; /* outside */
    /* 0798b */ /* cmp *(u32*)(rbp - 0xE8), 0x80 */
    /* 07995 */ al = (((s32)*(u32*)(rbp - 0xE8) < (s32)0x80) ? 1 : 0); /* setl */
    /* 07998 */ *(u8*)(rbp - 0x259) = al;
    /* 0799e */ al = *(u8*)(rbp - 0x259);
    /* 079a4 */ /* test al, 0x1 */
    /* 079a6 */ if (((al & 0x1) != 0)) goto L_ext_79ad; /* outside */
    /* 079a8 */ goto L_ext_7b93;
    /* 079ad */ rax = *(u64*)(rbp - 0x38);
    /* 079b1 */ rax = *(u64*)(rax);
    /* 079b4 */ rcx = (s32)*(u32*)(rbp - 0xE8);
    /* 079bb */ rax = *(u64*)(rax rcx * 8);
    /* 079bf */ *(u64*)(rbp - 0xF0) = rax;
    /* 079c6 */ /* cmp *(u64*)(rbp - 0xF0), 0x0 */
    /* 079ce */ if ((*(u64*)(rbp - 0xF0) == 0x0)) goto L_ext_79ec; /* outside */
    /* 079d0 */ rdi = *(u64*)(rbp - 0xF0);
    /* 079d7 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 079dc */ /* test al, 0x1 */
    /* 079de */ if (((al & 0x1) != 0)) goto L_ext_79e2; /* outside */
    /* 079e0 */ goto L_ext_79ec;
    /* 079e2 */ /* cmp *(u64*)(g_4b7a0), 0x0 */
    /* 079ea */ if ((*(u64*)(g_4b7a0) != 0x0)) goto L_ext_79f1; /* outside */
    /* 079ec */ goto L_ext_7b7f;
    /* 079f1 */ rdi = (u64)(rbp - 0x100);
    /* 079f8 */ esi ^= esi;
    /* 079fa */ edx = 0x10;
    /* 079ff */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 07a04 */ rax = *(u64*)(g_41830);
    /* 07a0b */ rdi = *(u64*)(rbp - 0xF0);
    /* 07a12 */ rsi = *(u64*)(g_4b7a0);
    /* 07a19 */ rdx = (u64)(rbp - 0x100);
    /* 07a20 */ call rax;
    /* 07a22 */ eax = *(u32*)(rbp - 0x100);
    /* 07a28 */ *(u64*)(rbp - 0x108) = rax;
    /* 07a2f */ rdi = (u64)(rbp - 0x118);
    /* 07a36 */ esi ^= esi;
    /* 07a38 */ edx = 0x10;
    /* 07a3d */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 07a42 */ rax = *(u64*)(g_41820);
    /* 07a49 */ rax += 0x97E236;
    /* 07a4f */ rdi = (u64)(rbp - 0x108);
    /* 07a56 */ rsi = (u64)(rbp - 0x118);
    /* 07a5d */ call rax;
    /* 07a5f */ rsi = (u64)(rbp - 0x220);
    /* 07a66 */ rdi = (u64)(rbp - 0x118);
    /* 07a6d */ edx = 0x100;
    /* 07a72 */ fn_d2b0(a0, a1, a2, a3, a4, a5);
    /* 07a77 */ rdi = (u64)(rbp - 0x118);
    /* 07a7e */ fn_d390(a0, a1, a2, a3, a4, a5);
    /* 07a83 */ /* cmp *(u8*)(rbp - 0x220), 0x0 */
    /* 07a8a */ if ((*(u8*)(rbp - 0x220) == 0x0)) goto L_ext_7aa4; /* outside */
    /* 07a8c */ rdi = (u64)(rbp - 0x220);
    /* 07a93 */ rsi = (u64)&str_31fbf; /* "None" */
    /* 07a9a */ fn_15a70(a0, a1, a2, a3, a4, a5);
    /* 07a9f */ /* cmp eax, 0x0 */
    /* 07aa2 */ if ((eax != 0x0)) goto L_ext_7aa9; /* outside */
    /* 07aa4 */ goto L_ext_7b7f;
    /* 07aa9 */ rax = *(u64*)(rbp - 0x248);
    /* 07ab0 */ rcx = *(u64*)(rbp - 0xF0);
    /* 07ab7 */ rcx += 0x80;
    /* 07abe */ *(u64*)(rbp - 0x228) = rcx;
    /* 07ac5 */ xmm0 = *(f64*)(rax);
    /* 07ac9 */ rcx = *(u64*)(rbp - 0x228);
    /* 07ad0 */ /* asm: xmm0, qword ptr [rcx + 0x20] */
    /* 07ad5 */ *(f64*)(rbp - 0x240) = xmm0;
    /* 07add */ xmm0 = *(f64*)(rax + 0x8);
    /* 07ae2 */ rcx = *(u64*)(rbp - 0x228);
    /* 07ae9 */ /* asm: xmm0, qword ptr [rcx + 0x28] */
    /* 07aee */ *(f64*)(rbp - 0x238) = xmm0;
    /* 07af6 */ xmm0 = *(f64*)(rax + 0x10);
    /* 07afb */ rax = *(u64*)(rbp - 0x228);
    /* 07b02 */ /* asm: xmm0, qword ptr [rax + 0x30] */
    /* 07b07 */ *(f64*)(rbp - 0x230) = xmm0;
    /* 07b0f */ rdi = *(u64*)(rbp - 0x10);
    /* 07b13 */ rdx = (u64)(rbp - 0x220);
    /* 07b1a */ xmm0 = *(f64*)(rbp - 0x240);
    /* 07b22 */ xmm1 = *(f64*)(rbp - 0x238);
    /* 07b2a */ xmm2 = *(f64*)(rbp - 0x230);
    /* 07b32 */ rsi = (u64)&str_40361; /* "no levels loaded with fn.loadlevel yet" */
    /* 07b39 */ al = 0x3;
    /* 07b3b */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 07b40 */ rdi = *(u64*)(rbp - 0x10);
    /* 07b44 */ rsi = (u64)(rbp - 0x220);
    /* 07b4b */ rax = (u64)(rbp - 0x240);
    /* 07b52 */ rcx = *(u64*)(rax);
    /* 07b55 */ *(u64*)(rsp) = rcx;
    /* 07b59 */ rcx = *(u64*)(rax + 0x8);
    /* 07b5d */ *(u64*)(rsp + 0x8) = rcx;
    /* 07b62 */ rax = *(u64*)(rax + 0x10);
    /* 07b66 */ *(u64*)(rsp + 0x10) = rax;
    /* 07b6b */ fn_a910_use_package_path_without_umap(a0, a1, a2, a3, a4, a5);
    /* 07b70 */ eax = *(u32*)(rbp - 0xE4);
    /* 07b76 */ eax += 0x1;
    /* 07b79 */ *(u32*)(rbp - 0xE4) = eax;
    /* 07b7f */ eax = *(u32*)(rbp - 0xE8);
    /* 07b85 */ eax += 0x1;
    /* 07b88 */ *(u32*)(rbp - 0xE8) = eax;
    /* 07b8e */ goto L_ext_7962;
    /* 07b93 */ eax = *(u32*)(rbp - 0xE4);
    /* 07b99 */ *(u32*)(rbp - 0x4) = eax;
    /* 07b9c */ eax = *(u32*)(rbp - 0x4);
    /* 07b9f */ rsp += 0x280;
    /* 07ba6 */ pop(rbp);
    /* 07ba7 */ return rax;
}
