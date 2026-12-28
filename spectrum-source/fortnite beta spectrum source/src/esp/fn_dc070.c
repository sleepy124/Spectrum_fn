// fn_dc070
// address 0xdc070  size 0x26  instructions 14
// callers: fn_6ad7d_top_left, fn_70490, fn_706e0_config_02d, fn_de3c0_getinputmousedelta, fn_de790
// calls:   fn_6efe6, fn_6f366
// global g_dfcf90 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dc070(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dc070 */ /* cmp *(u8*)(g_dfcf90), 0x0 */
    /* dc077 */ if ((*(u8*)(g_dfcf90) != 0x0)) goto L_dc095;
    /* dc079 */ push(rcx);
    /* dc07a */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* dc07f */ /* test eax, eax */
    /* dc081 */ if (((eax & eax) != 0)) goto L_dc093;
    /* dc083 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* dc088 */ /* test rax, rax */
    /* dc08b */ if (((rax & rax) == 0)) goto L_dc093;
    /* dc08d */ pop(rdx);
    /* dc08e */ goto L_ext_dbe90;

    L_dc093:
    /* dc093 */ pop(rax);
    /* dc094 */ return rax;

    L_dc095:
    /* dc095 */ return rax;
}
