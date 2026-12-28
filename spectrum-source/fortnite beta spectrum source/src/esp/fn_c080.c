// fn_c080
// address 0xc080  size 0xa1  instructions 55
// callers: fn_11130_default_kismetsystemlibrary, fn_12ee0, fn_6690_bus_s_use_cosmetic_id, fn_6ba0, fn_88e0_spawned_s_s_0f_0f, fn_9020_hit_s_s_but_couldn, fn_cef0_p_live, fn_d3d0, fn_e580, fn_e8b0, fn_edc0_couldn_t_load_s
// calls:   fn_15a90
// global g_41820 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c080(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0c080 */ push(rbp);
    /* 0c081 */ rbp = rsp;
    /* 0c084 */ rsp -= 0x30;
    /* 0c088 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0c08c */ *(u64*)(rbp - 0x10) = rsi;
    /* 0c090 */ *(u32*)(rbp - 0x14) = edx;
    /* 0c093 */ rdi = (u64)(rbp - 0x28);
    /* 0c097 */ esi ^= esi;
    /* 0c099 */ edx = 0x10;
    /* 0c09e */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0c0a3 */ rax = *(u64*)(g_41820);
    /* 0c0aa */ rax += 0x97E236;
    /* 0c0b0 */ rdi = *(u64*)(rbp - 0x8);
    /* 0c0b4 */ rdi += 0x18;
    /* 0c0b8 */ rsi = (u64)(rbp - 0x28);
    /* 0c0bc */ call rax;
    /* 0c0be */ *(u32*)(rbp - 0x2C) = 0x0;

    L_c0c5:
    /* 0c0c5 */ eax ^= eax;
    /* 0c0c7 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 0c0cc */ *(u8*)(rbp - 0x2D) = al;
    /* 0c0cf */ if (/* e */ flags) goto L_c0f4;
    /* 0c0d1 */ ecx = *(u32*)(rbp - 0x2C);
    /* 0c0d4 */ edx = *(u32*)(rbp - 0x20);
    /* 0c0d7 */ edx -= 0x1;
    /* 0c0da */ eax ^= eax;
    /* 0c0dc */ /* cmp ecx, edx */
    /* 0c0de */ *(u8*)(rbp - 0x2D) = al;
    /* 0c0e1 */ if (/* ge */ flags) goto L_c0f4;
    /* 0c0e3 */ eax = *(u32*)(rbp - 0x2C);
    /* 0c0e6 */ ecx = *(u32*)(rbp - 0x14);
    /* 0c0e9 */ ecx -= 0x1;
    /* 0c0ec */ /* cmp eax, ecx */
    /* 0c0ee */ al = (((s32)eax < (s32)ecx) ? 1 : 0); /* setl */
    /* 0c0f1 */ *(u8*)(rbp - 0x2D) = al;

    L_c0f4:
    /* 0c0f4 */ al = *(u8*)(rbp - 0x2D);
    /* 0c0f7 */ /* test al, 0x1 */
    /* 0c0f9 */ if (((al & 0x1) != 0)) goto L_c0fd;
    /* 0c0fb */ goto L_ext_c121;

    L_c0fd:
    /* 0c0fd */ rax = *(u64*)(rbp - 0x28);
    /* 0c101 */ rcx = (s32)*(u32*)(rbp - 0x2C);
    /* 0c105 */ ax = *(u16*)(rax rcx * 2);
    /* 0c109 */ dl = al;
    /* 0c10b */ rax = *(u64*)(rbp - 0x10);
    /* 0c10f */ rcx = (s32)*(u32*)(rbp - 0x2C);
    /* 0c113 */ *(u8*)(rax rcx) = dl;
    /* 0c116 */ eax = *(u32*)(rbp - 0x2C);
    /* 0c119 */ eax += 0x1;
    /* 0c11c */ *(u32*)(rbp - 0x2C) = eax;
    /* 0c11f */ goto L_c0c5;
    /* 0c121 */ rax = *(u64*)(rbp - 0x10);
    /* 0c125 */ rcx = (s32)*(u32*)(rbp - 0x2C);
    /* 0c129 */ *(u8*)(rax rcx) = 0x0;
    /* 0c12d */ rsp += 0x30;
    /* 0c131 */ pop(rbp);
    /* 0c132 */ return rax;
}
