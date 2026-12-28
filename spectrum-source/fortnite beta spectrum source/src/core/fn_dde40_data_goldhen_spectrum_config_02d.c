// fn_dde40_data_goldhen_spectrum_config_02d
// address 0xdde40  size 0x1  instructions 59
// callers: fn_ddf90
// str 0x106162 "/data/GoldHEN/Spectrum/config_%02d_extra.bin"
// str 0x106963 "Saved; extra save failed"
// global g_1418c0 (width 8)
// global g_1418d0 (width 8)
// global g_d93b70 (width 8)
// global g_d93b78 (width 4)
// global g_d93b7c (width 4)
// global g_d93b80 (width 4)
// global g_d93b84 (width 4)
// global g_dfd090 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dde40_data_goldhen_spectrum_config_02d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dde40 */ push(rbp);
    /* dde41 */ push(rbx);
    /* dde42 */ rsp -= 0x98;
    /* dde49 */ fn_dc070(a0, a1, a2, a3, a4, a5);
    /* dde4e */ imp_3e130(a0, a1, a2, a3, a4, a5);
    /* dde53 */ ebp = eax;
    /* dde55 */ /* test eax, eax */
    /* dde57 */ if (((eax & eax) == 0)) goto L_ext_ddf40; /* outside */
    /* dde5d */ rax = *(u64*)(g_1418d0);
    /* dde64 */ ebx = *(u32*)(rax);
    /* dde66 */ eax = (u64)(rbx - 0x1);
    /* dde69 */ /* cmp eax, 0x9 */
    /* dde6c */ if (((u32)eax > (u32)0x9)) goto L_ext_ddf2d; /* outside */
    /* dde72 */ rdx = (u64)(rsp + 0xC);
    /* dde77 */ rsi = (u64)(rsp + 0x8);
    /* dde7c */ edi = ebx;
    /* dde7e */ fn_d9010_data_goldhen_spectrum_config_02d(a0, a1, a2, a3, a4, a5);
    /* dde83 */ /* test al, al */
    /* dde85 */ if (((al & al) == 0)) goto L_ext_ddf2d; /* outside */
    /* dde8b */ eax ^= eax;
    /* dde8d */ ecx = 0x841A;
    /* dde92 */ rdi = (u64)&g_d93b70;
    /* dde99 */ /* asm: dword ptr [rdi], eax */
    /* dde9b */ rsi = (u64)&g_dfd090;
    /* ddea2 */ ecx = 0x8414;
    /* ddea7 */ rax = 0x158465053;
    /* ddeb1 */ *(u32*)(g_d93b78) = 0x21068;
    /* ddebb */ *(u64*)(rdi - 0x21068) = rax;
    /* ddec2 */ eax = *(u32*)(rsp + 0x8);
    /* ddec6 */ rdx = rdi;
    /* ddec9 */ rdi = (u64)(rdi - 0x21050);
    /* dded0 */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* dded2 */ rdi = (u64)(rdx - 0x21058);
    /* dded9 */ esi = 0x21058;
    /* ddede */ *(u32*)(g_d93b80) = eax;
    /* ddee4 */ eax = *(u32*)(rsp + 0xC);
    /* ddee8 */ *(u32*)(g_d93b84) = eax;
    /* ddeee */ fn_d85d0(a0, a1, a2, a3, a4, a5);
    /* ddef3 */ rdx = (u64)&str_106162; /* "/data/GoldHEN/Spectrum/config_%02d_extra" */
    /* ddefa */ esi = 0x80;
    /* ddeff */ ecx = ebx;
    /* ddf01 */ *(u32*)(g_d93b7c) = eax;
    /* ddf07 */ rdi = (u64)(rsp + 0x10);
    /* ddf0c */ eax ^= eax;
    /* ddf0e */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* ddf13 */ edx = 0x21068;
    /* ddf18 */ rdi = (u64)(rsp + 0x10);
    /* ddf1d */ rsi = (u64)&g_d93b70;
    /* ddf24 */ fn_d90e0_data_goldhen_spectrum(a0, a1, a2, a3, a4, a5);
    /* ddf29 */ /* test al, al */
    /* ddf2b */ if (((al & al) != 0)) goto L_ext_ddf40; /* outside */
    /* ddf2d */ rdi = *(u64*)(g_1418c0);
    /* ddf34 */ rsi = (u64)&str_106963; /* "Saved; extra save failed" */
    /* ddf3b */ fn_dbe70(a0, a1, a2, a3, a4, a5);
    /* ddf40 */ rsp += 0x98;
    /* ddf47 */ /* asm: ebp, eax */
    /* ddf48 */ pop(rbx);
    /* ddf49 */ pop(rbp);
    /* ddf4a */ return rax;
}
