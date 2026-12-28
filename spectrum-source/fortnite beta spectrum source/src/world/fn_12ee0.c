// fn_12ee0
// address 0x12ee0  size 0x53  instructions 34
// callers: fn_d92c0, fn_dc0a0_spectrum_imgui_canvas_triangles_only
// calls:   fn_15a90, fn_6200, fn_c080, imp_-14e0
// global g_41830 (width 8)
// global g_51bd0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_12ee0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 12ee1 */ *(u64*)(rbp - 0x50) = rax;
    /* 12ee5 */ *(u8*)(rbp - 0x44) = 0x2;
    /* 12ee9 */ *(u8*)(rbp - 0x43) = 0x2;
    /* 12eed */ *(u8*)(rbp - 0x42) = 0x1;
    /* 12ef1 */ rax = *(u64*)(g_41830);
    /* 12ef8 */ rdi = *(u64*)(rbp - 0x30);
    /* 12efc */ rsi = *(u64*)(g_51bd0);
    /* 12f03 */ rdx = (u64)(rbp - 0x50);
    /* 12f07 */ call rax;
    /* 12f09 */ rax = *(u64*)(rbp - 0x8);
    /* 12f0d */ rdi = *(u64*)(rax + 0x508);
    /* 12f14 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 12f19 */ /* test al, 0x1 */
    /* 12f1b */ if (((al & 0x1) != 0)) goto L_12f1f;
    /* 12f1d */ goto L_ext_12f33;

    L_12f1f:
    /* 12f1f */ rax = *(u64*)(rbp - 0x8);
    /* 12f23 */ rax = *(u64*)(rax + 0x508);
    /* 12f2a */ *(u64*)(rbp - 0x130) = rax;
    /* 12f31 */ goto L_ext_12f3e;
    /* 12f33 */ eax ^= eax;
    /* 12f35 */ *(u64*)(rbp - 0x130) = rax;
    /* 12f3c */ goto L_ext_12f3e;
    /* 12f3e */ rax = *(u64*)(rbp - 0x130);
    /* 12f45 */ *(u64*)(rbp - 0x58) = rax;
    /* 12f49 */ /* cmp *(u64*)(rbp - 0x58), 0x0 */
    /* 12f4e */ if ((*(u64*)(rbp - 0x58) == 0x0)) goto L_ext_12f79; /* outside */
    /* 12f50 */ rax = *(u64*)(rbp - 0x58);
    /* 12f54 */ /* cmp rax, *(u64*)(rbp - 0x30) */
    /* 12f58 */ if ((rax == *(u64*)(rbp - 0x30))) goto L_ext_12f79; /* outside */
    /* 12f5a */ rax = *(u64*)(rbp - 0x58);
    /* 12f5e */ *(u8*)(rax + 0x164) = 0x3;
    /* 12f65 */ rax = *(u64*)(rbp - 0x58);
    /* 12f69 */ rax = *(u64*)(rax);
    /* 12f6c */ rax = *(u64*)(rax + 0x328);
}
