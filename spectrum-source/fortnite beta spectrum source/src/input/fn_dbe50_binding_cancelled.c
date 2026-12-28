// fn_dbe50_binding_cancelled
// address 0xdbe50  size 0x1a  instructions 4
// callers: fn_dcbe0_choose_keyboard_menu_key, fn_de3c0_getinputmousedelta
// str 0x10658e "Binding cancelled"
// global g_d93b2c (width 4)
// global g_d93b38 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dbe50_binding_cancelled(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dbe50 */ *(u32*)(g_d93b2c) |= 0xFFFFFFFF;
    /* dbe57 */ rdi = (u64)&str_10658e; /* "Binding cancelled" */
    /* dbe5e */ *(u8*)(g_d93b38) = 0x0;
    /* dbe65 */ return fn_dbe20_ready(a0, a1, a2, a3, a4, a5); /* tail */
}
