// fn_b1b0
// address 0xb1b0  size 0x88  instructions 42
// callers: fn_10a70, fn_11860_object, fn_119f0, fn_12350, fn_124a9, fn_20e0_fn_loadlevel_name_path_x, fn_64b0, fn_9ae0_gfstate_d_d_listed_lines, fn_bfe0, fn_cc00
// global g_41820 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b1b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0b1b0 */ push(rbp);
    /* 0b1b1 */ rbp = rsp;
    /* 0b1b4 */ *(u32*)(rbp - 0xC) = edi;
    /* 0b1b7 */ rax = *(u64*)(g_41820);
    /* 0b1be */ rax = *(u64*)(rax + 0x14E61740);
    /* 0b1c5 */ *(u64*)(rbp - 0x18) = rax;
    /* 0b1c9 */ rax = *(u64*)(g_41820);
    /* 0b1d0 */ eax = *(u32*)(rax + 0x14E61748);
    /* 0b1d6 */ *(u32*)(rbp - 0x1C) = eax;
    /* 0b1d9 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 0b1de */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_b1ee;
    /* 0b1e0 */ /* cmp *(u32*)(rbp - 0xC), 0x0 */
    /* 0b1e4 */ if (((s32)*(u32*)(rbp - 0xC) < (s32)0x0)) goto L_b1ee;
    /* 0b1e6 */ eax = *(u32*)(rbp - 0xC);
    /* 0b1e9 */ /* cmp eax, *(u32*)(rbp - 0x1C) */
    /* 0b1ec */ if (((s32)eax < (s32)*(u32*)(rbp - 0x1C))) goto L_b1f8;

    L_b1ee:
    /* 0b1ee */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0b1f6 */ goto L_ext_b240;

    L_b1f8:
    /* 0b1f8 */ rax = *(u64*)(rbp - 0x18);
    /* 0b1fc */ ecx = *(u32*)(rbp - 0xC);
    /* 0b1ff */ ecx >>= 0x10;
    /* 0b202 */ rcx = (s32)ecx;
    /* 0b205 */ rax = *(u64*)(rax rcx * 8);
    /* 0b209 */ *(u64*)(rbp - 0x28) = rax;
    /* 0b20d */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 0b212 */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_b230;
    /* 0b214 */ rax = *(u64*)(rbp - 0x28);
    /* 0b218 */ ecx = *(u32*)(rbp - 0xC);
    /* 0b21b */ ecx &= 0xFFFF;
    /* 0b221 */ /* asm: ecx, ecx, 0x18 */
    /* 0b224 */ rcx = (s32)ecx;
    /* 0b227 */ rax += rcx;
    /* 0b22a */ *(u64*)(rbp - 0x30) = rax;
    /* 0b22e */ goto L_ext_b238;

    L_b230:
    /* 0b230 */ eax ^= eax;
    /* 0b232 */ *(u64*)(rbp - 0x30) = rax;
    /* 0b236 */ goto L_ext_b238;
    /* 0b238 */ rax = *(u64*)(rbp - 0x30);
    /* 0b23c */ *(u64*)(rbp - 0x8) = rax;
    /* 0b240 */ rax = *(u64*)(rbp - 0x8);
    /* 0b244 */ pop(rbp);
    /* 0b245 */ return rax;
}
