// fn_dc870_data_goldhen_spectrum_input_bin
// address 0xdc870  size 0x7a  instructions 24
// callers: fn_dc8f0_press_controller_keyboard_key, fn_ddf90
// calls:   fn_d85d0, fn_d90e0_data_goldhen_spectrum, fn_dbe20_ready
// str 0x1065a7 "/data/GoldHEN/Spectrum/input.bin"
// str 0x10670b "Input settings saved"
// str 0x106720 "Active; input save failed"
// global g_dfcfb0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dc870_data_goldhen_spectrum_input_bin(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dc870 */ rsp -= 0xE8;
    /* dc877 */ rsi = (u64)&g_dfcfb0;
    /* dc87e */ rax = 0x149435053;
    /* dc888 */ *(u64*)(rsp + 0x4) = rax;
    /* dc88d */ rdi = (u64)(rsp + 0x14);
    /* dc892 */ *(u64*)(rsp + 0xC) = 0xDC;
    /* dc89b */ push(0x33);
    /* dc89d */ pop(rcx);
    /* dc89e */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* dc8a0 */ esi = 0xCC;
    /* dc8a5 */ rdi = (u64)(rsp + 0x14);
    /* dc8aa */ fn_d85d0(a0, a1, a2, a3, a4, a5);
    /* dc8af */ edx = 0xDC;
    /* dc8b4 */ rsi = (u64)(rsp + 0x4);
    /* dc8b9 */ rdi = (u64)&str_1065a7; /* "/data/GoldHEN/Spectrum/input.bin" */
    /* dc8c0 */ *(u32*)(rsp + 0x10) = eax;
    /* dc8c4 */ fn_d90e0_data_goldhen_spectrum(a0, a1, a2, a3, a4, a5);
    /* dc8c9 */ rdi = (u64)&str_106720; /* "Active; input save failed" */
    /* dc8d0 */ /* test al, al */
    /* dc8d2 */ rax = (u64)&str_10670b; /* "Input settings saved" */
    /* dc8d9 */ if (/* ne */ flags) rdi = rax;
    /* dc8dd */ fn_dbe20_ready(a0, a1, a2, a3, a4, a5);
    /* dc8e2 */ rsp += 0xE8;
    /* dc8e9 */ return rax;
}
