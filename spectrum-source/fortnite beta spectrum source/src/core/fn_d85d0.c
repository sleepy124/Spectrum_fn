// fn_d85d0
// address 0xd85d0  size 0x30  instructions 19
// callers: fn_70490, fn_da8a0_data_goldhen_spectrum_config_02d, fn_dc870_data_goldhen_spectrum_input_bin
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d85d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d85d0 */ edx ^= edx;
    /* d85d2 */ eax |= 0xFFFFFFFF;

    L_d85d5:
    /* d85d5 */ ecx = (u8)*(u8*)(rdi rdx);
    /* d85d9 */ push(0x8);
    /* d85db */ eax ^= ecx;
    /* d85dd */ pop(rcx);

    L_d85de:
    /* d85de */ r8d = eax;
    /* d85e1 */ eax &= 0x1;
    /* d85e4 */ eax = -eax;
    /* d85e6 */ r8d >>= 0x1;
    /* d85e9 */ eax &= 0xEDB88320;
    /* d85ee */ eax ^= r8d;
    /* d85f1 */ ecx--;
    /* d85f3 */ if (/* ne */ flags) goto L_d85de;
    /* d85f5 */ rdx++;
    /* d85f8 */ /* cmp rsi, rdx */
    /* d85fb */ if ((rsi != rdx)) goto L_d85d5;
    /* d85fd */ eax = ~eax;
    /* d85ff */ return rax;
}
