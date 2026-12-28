// fn_d65d0
// address 0xd65d0  size 0x8a  instructions 24
// callers: fn_8a250_s_s_s_s_s, fn_9d010_tooltip_dragdrop_02d, fn_9db10_popup_08x, fn_9dd20_s_menu_02d, fn_a4440_proggyclean_ttf_dpx, fn_afb40_call_should_only_done_while, fn_bcc30_combo_02d, fn_bdd40, fn_bdd90, fn_bddf0, fn_bde70, fn_bded0, fn_bdf30, fn_c9390_3ff_3ff_3ff_3ff, fn_cf3e0_02x_02x_02x_02x
// calls:   fn_d65a0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d65d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d65d0 */ rsp -= 0xD8;
    /* d65d7 */ *(u64*)(rsp + 0x38) = rcx;
    /* d65dc */ *(u64*)(rsp + 0x40) = r8;
    /* d65e1 */ *(u64*)(rsp + 0x48) = r9;
    /* d65e6 */ /* test al, al */
    /* d65e8 */ if (((al & al) == 0)) goto L_d6621;
    /* d65ea */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* d65ef */ *(v4f32*)(rsp + 0x60) = xmm1;
    /* d65f4 */ *(v4f32*)(rsp + 0x70) = xmm2;
    /* d65f9 */ *(v4f32*)(rsp + 0x80) = xmm3;
    /* d6601 */ *(v4f32*)(rsp + 0x90) = xmm4;
    /* d6609 */ *(v4f32*)(rsp + 0xA0) = xmm5;
    /* d6611 */ *(v4f32*)(rsp + 0xB0) = xmm6;
    /* d6619 */ *(v4f32*)(rsp + 0xC0) = xmm7;

    L_d6621:
    /* d6621 */ rax = (u64)(rsp + 0xE0);
    /* d6629 */ rcx = (u64)(rsp + 0x8);
    /* d662e */ *(u32*)(rsp + 0x8) = 0x18;
    /* d6636 */ *(u64*)(rsp + 0x10) = rax;
    /* d663b */ rax = (u64)(rsp + 0x20);
    /* d6640 */ *(u32*)(rsp + 0xC) = 0x30;
    /* d6648 */ *(u64*)(rsp + 0x18) = rax;
    /* d664d */ fn_d65a0(a0, a1, a2, a3, a4, a5);
    /* d6652 */ rsp += 0xD8;
    /* d6659 */ return rax;
}
