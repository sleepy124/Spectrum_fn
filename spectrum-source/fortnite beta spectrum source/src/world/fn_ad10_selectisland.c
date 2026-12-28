// fn_ad10_selectisland
// address 0xad10  size 0x147  instructions 80
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_15a90, fn_6200, fn_bfe0, fn_cc0, fn_cc00, imp_-1590
// str 0x336d7 "SelectIsland"
// global g_3b72f (width 8)
// global g_3c3c9 (width 8)
// global g_3d28c (width 8)
// global g_3debb (width 8)
// global g_41830 (width 8)
// global g_4e520 (width 8)
// global g_4e620 (width 8)
// global g_4e628 (width 8)
// global g_4e630 (width 8)
// global g_4e638 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ad10_selectisland(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0ad10 */ push(rbp);
    /* 0ad11 */ rbp = rsp;
    /* 0ad14 */ rsp -= 0x50;
    /* 0ad18 */ *(u64*)(rbp - 0x10) = rdi;
    /* 0ad1c */ *(u64*)(rbp - 0x18) = rsi;
    /* 0ad20 */ *(u32*)(rbp - 0x1C) = edx;
    /* 0ad23 */ rdi = (u64)&g_3c3c9;
    /* 0ad2a */ fn_bfe0(a0, a1, a2, a3, a4, a5);
    /* 0ad2f */ *(u64*)(rbp - 0x28) = rax;
    /* 0ad33 */ rdi = (u64)&g_3d28c;
    /* 0ad3a */ rsi = (u64)&str_336d7; /* "SelectIsland" */
    /* 0ad41 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0ad46 */ *(u64*)(rbp - 0x30) = rax;
    /* 0ad4a */ imp_-1590(a0, a1, a2, a3, a4, a5);
    /* 0ad4f */ *(u64*)(rbp - 0x38) = rax;
    /* 0ad53 */ rdi = *(u64*)(rbp - 0x10);
    /* 0ad57 */ rdx = *(u64*)(rbp - 0x28);
    /* 0ad5b */ rcx = *(u64*)(rbp - 0x30);
    /* 0ad5f */ r8 = *(u64*)(rbp - 0x38);
    /* 0ad63 */ rsi = (u64)&g_3debb;
    /* 0ad6a */ al = 0x0;
    /* 0ad6c */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0ad71 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 0ad76 */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_ad86;
    /* 0ad78 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 0ad7d */ if ((*(u64*)(rbp - 0x30) == 0x0)) goto L_ad86;
    /* 0ad7f */ /* cmp *(u64*)(rbp - 0x38), 0x0 */
    /* 0ad84 */ if ((*(u64*)(rbp - 0x38) != 0x0)) goto L_ad8f;

    L_ad86:
    /* 0ad86 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0ad8a */ goto L_ext_ae57;

    L_ad8f:
    /* 0ad8f */ rsi = *(u64*)(rbp - 0x18);
    /* 0ad93 */ rdi = (u64)&g_4e520;
    /* 0ad9a */ edx = 0x80;
    /* 0ad9f */ fn_cc0(a0, a1, a2, a3, a4, a5);
    /* 0ada4 */ *(u32*)(rbp - 0x3C) = 0x0;

    L_adab:
    /* 0adab */ rcx = (s32)*(u32*)(rbp - 0x3C);
    /* 0adaf */ rax = (u64)&g_4e520;
    /* 0adb6 */ /* cmp *(u16*)(rax rcx * 2), 0x0 */
    /* 0adbb */ if ((*(u16*)(rax rcx * 2) == 0x0)) goto L_adc8;
    /* 0adbd */ eax = *(u32*)(rbp - 0x3C);
    /* 0adc0 */ eax += 0x1;
    /* 0adc3 */ *(u32*)(rbp - 0x3C) = eax;
    /* 0adc6 */ goto L_adab;

    L_adc8:
    /* 0adc8 */ rdi = (u64)&g_4e620;
    /* 0adcf */ esi ^= esi;
    /* 0add1 */ edx = 0x30;
    /* 0add6 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0addb */ rax = *(u64*)(rbp - 0x38);
    /* 0addf */ *(u64*)(g_4e620) = rax;
    /* 0ade6 */ rax = (u64)&g_4e520;
    /* 0aded */ *(u64*)(rbp - 0x50) = rax;
    /* 0adf1 */ eax = *(u32*)(rbp - 0x3C);
    /* 0adf4 */ eax += 0x1;
    /* 0adf7 */ *(u32*)(rbp - 0x48) = eax;
    /* 0adfa */ eax = *(u32*)(rbp - 0x3C);
    /* 0adfd */ eax += 0x1;
    /* 0ae00 */ *(u32*)(rbp - 0x44) = eax;
    /* 0ae03 */ rax = *(u64*)(rbp - 0x50);
    /* 0ae07 */ *(u64*)(g_4e628) = rax;
    /* 0ae0e */ rax = *(u64*)(rbp - 0x48);
    /* 0ae12 */ *(u64*)(g_4e630) = rax;
    /* 0ae19 */ eax = *(u32*)(rbp - 0x1C);
    /* 0ae1c */ *(u32*)(g_4e638) = eax;
    /* 0ae22 */ rax = *(u64*)(g_41830);
    /* 0ae29 */ rdi = *(u64*)(rbp - 0x28);
    /* 0ae2d */ rsi = *(u64*)(rbp - 0x30);
    /* 0ae31 */ rdx = (u64)&g_4e620;
    /* 0ae38 */ call rax;
    /* 0ae3a */ rdi = *(u64*)(rbp - 0x10);
    /* 0ae3e */ rdx = *(u64*)(rbp - 0x18);
    /* 0ae42 */ ecx = *(u32*)(rbp - 0x1C);
    /* 0ae45 */ rsi = (u64)&g_3b72f;
    /* 0ae4c */ al = 0x0;
    /* 0ae4e */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0ae53 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 0ae57 */ al = *(u8*)(rbp - 0x1);
    /* 0ae5a */ al &= 0x1;
    /* 0ae5c */ rsp += 0x50;
    /* 0ae60 */ pop(rbp);
    /* 0ae61 */ return rax;
}
