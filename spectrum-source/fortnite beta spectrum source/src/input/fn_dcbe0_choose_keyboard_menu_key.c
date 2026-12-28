// fn_dcbe0_choose_keyboard_menu_key
// address 0xdcbe0  size 0x164  instructions 87
// callers: fn_de790
// calls:   fn_d8600, fn_d8690, fn_dbe50_binding_cancelled, fn_dbe70
// str 0x1065c8 "Gamepad_RightShoulder"
// str 0x1065de "Gamepad_FaceButton_Left"
// str 0x106790 "Press a button to bind"
// str 0x1067a7 "Escape"
// str 0x1067ae "Release this button to confirm"
// str 0x1067cd "Choose a keyboard menu key"
// global g_108850 (width 8)
// global g_141970 (width 8)
// global g_d935f0 (width 8)
// global g_d93b2c (width 4)
// global g_d93b30 (width 4)
// global g_d93b34 (width 4)
// global g_d93b38 (width 1)
// global g_dfcfb0 (width 8)
// global g_dfd03c (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dcbe0_choose_keyboard_menu_key(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dcbe0 */ /* cmp *(u8*)(g_d93b38), 0x0 */
    /* dcbe7 */ if ((*(u8*)(g_d93b38) == 0x0)) goto L_dcc10;
    /* dcbe9 */ /* cmp *(u32*)(g_d93b30), edi */
    /* dcbef */ if ((*(u32*)(g_d93b30) != edi)) goto L_ext_dcd44; /* outside */
    /* dcbf5 */ esi--;
    /* dcbf7 */ if (/* ne */ flags) goto L_ext_dcd44; /* outside */
    /* dcbfd */ *(u8*)(g_d93b38) = 0x0;
    /* dcc04 */ rdi = (u64)&str_106790; /* "Press a button to bind" */
    /* dcc0b */ goto L_dccb2;

    L_dcc10:
    /* dcc10 */ push(rbx);
    /* dcc11 */ r11d = esi;
    /* dcc14 */ r10d = edi;
    /* dcc17 */ /* test esi, esi */
    /* dcc19 */ if (((esi & esi) != 0)) goto L_dcc43;
    /* dcc1b */ eax = r10d;
    /* dcc1e */ rdx = (u64)&g_108850;
    /* dcc25 */ rsi = (u64)&str_1067a7; /* "Escape" */
    /* dcc2c */ /* asm: rax, rax, 0x18 */
    /* dcc30 */ rdi = *(u64*)(rdx rax);
    /* dcc34 */ fn_d8600(a0, a1, a2, a3, a4, a5);
    /* dcc39 */ /* test al, al */
    /* dcc3b */ if (((al & al) == 0)) goto L_dcc43;
    /* dcc3d */ pop(rbx);
    /* dcc3e */ return fn_dbe50_binding_cancelled(a0, a1, a2, a3, a4, a5); /* tail */

    L_dcc43:
    /* dcc43 */ rdi = (u64)&str_1065c8; /* "Gamepad_RightShoulder" */
    /* dcc4a */ fn_d8690(a0, a1, a2, a3, a4, a5);
    /* dcc4f */ ebx = eax;
    /* dcc51 */ /* test r11d, r11d */
    /* dcc54 */ if (((r11d & r11d) != 0)) goto L_dccb7;
    /* dcc56 */ /* cmp ebx, -0x1 */
    /* dcc59 */ if ((ebx == -0x1)) goto L_dcc9e;
    /* dcc5b */ rdi = (u64)&str_1065de; /* "Gamepad_FaceButton_Left" */
    /* dcc62 */ fn_d8690(a0, a1, a2, a3, a4, a5);
    /* dcc67 */ /* cmp eax, -0x1 */
    /* dcc6a */ if ((eax == -0x1)) goto L_dcca3;
    /* dcc6c */ rdx = (u64)&g_d935f0;
    /* dcc73 */ /* cmp *(u8*)(rdx rbx + 0x170), 0x0 */
    /* dcc7b */ if ((*(u8*)(rdx rbx + 0x170) == 0x0)) goto L_dcca3;
    /* dcc7d */ eax = eax;
    /* dcc7f */ /* cmp *(u8*)(rdx rax + 0x170), 0x0 */
    /* dcc87 */ if ((*(u8*)(rdx rax + 0x170) == 0x0)) goto L_dcca3;
    /* dcc89 */ fn_dbe50_binding_cancelled(a0, a1, a2, a3, a4, a5);
    /* dcc8e */ rax = *(u64*)(g_141970);
    /* dcc95 */ *(u8*)(rax) = 0x0;
    /* dcc98 */ pop(rbx);
    /* dcc99 */ return fn_da380(a0, a1, a2, a3, a4, a5); /* tail */

    L_dcc9e:
    /* dcc9e */ /* test r11d, r11d */
    /* dcca1 */ if (((r11d & r11d) != 0)) goto L_dccb7;

    L_dcca3:
    /* dcca3 */ *(u32*)(g_d93b34) = r10d;
    /* dccaa */ rdi = (u64)&str_1067ae; /* "Release this button to confirm" */

    L_dccb1:
    /* dccb1 */ pop(rbx);

    L_dccb2:
    /* dccb2 */ return fn_dbe20_ready(a0, a1, a2, a3, a4, a5); /* tail */

    L_dccb7:
    /* dccb7 */ r11d--;
    /* dccba */ if (/* ne */ flags) goto L_dcd42;
    /* dccc0 */ /* cmp r10d, *(u32*)(g_d93b34) */
    /* dccc7 */ if ((r10d != *(u32*)(g_d93b34))) goto L_dcd42;
    /* dccc9 */ eax = *(u32*)(g_d93b2c);
    /* dcccf */ rdx = (u64)&g_108850;
    /* dccd6 */ /* cmp eax, 0x2 */
    /* dccd9 */ if ((eax != 0x2)) goto L_dccef;
    /* dccdb */ /* asm: rax, r10, 0x18 */
    /* dccdf */ rdi = (u64)&str_1067cd; /* "Choose a keyboard menu key" */
    /* dcce6 */ /* cmp *(u32*)(rdx rax + 0x10), 0x1 */
    /* dcceb */ if ((*(u32*)(rdx rax + 0x10) == 0x1)) goto L_dcd21;
    /* dcced */ goto L_dccb1;

    L_dccef:
    /* dccef */ /* cmp eax, 0x1 */
    /* dccf2 */ if (((s32)eax > (s32)0x1)) goto L_dcd21;
    /* dccf4 */ /* asm: r10, r10, 0x18 */
    /* dccf8 */ rcx = (s32)eax;
    /* dccfb */ r8 = (u64)&g_dfcfb0;
    /* dcd02 */ rax = rcx;
    /* dcd05 */ rax <<= 0x6;
    /* dcd09 */ rsi = *(u64*)(rdx r10);
    /* dcd0d */ rdi = (u64)(r8 rax + 0xC);
    /* dcd12 */ fn_dbe70(a0, a1, a2, a3, a4, a5);
    /* dcd17 */ *(u32*)(r8 rcx * 4) = 0x1;
    /* dcd1f */ goto L_dcd35;

    L_dcd21:
    /* dcd21 */ /* asm: r10, r10, 0x18 */
    /* dcd25 */ rdi = (u64)&g_dfd03c;
    /* dcd2c */ rsi = *(u64*)(rdx r10);
    /* dcd30 */ fn_dbe70(a0, a1, a2, a3, a4, a5);

    L_dcd35:
    /* dcd35 */ *(u32*)(g_d93b2c) |= 0xFFFFFFFF;
    /* dcd3c */ pop(rbx);
    /* dcd3d */ return fn_dc870_data_goldhen_spectrum_input_bin(a0, a1, a2, a3, a4, a5); /* tail */

    L_dcd42:
    /* dcd42 */ pop(rbx);
    /* dcd43 */ return rax;
    /* dcd44 */ return rax;
}
