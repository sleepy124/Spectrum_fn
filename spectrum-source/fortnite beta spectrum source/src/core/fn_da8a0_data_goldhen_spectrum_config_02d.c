// fn_da8a0_data_goldhen_spectrum_config_02d
// address 0xda8a0  size 0x227  instructions 118
// callers: fn_706e0_config_02d
// calls:   fn_d85d0, fn_d8f70, fn_d9010_data_goldhen_spectrum_config_02d, imp_1c9b0
// str 0x106162 "/data/GoldHEN/Spectrum/config_%02d_extra.bin"
// global g_d93b70 (width 8)
// global g_d93b74 (width 4)
// global g_d93b78 (width 4)
// global g_d93b7c (width 4)
// global g_d93b80 (width 8)
// global g_d93b84 (width 4)
// global g_d93b88 (width 8)
// global g_d93b8c (width 4)
// global g_d93b90 (width 4)
// global g_d93b94 (width 4)
// global g_d93b98 (width 4)
// global g_d93b9c (width 4)
// global g_d93ba0 (width 4)
// global g_d93ba4 (width 4)
// global g_d93ba8 (width 4)
// global g_d93bac (width 4)
// global g_db4bb0 (width 4)
// global g_db4bb4 (width 4)
// global g_db4bb8 (width 4)
// global g_db4bbc (width 4)
// global g_db4bc0 (width 4)
// global g_db4bc4 (width 4)
// global g_db4bc8 (width 4)
// global g_db4bcc (width 4)
// global g_db4bd0 (width 4)
// global g_db4bd4 (width 4)
// global g_dfd090 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_da8a0_data_goldhen_spectrum_config_02d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* da8a0 */ eax = (u64)(rdi - 0x1);
    /* da8a3 */ /* cmp eax, 0x9 */
    /* da8a6 */ if (((u32)eax > (u32)0x9)) goto L_daac4;
    /* da8ac */ push(rbx);
    /* da8ad */ ebx = edi;
    /* da8af */ rsp -= 0x90;
    /* da8b6 */ rdx = (u64)(rsp + 0xC);
    /* da8bb */ rsi = (u64)(rsp + 0x8);
    /* da8c0 */ fn_d9010_data_goldhen_spectrum_config_02d(a0, a1, a2, a3, a4, a5);
    /* da8c5 */ r9d = eax;
    /* da8c8 */ /* test al, al */
    /* da8ca */ if (((al & al) == 0)) goto L_daab8;
    /* da8d0 */ ecx = ebx;
    /* da8d2 */ rdx = (u64)&str_106162; /* "/data/GoldHEN/Spectrum/config_%02d_extra" */
    /* da8d9 */ esi = 0x80;
    /* da8de */ eax ^= eax;
    /* da8e0 */ rdi = (u64)(rsp + 0x10);
    /* da8e5 */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* da8ea */ edx = 0x21068;
    /* da8ef */ rdi = (u64)(rsp + 0x10);
    /* da8f4 */ rsi = (u64)&g_d93b70;
    /* da8fb */ fn_d8f70(a0, a1, a2, a3, a4, a5);
    /* da900 */ r9d = eax;
    /* da903 */ /* test al, al */
    /* da905 */ if (((al & al) == 0)) goto L_daab8;
    /* da90b */ /* cmp *(u32*)(g_d93b70), 0x58465053 */
    /* da915 */ if ((*(u32*)(g_d93b70) != 0x58465053)) goto L_daa9e;
    /* da91b */ /* cmp *(u32*)(g_d93b74), 0x1 */
    /* da922 */ if ((*(u32*)(g_d93b74) != 0x1)) goto L_daa9e;
    /* da928 */ /* cmp *(u32*)(g_d93b78), 0x21068 */
    /* da932 */ if ((*(u32*)(g_d93b78) != 0x21068)) goto L_daa9e;
    /* da938 */ eax = *(u32*)(rsp + 0x8);
    /* da93c */ /* cmp *(u32*)(g_d93b80), eax */
    /* da942 */ if ((*(u32*)(g_d93b80) != eax)) goto L_daa9e;
    /* da948 */ eax = *(u32*)(rsp + 0xC);
    /* da94c */ /* cmp *(u32*)(g_d93b84), eax */
    /* da952 */ if ((*(u32*)(g_d93b84) != eax)) goto L_daa9e;
    /* da958 */ rdi = (u64)&g_d93b80;
    /* da95f */ esi = 0x21058;
    /* da964 */ fn_d85d0(a0, a1, a2, a3, a4, a5);
    /* da969 */ /* cmp *(u32*)(g_d93b7c), eax */
    /* da96f */ if ((*(u32*)(g_d93b7c) != eax)) goto L_daa9e;
    /* da975 */ eax = *(u32*)(g_d93b88);
    /* da97b */ eax |= *(u32*)(g_d93b8c);
    /* da981 */ /* cmp eax, 0x1 */
    /* da984 */ if (((u32)eax > (u32)0x1)) goto L_daa9e;
    /* da98a */ ecx = *(u32*)(g_d93b90);
    /* da990 */ /* cmp ecx, 0x400 */
    /* da996 */ if (((u32)ecx > (u32)0x400)) goto L_daa9e;
    /* da99c */ eax = *(u32*)(g_d93b98);
    /* da9a2 */ eax -= 0x19;
    /* da9a5 */ /* cmp eax, 0x1DB */
    /* da9aa */ if (((u32)eax > (u32)0x1DB)) goto L_daa9e;
    /* da9b0 */ eax = *(u32*)(g_d93b9c);
    /* da9b6 */ eax -= 0xA0;
    /* da9bb */ /* cmp eax, 0xC8 */
    /* da9c0 */ if (((u32)eax > (u32)0xC8)) goto L_daa9e;
    /* da9c6 */ /* cmp *(u32*)(g_d93ba0), 0x3 */
    /* da9cd */ if (((u32)*(u32*)(g_d93ba0) > (u32)0x3)) goto L_daa9e;
    /* da9d3 */ eax = *(u32*)(g_d93bac);
    /* da9d9 */ eax -= 0x14;
    /* da9dc */ /* cmp eax, 0x50 */
    /* da9df */ if (((u32)eax > (u32)0x50)) goto L_daa9e;
    /* da9e5 */ eax = *(u32*)(g_db4bb4);
    /* da9eb */ eax -= 0x64;
    /* da9ee */ /* cmp eax, 0x76C */
    /* da9f3 */ if (((u32)eax > (u32)0x76C)) goto L_daa9e;
    /* da9f9 */ eax = *(u32*)(g_db4bc4);
    /* da9ff */ eax -= 0x19;
    /* daa02 */ /* cmp eax, 0x136F */
    /* daa07 */ if (((u32)eax > (u32)0x136F)) goto L_daa9e;
    /* daa0d */ eax = *(u32*)(g_db4bc8);
    /* daa13 */ eax -= 0xFA;
    /* daa18 */ /* cmp eax, 0x128E */
    /* daa1d */ if (((u32)eax > (u32)0x128E)) goto L_daa9e;
    /* daa1f */ eax = *(u32*)(g_db4bcc);
    /* daa25 */ eax -= 0x5;
    /* daa28 */ /* cmp eax, 0x91 */
    /* daa2d */ if (((u32)eax > (u32)0x91)) goto L_daa9e;
    /* daa2f */ eax = *(u32*)(g_db4bd0);
    /* daa35 */ eax--;
    /* daa37 */ /* cmp eax, 0xC7 */
    /* daa3c */ if (((u32)eax > (u32)0xC7)) goto L_daa9e;
    /* daa3e */ eax = *(u32*)(g_d93b94);
    /* daa44 */ eax |= *(u32*)(g_d93ba4);
    /* daa4a */ eax |= *(u32*)(g_d93ba8);
    /* daa50 */ eax |= *(u32*)(g_db4bb0);
    /* daa56 */ eax |= *(u32*)(g_db4bb8);
    /* daa5c */ eax |= *(u32*)(g_db4bbc);
    /* daa62 */ eax |= *(u32*)(g_db4bc0);
    /* daa68 */ eax |= *(u32*)(g_db4bd4);
    /* daa6e */ /* cmp eax, 0x1 */
    /* daa71 */ if (((u32)eax > (u32)0x1)) goto L_daa9e;
    /* daa73 */ rax = (u64)(rdi - 0x10);
    /* daa77 */ edx ^= edx;

    L_daa79:
    /* daa79 */ /* cmp ecx, edx */
    /* daa7b */ if (((s32)ecx <= (s32)edx)) goto L_daaa3;
    /* daa7d */ /* cmp *(u16*)(rax + 0x40), 0x0 */
    /* daa82 */ if ((*(u16*)(rax + 0x40) == 0x0)) goto L_daa9e;
    /* daa84 */ /* cmp *(u16*)(rax + 0xC0), 0x0 */
    /* daa8c */ if ((*(u16*)(rax + 0xC0) != 0x0)) goto L_daa9e;
    /* daa8e */ rax += 0x84;
    /* daa94 */ /* cmp *(u8*)(rax + 0x3E), 0x6 */
    /* daa98 */ if (((u8)*(u8*)(rax + 0x3E) > (u8)0x6)) goto L_daa9e;
    /* daa9a */ edx++;
    /* daa9c */ goto L_daa79;

    L_daa9e:
    /* daa9e */ r9d ^= r9d;
    /* daaa1 */ goto L_daab8;

    L_daaa3:
    /* daaa3 */ rsi = (u64)&g_d93b88;
    /* daaaa */ rdi = (u64)&g_dfd090;
    /* daab1 */ ecx = 0x8414;
    /* daab6 */ /* asm: dword ptr [rdi], dword ptr [rsi] */

    L_daab8:
    /* daab8 */ rsp += 0x90;
    /* daabf */ eax = r9d;
    /* daac2 */ pop(rbx);
    /* daac3 */ return rax;

    L_daac4:
    /* daac4 */ eax ^= eax;
    /* daac6 */ return rax;
}
