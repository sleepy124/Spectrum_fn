// fn_70090_data_goldhen_spectrum_config_02d
// address 0x70090  size 0x90  instructions 37
// callers: fn_70390_data_goldhen_spectrum_active_bin
// calls:   fn_6fc10, fn_6fcb0, fn_6fd90, imp_1c9b0
// str 0x7885e "/data/GoldHEN/Spectrum/config_%02d.bin"
// global g_6fc10 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_70090_data_goldhen_spectrum_config_02d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 70090 */ push(r12);
    /* 70092 */ ecx = edi;
    /* 70094 */ rdx = (u64)&str_7885e; /* "/data/GoldHEN/Spectrum/config_%02d.bin" */
    /* 7009b */ esi = 0x80;
    /* 700a0 */ push(rbp);
    /* 700a1 */ eax ^= eax;
    /* 700a3 */ ebp = edi;
    /* 700a5 */ push(rbx);
    /* 700a6 */ rbx = (u64)&g_6fc10;
    /* 700ad */ rsp += -0x80;
    /* 700b1 */ rdi = rsp;
    /* 700b4 */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* 700b9 */ edx = 0x658;
    /* 700be */ rsi = (u64)(rbx - 0x13940);
    /* 700c5 */ rdi = rsp;
    /* 700c8 */ fn_6fd90(a0, a1, a2, a3, a4, a5);
    /* 700cd */ r8d = eax;
    /* 700d0 */ /* test eax, eax */
    /* 700d2 */ if (((eax & eax) == 0)) goto L_70115;
    /* 700d4 */ rdi = (u64)(rbx - 0x13940);
    /* 700db */ fn_6fcb0(a0, a1, a2, a3, a4, a5);
    /* 700e0 */ /* asm: r8d, eax */
    /* 700e2 */ /* test r8d, r8d */
    /* 700e5 */ if (((r8d & r8d) == 0)) goto L_70115;
    /* 700e7 */ rdi = (u64)(rbx - 0x13F98);
    /* 700ee */ edx = 0x658;
    /* 700f3 */ rsi = (u64)(rbx - 0x13940);
    /* 700fa */ fn_6fc10(a0, a1, a2, a3, a4, a5);
    /* 700ff */ *(u32*)(rbx - 0x13FF4) = ebp;
    /* 70105 */ *(u32*)(rbx - 0x13FF8) = ebp;
    /* 7010b */ *(u32*)(rbx - 0x13FF0) = 0x1;

    L_70115:
    /* 70115 */ rsp -= -0x80;
    /* 70119 */ /* asm: r8d, eax */
    /* 7011b */ pop(rbx);
    /* 7011c */ pop(rbp);
    /* 7011d */ pop(r12);
    /* 7011f */ return rax;
}
