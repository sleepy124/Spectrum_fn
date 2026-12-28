// fn_7e39_cells_requested_d_cell_levels
// address 0x7e39  size 0xc8  instructions 58
// callers: (none)
// calls:   fn_15aa0, fn_15ab0, fn_6200, fn_a910_use_package_path_without_umap
// str 0x33c18 "[cells] requested %d cell levels (max %d) at %.0f %.0f %.0f"
// global g_3c220 (width 8)
// global g_3e51a (width 8)
// global g_41820 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7e39_cells_requested_d_cell_levels(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 07e3b */ rdi = (u64)(rbp - 0x440);
    /* 07e42 */ rcx = (u64)(rbp - 0x310);
    /* 07e49 */ rcx += 0x6;
    /* 07e4d */ esi = 0x12C;
    /* 07e52 */ rdx = (u64)&g_3c220;
    /* 07e59 */ al = 0x0;
    /* 07e5b */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 07e60 */ rdi = (u64)(rbp - 0x440);
    /* 07e67 */ esi = 0x2E;
    /* 07e6c */ fn_15aa0(a0, a1, a2, a3, a4, a5);
    /* 07e71 */ *(u64*)(rbp - 0x448) = rax;
    /* 07e78 */ /* cmp *(u64*)(rbp - 0x448), 0x0 */
    /* 07e80 */ if ((*(u64*)(rbp - 0x448) == 0x0)) goto L_7e8c;
    /* 07e82 */ rax = *(u64*)(rbp - 0x448);
    /* 07e89 */ *(u8*)(rax) = 0x0;

    L_7e8c:
    /* 07e8c */ /* cmp *(u32*)(rbp - 0x18C), 0x4 */
    /* 07e93 */ if (((s32)*(u32*)(rbp - 0x18C) >= (s32)0x4)) goto L_7eae;
    /* 07e95 */ rdi = *(u64*)(rbp - 0x8);
    /* 07e99 */ rdx = (u64)(rbp - 0x440);
    /* 07ea0 */ rsi = (u64)&g_3e51a;
    /* 07ea7 */ al = 0x0;
    /* 07ea9 */ fn_6200(a0, a1, a2, a3, a4, a5);

    L_7eae:
    /* 07eae */ rax = *(u64*)(rbp - 0x450);
    /* 07eb5 */ rsi = (u64)(rbp - 0x440);
    /* 07ebc */ ecx ^= ecx;
    /* 07ebe */ edi = ecx;
    /* 07ec0 */ rcx = *(u64*)(rax);
    /* 07ec3 */ *(u64*)(rsp) = rcx;
    /* 07ec7 */ rcx = *(u64*)(rax + 0x8);
    /* 07ecb */ *(u64*)(rsp + 0x8) = rcx;
    /* 07ed0 */ rax = *(u64*)(rax + 0x10);
    /* 07ed4 */ *(u64*)(rsp + 0x10) = rax;
    /* 07ed9 */ fn_a910_use_package_path_without_umap(a0, a1, a2, a3, a4, a5);
    /* 07ede */ eax = *(u32*)(rbp - 0x18C);
    /* 07ee4 */ eax += 0x1;
    /* 07ee7 */ *(u32*)(rbp - 0x18C) = eax;
    /* 07eed */ eax = *(u32*)(rbp - 0x190);
    /* 07ef3 */ eax += 0x1;
    /* 07ef6 */ *(u32*)(rbp - 0x190) = eax;
    /* 07efc */ goto L_ext_7d5a;
    /* 07f01 */ rax = *(u64*)(g_41820);
    /* 07f08 */ rax += 0x7D5160;
    /* 07f0e */ rcx = *(u64*)(rbp - 0x188);
    /* 07f15 */ rdi = *(u64*)(rcx);
    /* 07f18 */ call rax;
    /* 07f1a */ rax = *(u64*)(rbp - 0x450);
    /* 07f21 */ rdi = *(u64*)(rbp - 0x8);
    /* 07f25 */ edx = *(u32*)(rbp - 0x18C);
    /* 07f2b */ ecx = *(u32*)(rbp - 0x14);
    /* 07f2e */ xmm0 = *(f64*)(rax);
    /* 07f32 */ xmm1 = *(f64*)(rax + 0x8);
    /* 07f37 */ xmm2 = *(f64*)(rax + 0x10);
    /* 07f3c */ rsi = (u64)&str_33c18; /* "[cells] requested %d cell levels (max %d" */
    /* 07f43 */ al = 0x3;
    /* 07f45 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 07f4a */ rsp += 0x470;
    /* 07f51 */ pop(rbp);
    /* 07f52 */ return rax;
}
