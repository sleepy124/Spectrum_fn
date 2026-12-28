// fn_36f12_spectrum_fortnite_imgui_startup_failed
// address 0x36f12  size 0x87  instructions 33
// callers: (none)
// str 0x37050 "cxml://psnotification/tex_icon_system"
// str 0x37090 "Spectrum Fortnite: ImGui startup failed\nPage protection rejected. No hooks installed."
// global g_418b8 (width 4)
// global g_58910 (width 4)
// global g_7c910 (width 8)
// global g_e0910 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_36f12_spectrum_fortnite_imgui_startup_failed(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 36f12 */ rsp -= 0x8;
    /* 36f16 */ ebx = edi;
    /* 36f18 */ rbp = rsi;
    /* 36f1b */ /* cmp *(u32*)(g_418b8), 0x0 */
    /* 36f22 */ if ((*(u32*)(g_418b8) /* s */ 0x0)) goto L_36f94;
    /* 36f28 */ /* cmp *(u32*)(g_58910), 0x0 */
    /* 36f2f */ if ((*(u32*)(g_58910) != 0x0)) goto L_36f73;
    /* 36f35 */ rdi = (u64)&g_7c910;
    /* 36f3c */ esi = 0x64000;
    /* 36f41 */ edx = 0x5;
    /* 36f46 */ fn_15cb0(a0, a1, a2, a3, a4, a5);
    /* 36f4b */ /* test eax, eax */
    /* 36f4d */ if (((eax & eax) != 0)) goto L_36f7f;
    /* 36f4f */ rdi = (u64)&g_e0910;
    /* 36f56 */ esi = 0x5C000;
    /* 36f5b */ edx = 0x1;
    /* 36f60 */ fn_15cb0(a0, a1, a2, a3, a4, a5);
    /* 36f65 */ /* test eax, eax */
    /* 36f67 */ if (((eax & eax) != 0)) goto L_36f7f;
    /* 36f69 */ *(u32*)(g_58910) = 0x1;

    L_36f73:
    /* 36f73 */ edi = ebx;
    /* 36f75 */ rsi = rbp;
    /* 36f78 */ fn_36a2f(a0, a1, a2, a3, a4, a5);
    /* 36f7d */ goto L_ext_36f99;

    L_36f7f:
    /* 36f7f */ rdi = (u64)&str_37050; /* "cxml://psnotification/tex_icon_system" */
    /* 36f86 */ rsi = (u64)&str_37090; /* "Spectrum Fortnite: ImGui startup failed\" */
    /* 36f8d */ eax ^= eax;
    /* 36f8f */ fn_142c0_common_plugin_common_c(a0, a1, a2, a3, a4, a5);

    L_36f94:
    /* 36f94 */ eax = 0xFFFFFFFF;
    /* 36f99 */ rsp += 0x8;
    /* 36f9d */ pop(rbx);
    /* 36f9e */ pop(rbp);
    /* 36f9f */ return rax;
}
