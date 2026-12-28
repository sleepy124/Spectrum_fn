// fn_6ad7d_top_left
// address 0x6ad7d  size 0x747de  instructions 219
// callers: fn_13fd0, fn_df920_advanced_tabs
// calls:   fn_6f32d, fn_6f366, fn_86f0_mesh_loadable_yet_mounting_s, fn_d86c0, fn_da7f0, fn_dc070
// str 0x739a3 "Master"
// str 0x739aa "Unlimited"
// str 0x739bd "Type..."
// str 0x739c5 "%.2fx"
// str 0x739cb "%.1f"
// str 0x739d0 "%.0fm"
// str 0x739d6 "%.0f"
// str 0x739db "%.1fm"
// str 0x739e1 "Run >"
// str 0x77950 "Teal"
// str 0x779b0 "Cross"
// str 0x779f0 "Top left"
// str 0x77c10 "Crosshair"
// str 0x77ee0 "Normal"
// str 0x77fb0 "Head"
// str 0x78010 "Center"
// global g_3d810 (width 8)
// global g_739b4 (width 8)
// global g_739b8 (width 8)
// global g_739bc (width 8)
// global g_73fe8 (width 8)
// global g_74060 (width 8)
// global g_778a0 (width 8)
// global g_77990 (width 8)
// global g_77a50 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6ad7d_top_left(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6ad7d */ goto L_df330;
    /* 6ad82 */ push(r10);
    /* 6ad84 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6ad89 */ ebx = *(u32*)(rdi + 0x10);
    /* 6ad8c */ *(u8*)(rsi) = 0x0;
    /* 6ad8f */ /* cmp ebx, 0xA7 */
    /* 6ad95 */ if ((ebx != 0xA7)) goto L_6adb0;
    /* 6ad97 */ /* asm: xmm0, dword ptr [rax + 0xf8e4] */
    /* 6ad9f */ rdx = (u64)&str_739c5; /* "%.2fx" */
    /* 6ada6 */ /* asm: xmm0, qword ptr [rip + 0x92b2] */
    /* 6adae */ goto L_6ade7;

    L_6adb0:
    /* 6adb0 */ /* cmp ebx, 0xA3 */
    /* 6adb6 */ if ((ebx != 0xA3)) goto L_6adc8;
    /* 6adb8 */ rdx = (s32)*(u32*)(rax + 0xF8B4);
    /* 6adbf */ rax = (u64)&str_78010; /* "Center" */
    /* 6adc6 */ goto L_6ae19;

    L_6adc8:
    /* 6adc8 */ /* cmp ebx, 0xA4 */
    /* 6adce */ if ((ebx != 0xA4)) goto L_6adf8;
    /* 6add0 */ /* asm: xmm0, dword ptr [rax + 0xf8b8] */

    L_6add8:
    /* 6add8 */ /* asm: xmm0, qword ptr [rip + 0x9208] */
    /* 6ade0 */ rdx = (u64)&str_739cb; /* "%.1f" */

    L_6ade7:
    /* 6ade7 */ push(0x40);
    /* 6ade9 */ rdi = rbp;
    /* 6adec */ pop(rsi);
    /* 6aded */ al = 0x1;
    /* 6adef */ pop(r9);
    /* 6adf1 */ pop(rbx);
    /* 6adf2 */ pop(rbp);
    /* 6adf3 */ goto L_ext_1c9b0;

    L_6adf8:
    /* 6adf8 */ /* cmp ebx, 0xA1 */
    /* 6adfe */ if ((ebx != 0xA1)) goto L_6ae22;
    /* 6ae00 */ /* cmp *(u32*)(rax + 0x28), 0x1 */
    /* 6ae04 */ edx = 0x2B54;
    /* 6ae09 */ /* asm: rdx, -1 */
    /* 6ae0d */ rdx = (s32)*(u32*)(rax rdx * 4 + 0x4);
    /* 6ae12 */ rax = (u64)&g_778a0;

    L_6ae19:
    /* 6ae19 */ rsi = (u64)(rax rdx * 8);
    /* 6ae1d */ goto L_6b103;

    L_6ae22:
    /* 6ae22 */ /* cmp ebx, 0x99 */
    /* 6ae28 */ if ((ebx != 0x99)) goto L_6ae37;
    /* 6ae2a */ /* asm: xmm0, dword ptr [rax + 0x6360] */
    /* 6ae32 */ goto L_6aecb;

    L_6ae37:
    /* 6ae37 */ /* cmp ebx, 0x9D */
    /* 6ae3d */ if ((ebx != 0x9D)) goto L_6ae4a;
    /* 6ae3f */ esi = *(u32*)(rax + 0x6370);
    /* 6ae45 */ goto L_6b04d;

    L_6ae4a:
    /* 6ae4a */ /* cmp ebx, 0x65 */
    /* 6ae4d */ if ((ebx != 0x65)) goto L_6ae68;
    /* 6ae4f */ eax = *(u32*)(rax + 0xCC);
    /* 6ae55 */ rdx = (u64)&str_77fb0; /* "Head" */
    /* 6ae5c */ eax &= 0x3;
    /* 6ae5f */ rsi = (u64)(rdx rax * 8);
    /* 6ae63 */ goto L_6b103;

    L_6ae68:
    /* 6ae68 */ /* cmp ebx, 0x6C */
    /* 6ae6b */ if ((ebx != 0x6C)) goto L_6ae7a;
    /* 6ae6d */ rdx = (s32)*(u32*)(rax + 0x28);
    /* 6ae71 */ rax = (u64)&str_77ee0; /* "Normal" */
    /* 6ae78 */ goto L_6ae19;

    L_6ae7a:
    /* 6ae7a */ /* cmp ebx, 0x6F */
    /* 6ae7d */ if ((ebx != 0x6F)) goto L_6ae8c;
    /* 6ae7f */ /* asm: xmm0, dword ptr [rax + 0x140] */
    /* 6ae87 */ goto L_6b07f;

    L_6ae8c:
    /* 6ae8c */ edx = (u64)(rbx - 0x8B);
    /* 6ae92 */ /* cmp edx, 0x4 */
    /* 6ae95 */ if (((u32)edx <= (u32)0x4)) goto L_6ae9e;
    /* 6ae97 */ /* cmp ebx, 0x71 */
    /* 6ae9a */ if ((ebx != 0x71)) goto L_6aef0;
    /* 6ae9c */ goto L_6aea3;

    L_6ae9e:
    /* 6ae9e */ /* cmp ebx, 0x71 */
    /* 6aea1 */ if ((ebx != 0x71)) goto L_6aeba;

    L_6aea3:
    /* 6aea3 */ eax = *(u32*)(rax + 0x19C);
    /* 6aea9 */ rsi = (u64)&str_739aa; /* "Unlimited" */
    /* 6aeb0 */ /* test eax, eax */
    /* 6aeb2 */ if (((eax & eax) == 0)) goto L_6b103;
    /* 6aeb8 */ goto L_6aec7;

    L_6aeba:
    /* 6aeba */ edx = ebx;
    /* 6aebc */ eax = *(u32*)(rax rdx * 4 + 0x609C);
    /* 6aec3 */ /* test eax, eax */
    /* 6aec5 */ if (((eax & eax) == 0)) goto L_6aed7;

    L_6aec7:
    /* 6aec7 */ /* asm: xmm0, eax */

    L_6aecb:
    /* 6aecb */ rdx = (u64)&str_739d0; /* "%.0fm" */
    /* 6aed2 */ goto L_6ade7;

    L_6aed7:
    /* 6aed7 */ /* cmp ebx, 0x8F */
    /* 6aedd */ rsi = (u64)&str_739a3; /* "Master" */
    /* 6aee4 */ rax = (u64)&g_739b4;
    /* 6aeeb */ goto L_6afca;

    L_6aef0:
    /* 6aef0 */ /* cmp ebx, 0x69 */
    /* 6aef3 */ if ((ebx != 0x69)) goto L_6af05;
    /* 6aef5 */ rdx = (s32)*(u32*)(rax + 0x1C);
    /* 6aef9 */ rax = (u64)&g_77990;
    /* 6af00 */ goto L_6ae19;

    L_6af05:
    /* 6af05 */ /* cmp ebx, 0x6A */
    /* 6af08 */ if ((ebx != 0x6A)) goto L_6af10;
    /* 6af0a */ rdx = (s32)*(u32*)(rax + 0x20);
    /* 6af0e */ goto L_6af2b;

    L_6af10:
    /* 6af10 */ edx = (u64)(rbx - 0x73);
    /* 6af13 */ /* cmp edx, 0x1 */
    /* 6af16 */ if (((u32)edx > (u32)0x1)) goto L_6af37;
    /* 6af18 */ edx = *(u32*)(rax + 0x1A8);
    /* 6af1e */ /* cmp ebx, 0x73 */
    /* 6af21 */ if ((ebx == 0x73)) edx = *(u32*)(rax + 0x1A4);
    /* 6af28 */ rdx = (s32)edx;

    L_6af2b:
    /* 6af2b */ rax = (u64)&str_77950; /* "Teal" */
    /* 6af32 */ goto L_6ae19;

    L_6af37:
    /* 6af37 */ edx = (u64)(rbx - 0x75);
    /* 6af3a */ edx &= 0xFFFFFFFB;
    /* 6af3d */ if (/* e */ flags) goto L_6af51;
    /* 6af3f */ /* cmp ebx, 0x7E */
    /* 6af42 */ if ((ebx != 0x7E)) goto L_6af70;
    /* 6af44 */ /* asm: xmm0, dword ptr [rax + 0x1d0] */
    /* 6af4c */ goto L_6add8;

    L_6af51:
    /* 6af51 */ /* cmp ebx, 0x75 */
    /* 6af54 */ if ((ebx != 0x75)) goto L_6af63;
    /* 6af56 */ /* asm: xmm0, dword ptr [rax + 0x1ac] */
    /* 6af5e */ goto L_6add8;

    L_6af63:
    /* 6af63 */ /* asm: xmm0, dword ptr [rax + 0x1bc] */
    /* 6af6b */ goto L_6add8;

    L_6af70:
    /* 6af70 */ /* cmp ebx, 0x7B */
    /* 6af73 */ if ((ebx != 0x7B)) goto L_6af88;
    /* 6af75 */ rdx = (s32)*(u32*)(rax + 0x1C4);
    /* 6af7c */ rax = (u64)&str_779b0; /* "Cross" */
    /* 6af83 */ goto L_6ae19;

    L_6af88:
    /* 6af88 */ edx = (u64)(rbx - 0x7C);
    /* 6af8b */ /* cmp edx, 0x1 */
    /* 6af8e */ if (((u32)edx > (u32)0x1)) goto L_6afa9;
    /* 6af90 */ edx = *(u32*)(rax + 0x1CC);
    /* 6af96 */ /* cmp ebx, 0x7C */
    /* 6af99 */ if ((ebx == 0x7C)) edx = *(u32*)(rax + 0x1C8);
    /* 6afa0 */ /* asm: xmm0, edx */
    /* 6afa4 */ goto L_6b07f;

    L_6afa9:
    /* 6afa9 */ /* cmp ebx, 0x7F */
    /* 6afac */ if ((ebx != 0x7F)) goto L_6afd3;
    /* 6afae */ rcx = (s32)*(u32*)(rax + 0x1D4);
    /* 6afb5 */ rdx = (u64)&str_77950; /* "Teal" */
    /* 6afbc */ rax = (u64)&g_739b8;
    /* 6afc3 */ rsi = (u64)(rdx rcx * 8);
    /* 6afc7 */ /* cmp ecx, 0x7 */

    L_6afca:
    /* 6afca */ if ((ecx == 0x7)) rsi = rax;
    /* 6afce */ goto L_6b103;

    L_6afd3:
    /* 6afd3 */ /* cmp ebx, 0x80 */
    /* 6afd9 */ if ((ebx != 0x80)) goto L_6aff5;
    /* 6afdb */ rsi = (s32)*(u32*)(rax + 0x6210);
    /* 6afe2 */ rax = (u64)&str_77c10; /* "Crosshair" */
    /* 6afe9 */ rsi <<= 0x4;
    /* 6afed */ rsi += rax;
    /* 6aff0 */ goto L_6b103;

    L_6aff5:
    /* 6aff5 */ /* cmp ebx, 0x86 */
    /* 6affb */ if ((ebx != 0x86)) goto L_6b019;
    /* 6affd */ /* asm: xmm0, dword ptr [rax + 0x6228] */
    /* 6b005 */ rdx = (u64)&str_739db; /* "%.1fm" */
    /* 6b00c */ /* asm: xmm0, qword ptr [rip + 0x8fd4] */
    /* 6b014 */ goto L_6ade7;

    L_6b019:
    /* 6b019 */ /* cmp ebx, 0x68 */
    /* 6b01c */ if ((ebx != 0x68)) goto L_6b028;
    /* 6b01e */ xmm0 = *(f64*)(rax + 0xE0);
    /* 6b026 */ goto L_6b07f;

    L_6b028:
    /* 6b028 */ /* cmp ebx, 0x89 */
    /* 6b02e */ if ((ebx != 0x89)) goto L_6b03f;
    /* 6b030 */ esi = *(u32*)(rax + 0x62C0);
    /* 6b036 */ rdi = (u64)&str_779f0; /* "Top left" */
    /* 6b03d */ goto L_6b054;

    L_6b03f:
    /* 6b03f */ /* cmp ebx, 0x94 */
    /* 6b045 */ if ((ebx != 0x94)) goto L_6b060;
    /* 6b047 */ esi = *(u32*)(rax + 0x62EC);

    L_6b04d:
    /* 6b04d */ rdi = (u64)&g_77a50;

    L_6b054:
    /* 6b054 */ fn_6f32d(a0, a1, a2, a3, a4, a5);
    /* 6b059 */ /* asm: rsi, rax */
    /* 6b05b */ goto L_6b103;

    L_6b060:
    /* 6b060 */ edx = (u64)(rbx - 0x87);
    /* 6b066 */ /* cmp edx, 0x3 */
    /* 6b069 */ if (((u32)edx <= (u32)0x3)) goto L_6b073;
    /* 6b06b */ /* cmp ebx, 0x95 */
    /* 6b071 */ if ((ebx != 0x95)) goto L_6b08b;

    L_6b073:
    /* 6b073 */ rbx = (s32)ebx;
    /* 6b076 */ /* asm: xmm0, dword ptr [rax + rbx*4 + 0x609c] */

    L_6b07f:
    /* 6b07f */ rdx = (u64)&str_739d6; /* "%.0f" */
    /* 6b086 */ goto L_6ade7;

    L_6b08b:
    /* 6b08b */ eax = *(u32*)(rdi);
    /* 6b08d */ /* cmp eax, 0x2 */
    /* 6b090 */ if ((eax != 0x2)) goto L_6b0a0;
    /* 6b092 */ push(0x40);
    /* 6b094 */ edi = ebx;
    /* 6b096 */ pop(rdx);
    /* 6b097 */ pop(r8);
    /* 6b099 */ pop(rbx);
    /* 6b09a */ pop(rbp);
    /* 6b09b */ goto L_ext_1aed0;

    L_6b0a0:
    /* 6b0a0 */ rsi = (u64)&str_739e1; /* "Run >" */
    /* 6b0a7 */ /* cmp eax, 0x3 */
    /* 6b0aa */ if ((eax != 0x3)) goto L_6b103;
    /* 6b0ac */ edi = ebx;
    /* 6b0ae */ fn_86f0_mesh_loadable_yet_mounting_s(a0, a1, a2, a3, a4, a5);
    /* 6b0b3 */ /* cmp ebx, 0x1C */
    /* 6b0b6 */ if ((ebx != 0x1C)) goto L_6b0c8;
    /* 6b0b8 */ rsi = (u64)&g_3d810;
    /* 6b0bf */ rsi += 0xB630;
    /* 6b0c6 */ goto L_6b0e7;

    L_6b0c8:
    /* 6b0c8 */ rsi = (u64)&g_739bc;
    /* 6b0cf */ /* cmp eax, 0x1F */
    /* 6b0d2 */ if (((u32)eax > (u32)0x1F)) goto L_6b0e7;
    /* 6b0d4 */ /* asm: eax, eax, 0x78 */
    /* 6b0d7 */ rdx = (u64)&g_3d810;
    /* 6b0de */ esi = (u64)(rax + 0xA540);
    /* 6b0e4 */ rsi += rdx;

    L_6b0e7:
    /* 6b0e7 */ /* cmp *(u8*)(rsi), 0x0 */
    /* 6b0ea */ rax = (u64)&str_739bd; /* "Type..." */
    /* 6b0f1 */ push(0x13);
    /* 6b0f3 */ rdi = rbp;
    /* 6b0f6 */ if (/* e */ flags) rsi = rax;
    /* 6b0fa */ pop(rdx);
    /* 6b0fb */ pop(rcx);
    /* 6b0fc */ pop(rbx);
    /* 6b0fd */ pop(rbp);
    /* 6b0fe */ goto L_6f260;

    L_6b103:
    /* 6b103 */ pop(rax);
    /* 6b104 */ rdi = rbp;
    /* 6b107 */ pop(rbx);
    /* 6b108 */ pop(rbp);
    /* 6b109 */ goto L_6f21b;
}
