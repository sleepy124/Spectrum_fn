// fn_9d010_tooltip_dragdrop_02d
// address 0x9d010  size 0xb1  instructions 85
// callers: fn_9d1c0, fn_be730_h_3f_s_3f_v
// calls:   fn_84420, fn_89e40, fn_89f70, fn_965b0_collapse, fn_d65d0
// str 0xe8036 "##Tooltip_DragDrop_%02d"
// str 0xe804e "##Tooltip_%02d"
// global g_e8648 (width 4)
// global g_e8668 (width 4)
// global g_e86f4 (width 4)
// global g_e86f8 (width 4)
// global g_e86fc (width 4)
// global g_e8758 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9d010_tooltip_dragdrop_02d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9d010 */ push(r13);
    /* 9d012 */ push(r12);
    /* 9d014 */ r12d = esi;
    /* 9d017 */ push(rbp);
    /* 9d018 */ ebp = edi;
    /* 9d01a */ push(rbx);
    /* 9d01b */ rsp -= 0x38;
    /* 9d01f */ rbx = *(u64*)(g_143850);
    /* 9d026 */ /* cmp *(u8*)(rbx + 0x20FD), 0x0 */
    /* 9d02d */ if ((*(u8*)(rbx + 0x20FD) != 0x0)) goto L_9d043;
    /* 9d02f */ r13 = (u64)&str_e804e; /* "##Tooltip_%02d" */
    /* 9d036 */ /* cmp *(u8*)(rbx + 0x20FE), 0x0 */
    /* 9d03d */ if ((*(u8*)(rbx + 0x20FE) == 0x0)) goto L_ext_9d0fd; /* outside */

    L_9d043:
    /* 9d043 */ /* test *(u8*)(rbx + 0x1DC0), 0x1 */
    /* 9d04a */ if (((*(u8*)(rbx + 0x1DC0) & 0x1) != 0)) goto L_ext_9d0de; /* outside */
    /* 9d050 */ xmm2 = *(f32*)(rbx + 0xCFC);
    /* 9d058 */ xmm0 = *(f32*)(rbx + 0xE8);
    /* 9d060 */ xmm1 = *(f32*)(rbx + 0xEC);
    /* 9d068 */ xmm3 = xmm2;
    /* 9d06b */ /* cmp *(u32*)(rbx + 0x100), 0x1 */
    /* 9d072 */ if ((*(u32*)(rbx + 0x100) != 0x1)) goto L_9d0a0;
    /* 9d074 */ /* asm: xmm3, dword ptr [rip + 0x4b678] */
    /* 9d07c */ xmm4 = 0;
    /* 9d07f */ /* asm: xmm2, xmm4 */
    /* 9d083 */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 9d088 */ xmm1 = *(f32*)(g_e8668);
    /* 9d090 */ *(f64*)(rsp + 0x8) = xmm0;
    /* 9d096 */ xmm0 = *(f32*)(g_e8648);
    /* 9d09e */ goto L_ext_9d0c1;

    L_9d0a0:
    /* 9d0a0 */ /* asm: xmm3, dword ptr [rip + 0x4b654] */
    /* 9d0a8 */ /* asm: xmm2, dword ptr [rip + 0x4b648] */
    /* 9d0b0 */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 9d0b5 */ xmm1 = 0;
    /* 9d0b8 */ *(f64*)(rsp + 0x8) = xmm0;
    /* 9d0be */ xmm0 = xmm1;
    /* 9d0c1 */ rdi = (u64)(rsp + 0x8);
    /* 9d0c6 */ rdx = (u64)(rsp + 0x10);
    /* 9d0cb */ esi ^= esi;
    /* 9d0cd */ *(f32*)(rsp + 0x10) = xmm1;
    /* 9d0d3 */ *(f32*)(rsp + 0x14) = xmm0;
    /* 9d0d9 */ fn_89e40(a0, a1, a2, a3, a4, a5);
    /* 9d0de */ xmm0 = *(f32*)(g_e8758);
    /* 9d0e6 */ /* asm: xmm0, dword ptr [rbx + 0xd58] */
    /* 9d0ee */ ebp |= 0x2;
    /* 9d0f1 */ r13 = (u64)&str_e8036; /* "##Tooltip_DragDrop_%02d" */
    /* 9d0f8 */ fn_89f70(a0, a1, a2, a3, a4, a5);
    /* 9d0fd */ ecx = (s16)*(u16*)(rbx + 0x24FE);
    /* 9d104 */ push(0x20);
    /* 9d106 */ eax ^= eax;
    /* 9d108 */ rdx = r13;
    /* 9d10b */ pop(rsi);
    /* 9d10c */ rdi = (u64)(rsp + 0x10);
    /* 9d111 */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* 9d116 */ ebp &= 0x2;
    /* 9d119 */ if (/* e */ flags) goto L_ext_9d16b; /* outside */
    /* 9d11b */ rax = *(u64*)(rbx + 0x2500);
    /* 9d122 */ /* test rax, rax */
    /* 9d125 */ if (((rax & rax) == 0)) goto L_ext_9d16b; /* outside */
    /* 9d127 */ /* cmp *(u8*)(rax + 0xCC), 0x0 */
    /* 9d12e */ if ((*(u8*)(rax + 0xCC) == 0x0)) goto L_ext_9d16b; /* outside */
    /* 9d130 */ *(u8*)(rax + 0xD1) = 0x1;
    /* 9d137 */ rdx = r13;
    /* 9d13a */ *(u8*)(rax + 0xD4) = 0x1;
    /* 9d141 */ *(u8*)(rax + 0xEC) = 0x1;
    /* 9d148 */ ax = *(u16*)(rbx + 0x24FE);
    /* 9d14f */ ecx = (u64)(rax + 0x1);
    /* 9d152 */ eax ^= eax;
    /* 9d154 */ *(u16*)(rbx + 0x24FE) = cx;
    /* 9d15b */ ecx = (s16)cx;
    /* 9d15e */ push(0x20);
    /* 9d160 */ pop(rsi);
    /* 9d161 */ rdi = (u64)(rsp + 0x10);
    /* 9d166 */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* 9d16b */ edx = r12d;
    /* 9d16e */ rdi = (u64)(rsp + 0x10);
    /* 9d173 */ esi ^= esi;
    /* 9d175 */ edx |= 0x2030347;
    /* 9d17b */ fn_965b0_collapse(a0, a1, a2, a3, a4, a5);
    /* 9d180 */ rsp += 0x38;
    /* 9d184 */ al = 0x1;
    /* 9d186 */ pop(rbx);
    /* 9d187 */ pop(rbp);
    /* 9d188 */ pop(r12);
    /* 9d18a */ pop(r13);
    /* 9d18c */ return rax;
}
