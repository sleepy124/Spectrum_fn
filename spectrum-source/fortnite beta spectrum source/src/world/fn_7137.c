// fn_7137
// address 0x7137  size 0x5b  instructions 29
// callers: (none)
// calls:   fn_15b20, fn_15ba0
// global g_40a20 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7137(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9

    L_7137:
    /* 07137 */ /* cmp *(u32*)(rbp - 0x18), 0x7 */
    /* 0713b */ if (((s32)*(u32*)(rbp - 0x18) >= (s32)0x7)) goto L_718b;
    /* 0713d */ rax = *(u64*)(rbp - 0x10);
    /* 07141 */ *(u64*)(rbp - 0x30) = rax;
    /* 07145 */ rcx = (s32)*(u32*)(rbp - 0x18);
    /* 07149 */ rax = (u64)&g_40a20;
    /* 07150 */ rax = *(u64*)(rax rcx * 8);
    /* 07154 */ *(u64*)(rbp - 0x28) = rax;
    /* 07158 */ rdi = *(u64*)(rbp - 0x10);
    /* 0715c */ fn_15ba0(a0, a1, a2, a3, a4, a5);
    /* 07161 */ rdi = *(u64*)(rbp - 0x30);
    /* 07165 */ rsi = *(u64*)(rbp - 0x28);
    /* 07169 */ rdx = rax;
    /* 0716c */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 07171 */ /* cmp eax, 0x0 */
    /* 07174 */ if ((eax != 0x0)) goto L_717e;
    /* 07176 */ eax = *(u32*)(rbp - 0x18);
    /* 07179 */ *(u32*)(rbp - 0x4) = eax;
    /* 0717c */ goto L_ext_7192;

    L_717e:
    /* 0717e */ goto L_7180;

    L_7180:
    /* 07180 */ eax = *(u32*)(rbp - 0x18);
    /* 07183 */ eax += 0x1;
    /* 07186 */ *(u32*)(rbp - 0x18) = eax;
    /* 07189 */ goto L_7137;

    L_718b:
    /* 0718b */ *(u32*)(rbp - 0x4) = 0xFFFFFFFF;
    /* 07192 */ eax = *(u32*)(rbp - 0x4);
    /* 07195 */ rsp += 0x30;
    /* 07199 */ pop(rbp);
    /* 0719a */ return rax;
}
