// fn_70e0
// address 0x70e0  size 0x57  instructions 27
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_15b50
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_70e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 070e0 */ push(rbp);
    /* 070e1 */ rbp = rsp;
    /* 070e4 */ rsp -= 0x30;
    /* 070e8 */ *(u64*)(rbp - 0x10) = rdi;
    /* 070ec */ rax = *(u64*)(rbp - 0x10);
    /* 070f0 */ eax = (s8)*(u8*)(rax);
    /* 070f3 */ /* cmp eax, 0x30 */
    /* 070f6 */ if (((s32)eax < (s32)0x30)) goto L_7130;
    /* 070f8 */ rax = *(u64*)(rbp - 0x10);
    /* 070fc */ eax = (s8)*(u8*)(rax);
    /* 070ff */ /* cmp eax, 0x39 */
    /* 07102 */ if (((s32)eax > (s32)0x39)) goto L_7130;
    /* 07104 */ rdi = *(u64*)(rbp - 0x10);
    /* 07108 */ fn_15b50(a0, a1, a2, a3, a4, a5);
    /* 0710d */ *(u32*)(rbp - 0x14) = eax;
    /* 07110 */ /* cmp *(u32*)(rbp - 0x14), 0x7 */
    /* 07114 */ if (((s32)*(u32*)(rbp - 0x14) >= (s32)0x7)) goto L_711e;
    /* 07116 */ eax = *(u32*)(rbp - 0x14);
    /* 07119 */ *(u32*)(rbp - 0x1C) = eax;
    /* 0711c */ goto L_7128;

    L_711e:
    /* 0711e */ eax = 0xFFFFFFFF;
    /* 07123 */ *(u32*)(rbp - 0x1C) = eax;
    /* 07126 */ goto L_7128;

    L_7128:
    /* 07128 */ eax = *(u32*)(rbp - 0x1C);
    /* 0712b */ *(u32*)(rbp - 0x4) = eax;
    /* 0712e */ goto L_ext_7192;

    L_7130:
    /* 07130 */ *(u32*)(rbp - 0x18) = 0x0;
}
