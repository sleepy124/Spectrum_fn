// fn_be730_h_3f_s_3f_v
// address 0xbe730  size 0x9d  instructions 144
// callers: fn_be970_col3f
// calls:   fn_87310, fn_8b3b0, fn_96230, fn_9d010_tooltip_dragdrop_02d, fn_b64a0, fn_b8a50, fn_b8e80, fn_bc330, fn_be970_col3f
// str 0xef6cd "##preview"
// str 0xef6d7 "#%02X%02X%02X\nR: %d, G: %d, B: %d\n(%.3f, %.3f, %.3f)"
// str 0xef70c "#%02X%02X%02X%02X\nR:%d, G:%d, B:%d, A:%d\n(%.3f, %.3f, %.3f, %.3f)"
// str 0xef74e "H: %.3f, S: %.3f, V: %.3f"
// str 0xef768 "H: %.3f, S: %.3f, V: %.3f, A: %.3f"
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efb50 (width 4)
// global g_efb54 (width 4)
// global g_efbd0 (width 4)
// global g_efbe4 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_be730_h_3f_s_3f_v(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* be730 */ push(r15);
    /* be732 */ push(r14);
    /* be734 */ push(r13);
    /* be736 */ push(r12);
    /* be738 */ r12 = rdi;
    /* be73b */ push(rbp);
    /* be73c */ ebp = edx;
    /* be73e */ push(rbx);
    /* be73f */ rbx = rsi;
    /* be742 */ esi ^= esi;
    /* be744 */ rsp -= 0x48;
    /* be748 */ rax = *(u64*)(g_ef650);
    /* be74f */ r13 = *(u64*)(rax);
    /* be752 */ push(0x2);
    /* be754 */ pop(rdi);
    /* be755 */ fn_9d010_tooltip_dragdrop_02d(a0, a1, a2, a3, a4, a5);
    /* be75a */ /* test al, al */
    /* be75c */ if (((al & al) == 0)) goto L_ext_be959; /* outside */
    /* be762 */ /* test r12, r12 */
    /* be765 */ if (((r12 & r12) == 0)) goto L_be787;
    /* be767 */ esi ^= esi;
    /* be769 */ rdi = r12;
    /* be76c */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* be771 */ /* cmp r12, rax */
    /* be774 */ if (((u64)r12 >= (u64)rax)) goto L_be787;
    /* be776 */ edx ^= edx;
    /* be778 */ /* asm: rsi, rax */
    /* be77a */ rdi = r12;
    /* be77d */ fn_b8a50(a0, a1, a2, a3, a4, a5);
    /* be782 */ fn_bc330(a0, a1, a2, a3, a4, a5);

    L_be787:
    /* be787 */ xmm0 = *(f32*)(g_efbe4);
    /* be78f */ r12d = ebp;
    /* be792 */ xmm1 = *(f32*)(r13 + 0xC54);
    /* be79b */ /* asm: xmm0, dword ptr [r13 + 0x10a8] */
    /* be7a4 */ /* asm: xmm1, xmm1 */
    /* be7a8 */ /* asm: xmm0, xmm1 */
    /* be7ac */ *(f32*)(rsp + 0x28) = xmm0;
    /* be7b2 */ *(f32*)(rsp + 0x2C) = xmm0;
    /* be7b8 */ r12d &= 0x2;
    /* be7bc */ if (/* ne */ flags) goto L_be7c5;
    /* be7be */ xmm0 = *(f32*)(rbx + 0xC);
    /* be7c3 */ goto L_ext_be7cd;

    L_be7c5:
    /* be7c5 */ xmm0 = *(f32*)(g_efb48);
    /* be7cd */ xmm6 = *(f32*)(rbx + 0x8);
    /* be7d2 */ r14d = *(u32*)(rbx + 0x4);
    /* be7d6 */ *(f32*)(rsp + 0x3C) = xmm0;
    /* be7dc */ r13d = 0xFF;
    /* be7e2 */ r15d = *(u32*)(rbx);
    /* be7e5 */ *(u32*)(rsp + 0x34) = r14d;
    /* be7ea */ *(u32*)(rsp + 0x30) = r15d;
    /* be7ef */ *(f32*)(rsp + 0xC) = xmm6;
    /* be7f5 */ *(f32*)(rsp + 0x38) = xmm6;
    /* be7fb */ /* test r12d, r12d */
    /* be7fe */ if (((r12d & r12d) != 0)) goto L_ext_be81f; /* outside */
    /* be800 */ xmm0 = *(f32*)(rbx + 0xC);
    /* be805 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* be80a */ /* asm: xmm0, dword ptr [rip + 0x3133e] */
    /* be812 */ /* asm: xmm0, dword ptr [rip + 0x3133a] */
    /* be81a */ /* asm: r13d, xmm0 */
    /* be81f */ edx = ebp;
    /* be821 */ rcx = (u64)(rsp + 0x28);
    /* be826 */ rsi = (u64)(rsp + 0x30);
    /* be82b */ edx &= 0x18003802;
    /* be831 */ rdi = (u64)&str_ef6cd; /* "##preview" */
    /* be838 */ edx |= 0x40;
    /* be83b */ fn_be970_col3f(a0, a1, a2, a3, a4, a5);
    /* be840 */ xmm1 = *(f32*)(g_efbd0);
    /* be848 */ xmm0 = 0;
    /* be84b */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* be850 */ /* ebp, 0x1b */
    /* be854 */ /* asm: xmm2, dword ptr [rbx + 8] */
    /* be859 */ /* asm: xmm1, dword ptr [rbx + 4] */
    /* be85e */ /* asm: xmm4, dword ptr [rbx] */
    /* be862 */ if (/* b */ flags) goto L_ext_be870; /* outside */
    /* be864 */ ebp &= 0x18000000;
    /* be86a */ if (/* ne */ flags) goto L_ext_be926; /* outside */
    /* be870 */ xmm0 = r15d;
    /* be875 */ *(f64*)(rsp + 0x18) = xmm1;
    /* be87b */ *(f64*)(rsp + 0x10) = xmm2;
    /* be881 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* be886 */ xmm5 = *(f32*)(g_efb50);
    /* be88e */ xmm3 = *(f32*)(g_efb54);
    /* be896 */ /* asm: xmm0, xmm5 */
    /* be89a */ /* asm: xmm0, xmm3 */
    /* be89e */ /* asm: esi, xmm0 */
    /* be8a2 */ xmm0 = r14d;
    /* be8a7 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* be8ac */ /* asm: xmm0, xmm5 */
    /* be8b0 */ /* asm: xmm0, xmm3 */
    /* be8b4 */ /* asm: edx, xmm0 */
    /* be8b8 */ xmm0 = *(f32*)(rsp + 0xC);
    /* be8be */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* be8c3 */ /* test r12d, r12d */
    /* be8c6 */ xmm2 = *(f64*)(rsp + 0x10);
    /* be8cc */ xmm1 = *(f64*)(rsp + 0x18);
    /* be8d2 */ /* asm: xmm0, xmm5 */
    /* be8d6 */ /* asm: xmm0, xmm3 */
    /* be8da */ /* asm: ecx, xmm0 */
    /* be8de */ if (/* e */ flags) goto L_ext_be8ff; /* outside */
    /* be8e0 */ push(rdi);
    /* be8e1 */ r9d = edx;
    /* be8e4 */ r8d = esi;
    /* be8e7 */ xmm0 = xmm4;
    /* be8ea */ push(rcx);
    /* be8eb */ rdi = (u64)&str_ef6d7; /* "#%02X%02X%02X\nR: %d, G: %d, B: %d\n(%.3" */
    /* be8f2 */ al = 0x3;
    /* be8f4 */ fn_b8e80(a0, a1, a2, a3, a4, a5);
    /* be8f9 */ pop(r8);
    /* be8fb */ pop(r9);
    /* be8fd */ goto L_ext_be954;
    /* be8ff */ push(rax);
    /* be900 */ xmm0 = xmm4;
    /* be903 */ r9d = esi;
    /* be906 */ r8d = r13d;
    /* be909 */ push(r13);
    /* be90b */ rdi = (u64)&str_ef70c; /* "#%02X%02X%02X%02X\nR:%d, G:%d, B:%d, A:%" */
    /* be912 */ al = 0x4;
    /* be914 */ /* asm: xmm3, dword ptr [rbx + 0xc] */
    /* be919 */ push(rcx);
    /* be91a */ push(rdx);
    /* be91b */ fn_b8e80(a0, a1, a2, a3, a4, a5);
    /* be920 */ rsp += 0x20;
    /* be924 */ goto L_ext_be954;
    /* be926 */ /* test r12d, r12d */
    /* be929 */ if (((r12d & r12d) == 0)) goto L_ext_be93e; /* outside */
    /* be92b */ xmm0 = xmm4;
    /* be92e */ rdi = (u64)&str_ef74e; /* "H: %.3f, S: %.3f, V: %.3f" */
    /* be935 */ al = 0x3;
    /* be937 */ fn_b8e80(a0, a1, a2, a3, a4, a5);
    /* be93c */ goto L_ext_be954;
    /* be93e */ xmm0 = xmm4;
    /* be941 */ rdi = (u64)&str_ef768; /* "H: %.3f, S: %.3f, V: %.3f, A: %.3f" */
    /* be948 */ al = 0x4;
    /* be94a */ /* asm: xmm3, dword ptr [rbx + 0xc] */
    /* be94f */ fn_b8e80(a0, a1, a2, a3, a4, a5);
    /* be954 */ fn_96230(a0, a1, a2, a3, a4, a5);
    /* be959 */ rsp += 0x48;
    /* be95d */ pop(rbx);
    /* be95e */ pop(rbp);
    /* be95f */ pop(r12);
    /* be961 */ pop(r13);
    /* be963 */ pop(r14);
    /* be965 */ pop(r15);
    /* be967 */ return rax;
}
