// fn_dc60_displayname
// address 0xdc60  size 0xad  instructions 113
// callers: fn_6ba0
// calls:   fn_15ab0, fn_15b20, fn_15ba0
// str 0x32196 "name="
// str 0x332e4 "displayname:"
// str 0x336a0 "displayname="
// global g_3c220 (width 8)
// global g_3cdfc (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dc60_displayname(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0dc60 */ push(rbp);
    /* 0dc61 */ rbp = rsp;
    /* 0dc64 */ rsp -= 0x30;
    /* 0dc68 */ *(u64*)(rbp - 0x10) = rdi;
    /* 0dc6c */ *(u64*)(rbp - 0x18) = rsi;
    /* 0dc70 */ *(u32*)(rbp - 0x1C) = edx;
    /* 0dc73 */ *(u64*)(rbp - 0x28) = 0x0;
    /* 0dc7b */ rdi = *(u64*)(rbp - 0x10);
    /* 0dc7f */ rsi = (u64)&str_336a0; /* "displayname=" */
    /* 0dc86 */ edx = 0xC;
    /* 0dc8b */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 0dc90 */ /* cmp eax, 0x0 */
    /* 0dc93 */ if ((eax != 0x0)) goto L_dca3;
    /* 0dc95 */ rax = *(u64*)(rbp - 0x10);
    /* 0dc99 */ rax += 0xC;
    /* 0dc9d */ *(u64*)(rbp - 0x28) = rax;
    /* 0dca1 */ goto L_ext_dd0f;

    L_dca3:
    /* 0dca3 */ rdi = *(u64*)(rbp - 0x10);
    /* 0dca7 */ rsi = (u64)&str_332e4; /* "displayname:" */
    /* 0dcae */ edx = 0xC;
    /* 0dcb3 */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 0dcb8 */ /* cmp eax, 0x0 */
    /* 0dcbb */ if ((eax != 0x0)) goto L_dccb;
    /* 0dcbd */ rax = *(u64*)(rbp - 0x10);
    /* 0dcc1 */ rax += 0xC;
    /* 0dcc5 */ *(u64*)(rbp - 0x28) = rax;
    /* 0dcc9 */ goto L_ext_dd0d;

    L_dccb:
    /* 0dccb */ rdi = *(u64*)(rbp - 0x10);
    /* 0dccf */ rsi = (u64)&str_32196; /* "name=" */
    /* 0dcd6 */ edx = 0x5;
    /* 0dcdb */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 0dce0 */ /* cmp eax, 0x0 */
    /* 0dce3 */ if ((eax == 0x0)) goto L_dcff;
    /* 0dce5 */ rdi = *(u64*)(rbp - 0x10);
    /* 0dce9 */ rsi = (u64)&g_3cdfc;
    /* 0dcf0 */ edx = 0x5;
    /* 0dcf5 */ fn_15b20(a0, a1, a2, a3, a4, a5);
    /* 0dcfa */ /* cmp eax, 0x0 */
    /* 0dcfd */ if ((eax != 0x0)) goto L_dd0b;

    L_dcff:
    /* 0dcff */ rax = *(u64*)(rbp - 0x10);
    /* 0dd03 */ rax += 0x5;
    /* 0dd07 */ *(u64*)(rbp - 0x28) = rax;

    L_dd0b:
    /* 0dd0b */ goto L_ext_dd0d;
    /* 0dd0d */ goto L_ext_dd0f;
    /* 0dd0f */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 0dd14 */ if ((*(u64*)(rbp - 0x28) != 0x0)) goto L_ext_dd23; /* outside */
    /* 0dd16 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 0dd1e */ goto L_ext_ddea;
    /* 0dd23 */ goto L_ext_dd25;
    /* 0dd25 */ rax = *(u64*)(rbp - 0x28);
    /* 0dd29 */ eax = (s8)*(u8*)(rax);
    /* 0dd2c */ /* cmp eax, 0x20 */
    /* 0dd2f */ if ((eax != 0x20)) goto L_ext_dd3f; /* outside */
    /* 0dd31 */ rax = *(u64*)(rbp - 0x28);
    /* 0dd35 */ rax += 0x1;
    /* 0dd39 */ *(u64*)(rbp - 0x28) = rax;
    /* 0dd3d */ goto L_ext_dd25;
    /* 0dd3f */ rax = *(u64*)(rbp - 0x28);
    /* 0dd43 */ eax = (s8)*(u8*)(rax);
    /* 0dd46 */ /* cmp eax, 0x22 */
    /* 0dd49 */ if ((eax != 0x22)) goto L_ext_dd57; /* outside */
    /* 0dd4b */ rax = *(u64*)(rbp - 0x28);
    /* 0dd4f */ rax += 0x1;
    /* 0dd53 */ *(u64*)(rbp - 0x28) = rax;
    /* 0dd57 */ rdi = *(u64*)(rbp - 0x18);
    /* 0dd5b */ rsi = (s32)*(u32*)(rbp - 0x1C);
    /* 0dd5f */ rcx = *(u64*)(rbp - 0x28);
    /* 0dd63 */ rdx = (u64)&g_3c220;
    /* 0dd6a */ al = 0x0;
    /* 0dd6c */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0dd71 */ rdi = *(u64*)(rbp - 0x18);
    /* 0dd75 */ fn_15ba0(a0, a1, a2, a3, a4, a5);
    /* 0dd7a */ *(u32*)(rbp - 0x2C) = eax;
    /* 0dd7d */ eax ^= eax;
    /* 0dd7f */ /* cmp *(u32*)(rbp - 0x2C), 0x0 */
    /* 0dd83 */ *(u8*)(rbp - 0x2D) = al;
    /* 0dd86 */ if (/* e */ flags) goto L_ext_ddc3; /* outside */
    /* 0dd88 */ rax = *(u64*)(rbp - 0x18);
    /* 0dd8c */ ecx = *(u32*)(rbp - 0x2C);
    /* 0dd8f */ ecx -= 0x1;
    /* 0dd92 */ rcx = (s32)ecx;
    /* 0dd95 */ ecx = (s8)*(u8*)(rax rcx);
    /* 0dd99 */ al = 0x1;
    /* 0dd9b */ /* cmp ecx, 0x22 */
    /* 0dd9e */ *(u8*)(rbp - 0x2E) = al;
    /* 0dda1 */ if (/* e */ flags) goto L_ext_ddbd; /* outside */
    /* 0dda3 */ rax = *(u64*)(rbp - 0x18);
    /* 0dda7 */ ecx = *(u32*)(rbp - 0x2C);
    /* 0ddaa */ ecx -= 0x1;
    /* 0ddad */ rcx = (s32)ecx;
    /* 0ddb0 */ eax = (s8)*(u8*)(rax rcx);
    /* 0ddb4 */ /* cmp eax, 0x20 */
    /* 0ddb7 */ al = ((eax == 0x20) ? 1 : 0); /* sete */
    /* 0ddba */ *(u8*)(rbp - 0x2E) = al;
    /* 0ddbd */ al = *(u8*)(rbp - 0x2E);
    /* 0ddc0 */ *(u8*)(rbp - 0x2D) = al;
    /* 0ddc3 */ al = *(u8*)(rbp - 0x2D);
    /* 0ddc6 */ /* test al, 0x1 */
    /* 0ddc8 */ if (((al & 0x1) != 0)) goto L_ext_ddcc; /* outside */
    /* 0ddca */ goto L_ext_dde2;
    /* 0ddcc */ rax = *(u64*)(rbp - 0x18);
    /* 0ddd0 */ ecx = *(u32*)(rbp - 0x2C);
    /* 0ddd3 */ ecx += -0x1;
    /* 0ddd6 */ *(u32*)(rbp - 0x2C) = ecx;
    /* 0ddd9 */ rcx = (s32)ecx;
    /* 0dddc */ *(u8*)(rax rcx) = 0x0;
    /* 0dde0 */ goto L_ext_dd7d;
    /* 0dde2 */ rax = *(u64*)(rbp - 0x18);
    /* 0dde6 */ *(u64*)(rbp - 0x8) = rax;
    /* 0ddea */ rax = *(u64*)(rbp - 0x8);
    /* 0ddee */ rsp += 0x30;
    /* 0ddf2 */ pop(rbp);
    /* 0ddf3 */ return rax;
}
