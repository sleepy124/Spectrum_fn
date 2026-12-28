// fn_dc8f0_press_controller_keyboard_key
// address 0xdc8f0  size 0x2d  instructions 198
// callers: fn_ddf90, fn_df920_advanced_tabs
// calls:   fn_68750_spread_hook_ranged_class_unavailable, fn_6f366, fn_da400_setignorelookinput, fn_da7f0, fn_dbe20_ready, fn_dc870_data_goldhen_spectrum_input_bin, imp_1c980
// str 0x10673a "Release, then press a button"
// str 0x106757 "Press a controller / keyboard key"
// str 0x106779 "Item selection cleared"
// global g_d93b2c (width 4)
// global g_d93b30 (width 4)
// global g_d93b34 (width 4)
// global g_d93b38 (width 1)
// global g_d93b40 (width 8)
// global g_dfcef0 (width 4)
// global g_dfcf00 (width 1)
// global g_dfcf10 (width 4)
// global g_dfcf20 (width 4)
// global g_dfcf30 (width 1)
// global g_dfcfb0 (width 8)
// global g_dfd098 (width 4)
// global g_dfd0a0 (width 4)
// global g_dfd0a4 (width 4)
// global g_dfd0a8 (width 4)
// global g_dfd0b4 (width 4)
// global g_e1e0bc (width 4)
// global g_e1e0c0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dc8f0_press_controller_keyboard_key(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dc8f0 */ push(rbp);
    /* dc8f1 */ ecx = esi;
    /* dc8f3 */ /* asm: esi, eax */
    /* dc8f4 */ push(rbx);
    /* dc8f5 */ eax &= 0xFFFFFFFB;
    /* dc8f8 */ rsp -= 0x18;
    /* dc8fc */ /* cmp eax, 0x2 */
    /* dc8ff */ if ((eax == 0x2)) goto L_dc911;
    /* dc901 */ eax ^= eax;
    /* dc903 */ /* cmp ecx, 0x7 */
    /* dc906 */ if ((ecx != 0x7)) goto L_ext_dcbd4; /* outside */
    /* dc90c */ push(0x1);
    /* dc90e */ pop(rbx);
    /* dc90f */ goto L_ext_dc91d;

    L_dc911:
    /* dc911 */ ebx ^= ebx;
    /* dc913 */ /* cmp ecx, 0x6 */
    /* dc916 */ bl = ((ecx != 0x6) ? 1 : 0); /* setne */
    /* dc919 */ ebx = (u64)(rbx rbx - 0x1);
    /* dc91d */ ebp = edx;
    /* dc91f */ *(u64*)(rsp + 0x8) &= 0x0;
    /* dc925 */ /* cmp edi, 0x6C */
    /* dc928 */ if ((edi != 0x6C)) goto L_ext_dc997; /* outside */
    /* dc92a */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* dc92f */ /* asm: rbp, rax */
    /* dc931 */ /* test rbp, rbp */
    /* dc934 */ if (((rbp & rbp) == 0)) goto L_ext_dc970; /* outside */
    /* dc936 */ ecx = *(u32*)(rbp + 0x28);
    /* dc939 */ eax ^= eax;
    /* dc93b */ /* test ecx, ecx */
    /* dc93d */ if (((ecx & ecx) == 0)) goto L_ext_dc94b; /* outside */
    /* dc93f */ /* cmp *(u32*)(g_e1e0c0), 0x1 */
    /* dc946 */ /* asm: eax, eax */
    /* dc948 */ eax += 0x2;
    /* dc94b */ eax = (u64)(rbx rax + 0x3);
    /* dc94f */ push(0x3);
    /* dc951 */ pop(rsi);
    /* dc952 */ /* sign extend for idiv */
    /* dc953 */ /* rax = rdx:rax s/ esi */
    /* dc955 */ ebx = edx;
    /* dc957 */ /* test edx, edx */
    /* dc959 */ if (((edx & edx) == 0)) goto L_ext_dc978; /* outside */
    /* dc95b */ /* test ecx, ecx */
    /* dc95d */ if (((ecx & ecx) != 0)) goto L_ext_dc987; /* outside */
    /* dc95f */ push(0x1);
    /* dc961 */ pop(rsi);
    /* dc962 */ push(0x6C);
    /* dc964 */ pop(rdi);
    /* dc965 */ fn_68750_spread_hook_ranged_class_unavailable(a0, a1, a2, a3, a4, a5);
    /* dc96a */ /* cmp *(u32*)(rbp + 0x28), 0x0 */
    /* dc96e */ if ((*(u32*)(rbp + 0x28) != 0x0)) goto L_ext_dc987; /* outside */
    /* dc970 */ push(0x1);
    /* dc972 */ pop(rax);
    /* dc973 */ goto L_ext_dcbd4;
    /* dc978 */ /* test ecx, ecx */
    /* dc97a */ if (((ecx & ecx) == 0)) goto L_ext_dc987; /* outside */
    /* dc97c */ push(0x1);
    /* dc97e */ pop(rsi);
    /* dc97f */ push(0x6C);
    /* dc981 */ pop(rdi);
    /* dc982 */ fn_68750_spread_hook_ranged_class_unavailable(a0, a1, a2, a3, a4, a5);
    /* dc987 */ eax ^= eax;
    /* dc989 */ /* cmp ebx, 0x2 */
    /* dc98c */ al = ((ebx == 0x2) ? 1 : 0); /* sete */
    /* dc98f */ *(u32*)(g_e1e0c0) = eax;
    /* dc995 */ goto L_ext_dc970;
    /* dc997 */ rsi = (u64)(rsp + 0x8);
    /* dc99c */ fn_da7f0(a0, a1, a2, a3, a4, a5);
    /* dc9a1 */ /* test al, al */
    /* dc9a3 */ if (((al & al) == 0)) goto L_ext_dc9c1; /* outside */
    /* dc9a5 */ rax = *(u64*)(rsp + 0x8);
    /* dc9aa */ *(u32*)(rax) ^= 0x1;
    /* dc9ad */ /* cmp edi, 0xD4 */
    /* dc9b3 */ if ((edi != 0xD4)) goto L_ext_dc970; /* outside */
    /* dc9b5 */ fn_dc870_data_goldhen_spectrum_input_bin(a0, a1, a2, a3, a4, a5);
    /* dc9ba */ fn_da400_setignorelookinput(a0, a1, a2, a3, a4, a5);
    /* dc9bf */ goto L_ext_dc970;
    /* dc9c1 */ eax = (u64)(rdi - 0xD2);
    /* dc9c7 */ /* cmp eax, 0x1 */
    /* dc9ca */ if (((u32)eax <= (u32)0x1)) goto L_ext_dc9d4; /* outside */
    /* dc9cc */ /* cmp edi, 0xD5 */
    /* dc9d2 */ if ((edi != 0xD5)) goto L_ext_dca27; /* outside */
    /* dc9d4 */ /* cmp ecx, 0x2 */
    /* dc9d7 */ if ((ecx != 0x2)) goto L_ext_dc970; /* outside */
    /* dc9d9 */ /* cmp edi, 0xD5 */
    /* dc9df */ *(u32*)(g_d93b30) = ebp;
    /* dc9e5 */ if (/* ne */ flags) ecx = eax;
    /* dc9e8 */ *(u32*)(g_d93b34) |= 0xFFFFFFFF;
    /* dc9ef */ /* cmp ebp, -0x1 */
    /* dc9f2 */ *(u8*)(g_d93b38) = ((ebp != -0x1) ? 1 : 0); /* setne */
    /* dc9f9 */ *(u32*)(g_d93b2c) = ecx;
    /* dc9ff */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* dca04 */ rdi = (u64)&str_106757; /* "Press a controller / keyboard key" */
    /* dca0b */ rax += 0xE4E1C0;
    /* dca11 */ ebp++;
    /* dca13 */ *(u64*)(g_d93b40) = rax;
    /* dca1a */ rax = (u64)&str_10673a; /* "Release, then press a button" */
    /* dca21 */ if (/* ne */ flags) rdi = rax;
    /* dca25 */ goto L_ext_dca8e;
    /* dca27 */ /* cmp edi, 0xD6 */
    /* dca2d */ if ((edi != 0xD6)) goto L_ext_dca41; /* outside */
    /* dca2f */ *(u64*)(g_dfcfb0) &= 0x0;
    /* dca37 */ fn_dc870_data_goldhen_spectrum_input_bin(a0, a1, a2, a3, a4, a5);
    /* dca3c */ goto L_ext_dc970;
    /* dca41 */ /* cmp edi, 0xD7 */
    /* dca47 */ if ((edi == 0xD7)) goto L_ext_dc970; /* outside */
    /* dca4d */ /* cmp edi, 0xDD */
    /* dca53 */ if ((edi != 0xDD)) goto L_ext_dca78; /* outside */
    /* dca55 */ /* cmp ecx, 0x2 */
    /* dca58 */ if ((ecx != 0x2)) goto L_ext_dc970; /* outside */
    /* dca5e */ *(u8*)(g_dfcf30) = 0x1;
    /* dca65 */ *(u32*)(g_dfcf10) &= 0x0;
    /* dca6c */ *(u32*)(g_dfcf20) &= 0x0;
    /* dca73 */ goto L_ext_dc970;
    /* dca78 */ /* cmp edi, 0xDF */
    /* dca7e */ if ((edi != 0xDF)) goto L_ext_dca98; /* outside */
    /* dca80 */ *(u32*)(g_dfd098) &= 0x0;
    /* dca87 */ rdi = (u64)&str_106779; /* "Item selection cleared" */
    /* dca8e */ fn_dbe20_ready(a0, a1, a2, a3, a4, a5);
    /* dca93 */ goto L_ext_dc970;
    /* dca98 */ /* cmp edi, 0xE7 */
    /* dca9e */ if ((edi != 0xE7)) goto L_ext_dcad3; /* outside */
    /* dcaa0 */ /* asm: ebx, ebx, 0x19 */
    /* dcaa3 */ ebx += *(u32*)(g_dfd0a0);
    /* dcaa9 */ /* cmp ebx, 0x1F4 */
    /* dcaaf */ if (((s32)ebx > (s32)0x1F4)) goto L_ext_dcac4; /* outside */
    /* dcab1 */ push(0x19);
    /* dcab3 */ pop(rax);
    /* dcab4 */ /* cmp ebx, eax */
    /* dcab6 */ if (((s32)ebx < (s32)eax)) ebx = eax;
    /* dcab9 */ *(u32*)(g_dfd0a0) = ebx;
    /* dcabf */ goto L_ext_dc970;
    /* dcac4 */ *(u32*)(g_dfd0a0) = 0x1F4;
    /* dcace */ goto L_ext_dc970;
    /* dcad3 */ /* cmp edi, 0xE8 */
    /* dcad9 */ if ((edi != 0xE8)) goto L_ext_dcb10; /* outside */
    /* dcadb */ /* asm: ebx, ebx, 0x14 */
    /* dcade */ ebx += *(u32*)(g_dfd0a4);
    /* dcae4 */ /* cmp ebx, 0x168 */
    /* dcaea */ if (((s32)ebx > (s32)0x168)) goto L_ext_dcb01; /* outside */
    /* dcaec */ eax = 0xA0;
    /* dcaf1 */ /* cmp ebx, eax */
    /* dcaf3 */ if (((s32)ebx < (s32)eax)) ebx = eax;
    /* dcaf6 */ *(u32*)(g_dfd0a4) = ebx;
    /* dcafc */ goto L_ext_dc970;
    /* dcb01 */ *(u32*)(g_dfd0a4) = 0x168;
    /* dcb0b */ goto L_ext_dc970;
    /* dcb10 */ /* cmp edi, 0xE9 */
    /* dcb16 */ if ((edi != 0xE9)) goto L_ext_dcb32; /* outside */
    /* dcb18 */ ebx += *(u32*)(g_dfd0a8);
    /* dcb1e */ push(0x4);
    /* dcb20 */ eax = (u64)(rbx + 0x4);
    /* dcb23 */ pop(rcx);
    /* dcb24 */ /* sign extend for idiv */
    /* dcb25 */ /* rax = rdx:rax s/ ecx */
    /* dcb27 */ *(u32*)(g_dfd0a8) = edx;
    /* dcb2d */ goto L_ext_dc970;
    /* dcb32 */ /* cmp edi, 0xEC */
    /* dcb38 */ if ((edi != 0xEC)) goto L_ext_dcb6a; /* outside */
    /* dcb3a */ ebx = (u64)(rbx rbx * 4);
    /* dcb3d */ ebx += *(u32*)(g_dfd0b4);
    /* dcb43 */ /* cmp ebx, 0x64 */
    /* dcb46 */ if (((s32)ebx > (s32)0x64)) goto L_ext_dcb5b; /* outside */
    /* dcb48 */ push(0x14);
    /* dcb4a */ pop(rax);
    /* dcb4b */ /* cmp ebx, eax */
    /* dcb4d */ if (((s32)ebx < (s32)eax)) ebx = eax;
    /* dcb50 */ *(u32*)(g_dfd0b4) = ebx;
    /* dcb56 */ goto L_ext_dc970;
    /* dcb5b */ *(u32*)(g_dfd0b4) = 0x64;
    /* dcb65 */ goto L_ext_dc970;
    /* dcb6a */ /* cmp edi, 0xF1 */
    /* dcb70 */ if ((edi != 0xF1)) goto L_ext_dcba5; /* outside */
    /* dcb72 */ /* asm: ebx, ebx, 0x19 */
    /* dcb75 */ ebx += *(u32*)(g_e1e0bc);
    /* dcb7b */ /* cmp ebx, 0x7D0 */
    /* dcb81 */ if (((s32)ebx > (s32)0x7D0)) goto L_ext_dcb96; /* outside */
    /* dcb83 */ push(0x64);
    /* dcb85 */ pop(rax);
    /* dcb86 */ /* cmp ebx, eax */
    /* dcb88 */ if (((s32)ebx < (s32)eax)) ebx = eax;
    /* dcb8b */ *(u32*)(g_e1e0bc) = ebx;
    /* dcb91 */ goto L_ext_dc970;
    /* dcb96 */ *(u32*)(g_e1e0bc) = 0x7D0;
    /* dcba0 */ goto L_ext_dc970;
    /* dcba5 */ /* cmp edi, 0xFC */
    /* dcbab */ if ((edi != 0xFC)) goto L_ext_dcbc9; /* outside */
    /* dcbad */ /* cmp ecx, 0x2 */
    /* dcbb0 */ if ((ecx != 0x2)) goto L_ext_dc970; /* outside */
    /* dcbb6 */ *(u8*)(g_dfcf00) = 0x1;
    /* dcbbd */ *(u32*)(g_dfcef0) &= 0x0;
    /* dcbc4 */ goto L_ext_dc970;
    /* dcbc9 */ eax ^= eax;
    /* dcbcb */ /* cmp edi, 0xFD */
    /* dcbd1 */ al = ((edi == 0xFD) ? 1 : 0); /* sete */
    /* dcbd4 */ rsp += 0x18;
    /* dcbd8 */ pop(rbx);
    /* dcbd9 */ pop(rbp);
    /* dcbda */ return rax;
}
