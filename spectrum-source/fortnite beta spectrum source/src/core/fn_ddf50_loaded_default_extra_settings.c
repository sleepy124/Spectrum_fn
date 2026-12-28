// fn_ddf50_loaded_default_extra_settings
// address 0xddf50  size 0x1  instructions 17
// callers: fn_ddf90
// str 0x10697c "Loaded default extra settings"
// global g_1418d0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ddf50_loaded_default_extra_settings(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ddf50 */ push(rbx);
    /* ddf51 */ fn_dc070(a0, a1, a2, a3, a4, a5);
    /* ddf56 */ imp_3e140(a0, a1, a2, a3, a4, a5);
    /* ddf5b */ ebx = eax;
    /* ddf5d */ /* test eax, eax */
    /* ddf5f */ if (((eax & eax) == 0)) goto L_ext_ddf84; /* outside */
    /* ddf61 */ fn_d8620(a0, a1, a2, a3, a4, a5);
    /* ddf66 */ rax = *(u64*)(g_1418d0);
    /* ddf6d */ edi = *(u32*)(rax);
    /* ddf6f */ fn_da8a0_data_goldhen_spectrum_config_02d(a0, a1, a2, a3, a4, a5);
    /* ddf74 */ /* test al, al */
    /* ddf76 */ if (((al & al) != 0)) goto L_ext_ddf84; /* outside */
    /* ddf78 */ rdi = (u64)&str_10697c; /* "Loaded default extra settings" */
    /* ddf7f */ fn_dbe20_ready(a0, a1, a2, a3, a4, a5);
    /* ddf84 */ /* asm: ebx, eax */
    /* ddf85 */ pop(rbx);
    /* ddf86 */ return rax;
}
