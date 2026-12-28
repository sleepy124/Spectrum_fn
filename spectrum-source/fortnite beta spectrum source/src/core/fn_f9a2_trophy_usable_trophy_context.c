// fn_f9a2_trophy_usable_trophy_context
// address 0xf9a2  size 0x3e  instructions 35
// callers: (none)
// str 0x32deb "[trophy] no usable trophy context"
// global g_3e114 (width 8)
// global g_40dc8 (width 4)
// global g_40dcc (width 4)
// global g_4b808 (width 8)
// global g_4b820 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_f9a2_trophy_usable_trophy_context(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0f9a2 */ rax = *(u64*)(g_4b808);
    /* 0f9a9 */ edi = *(u32*)(rbp - 0x24);
    /* 0f9ac */ esi = *(u32*)(g_40dc8);
    /* 0f9b2 */ rdx = (u64)&g_4b820;
    /* 0f9b9 */ rcx = (u64)(rbp - 0x18);
    /* 0f9bd */ call rax;
    /* 0f9bf */ /* cmp eax, 0x0 */
    /* 0f9c2 */ if ((eax != 0x0)) goto L_f9d3;
    /* 0f9c4 */ /* cmp *(u32*)(rbp - 0x18), 0x0 */
    /* 0f9c8 */ if ((*(u32*)(rbp - 0x18) == 0x0)) goto L_f9d3;
    /* 0f9ca */ eax = *(u32*)(rbp - 0x24);
    /* 0f9cd */ *(u32*)(g_40dcc) = eax;

    L_f9d3:
    /* 0f9d3 */ goto L_f9d5;

    L_f9d5:
    /* 0f9d5 */ eax = *(u32*)(rbp - 0x24);
    /* 0f9d8 */ eax += 0x1;
    /* 0f9db */ *(u32*)(rbp - 0x24) = eax;
    /* 0f9de */ goto L_ext_f967;
    /* 0f9e0 */ rdi = *(u64*)(rbp - 0x8);
    /* 0f9e4 */ edx = *(u32*)(g_40dcc);
    /* 0f9ea */ rsi = (u64)&g_3e114;
    /* 0f9f1 */ al = 0x0;
    /* 0f9f3 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0f9f8 */ goto L_ext_f9fa;
    /* 0f9fa */ /* cmp *(u32*)(g_40dcc), 0x0 */
    /* 0fa01 */ if (((s32)*(u32*)(g_40dcc) >= (s32)0x0)) goto L_ext_fa1a; /* outside */
    /* 0fa03 */ rdi = *(u64*)(rbp - 0x8);
    /* 0fa07 */ rsi = (u64)&str_32deb; /* "[trophy] no usable trophy context" */
    /* 0fa0e */ al = 0x0;
    /* 0fa10 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0fa15 */ goto L_ext_fb34;
    /* 0fa1a */ rdi = (u64)&g_4b820;
    /* 0fa21 */ esi ^= esi;
    /* 0fa23 */ edx = 0x40;
    /* 0fa28 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0fa2d */ *(u32*)(rbp - 0x18) = 0x0;
}
