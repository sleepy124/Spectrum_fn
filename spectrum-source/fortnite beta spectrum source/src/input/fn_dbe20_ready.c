// fn_dbe20_ready
// address 0xdbe20  size 0x21  instructions 11
// callers: fn_706e0_config_02d, fn_dc870_data_goldhen_spectrum_input_bin, fn_dc8f0_press_controller_keyboard_key
// str 0xdfcf50 "Ready"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dbe20_ready(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dbe20 */ eax ^= eax;
    /* dbe22 */ rdx = (u64)&str_dfcf50; /* "Ready" */

    L_dbe29:
    /* dbe29 */ cl = *(u8*)(rdi rax);
    /* dbe2c */ /* test cl, cl */
    /* dbe2e */ if (((cl & cl) == 0)) goto L_dbe3c;
    /* dbe30 */ *(u8*)(rdx rax) = cl;
    /* dbe33 */ rax++;
    /* dbe36 */ /* cmp rax, 0x3F */
    /* dbe3a */ if ((rax != 0x3F)) goto L_dbe29;

    L_dbe3c:
    /* dbe3c */ *(u8*)(rdx rax) = 0x0;
    /* dbe40 */ return rax;
}
