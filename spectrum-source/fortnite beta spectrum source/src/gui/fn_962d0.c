// fn_962d0
// address 0x962d0  size 0x22c  instructions 121
// callers: fn_96520_missing_endtable, fn_b4060_endtable_call_should_only_done, fn_bfe80, fn_c3dc0
// calls:   fn_84420, fn_84b50, fn_87570, fn_879f0, fn_8b470, fn_95620_333, fn_960f0_calling_end_too_many_times
// global g_e866c (width 4)
// global g_e86a8 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_962d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 962d0 */ push(r15);
    /* 962d2 */ push(r14);
    /* 962d4 */ push(r13);
    /* 962d6 */ push(r12);
    /* 962d8 */ push(rbp);
    /* 962d9 */ push(rbx);
    /* 962da */ rsp -= 0x48;
    /* 962de */ rbx = *(u64*)(g_143850);
    /* 962e5 */ r15 = *(u64*)(rbx + 0x1390);
    /* 962ec */ eax = *(u32*)(rbx + 0x12E4);
    /* 962f2 */ *(u32*)(rsp + 0xC) = eax;
    /* 962f6 */ eax = *(u32*)(r15 + 0x10);
    /* 962fa */ *(u32*)(rbx + 0x12E4) = eax;
    /* 96300 */ xmm2 = *(f32*)(r15 + 0x30);
    /* 96306 */ r14d = *(u32*)(r15 + 0x34);
    /* 9630a */ *(f32*)(rsp + 0x4) = xmm2;
    /* 96310 */ fn_960f0_calling_end_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 96315 */ xmm2 = *(f32*)(rsp + 0x4);
    /* 9631b */ /* cmp *(u16*)(r15 + 0xDA), 0x1 */
    /* 96324 */ if ((*(u16*)(r15 + 0xDA) != 0x1)) goto L_964c3;
    /* 9632a */ rbp = *(u64*)(rbx + 0x1390);
    /* 96331 */ xmm3 = r14d;
    /* 96336 */ rdi = (u64)(rsp + 0x18);
    /* 9633b */ xmm6 = *(f32*)(rbp + 0x118);
    /* 96343 */ r12d = *(u32*)(rbp + 0x11C);
    /* 9634a */ xmm0 = xmm6;
    /* 9634d */ xmm1 = r12d;
    /* 96352 */ *(f32*)(rsp + 0x8) = xmm6;
    /* 96358 */ fn_84420(a0, a1, a2, a3, a4, a5);
    /* 9635d */ rax = *(u64*)(rbp + 0x118);
    /* 96364 */ *(u32*)(rsp + 0x1C) = r14d;
    /* 96369 */ r13d = xmm0;
    /* 9636e */ /* asm: xmm0, xmm0, 0x55 */
    /* 96372 */ *(f32*)(rsp + 0x4) = xmm0;
    /* 96378 */ xmm0 = *(f32*)(g_e866c);
    /* 96380 */ *(u64*)(rsp + 0x20) = rax;
    /* 96385 */ *(f32*)(rsp + 0x18) = xmm2;
    /* 9638b */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* 96390 */ r14d = *(u32*)(r15 + 0x18);
    /* 96394 */ rdi = (u64)(rsp + 0x20);
    /* 96399 */ esi = *(u32*)(r15 + 0x90);
    /* 963a0 */ r14d &= 0x100;
    /* 963a7 */ /* cmp *(u16*)(r15 + 0x174), 0x0 */
    /* 963b0 */ if ((*(u16*)(r15 + 0x174) != 0x0)) goto L_963c0;
    /* 963b2 */ /* cmp *(u8*)(r15 + 0x17A), 0x0 */
    /* 963ba */ if ((*(u8*)(r15 + 0x17A) == 0x0)) goto L_96472;

    L_963c0:
    /* 963c0 */ /* test r14d, r14d */
    /* 963c3 */ if (((r14d & r14d) != 0)) goto L_96472;
    /* 963c9 */ xmm7 = *(f32*)(rsp + 0x4);
    /* 963cf */ edx ^= edx;
    /* 963d1 */ ecx ^= ecx;
    /* 963d3 */ *(u32*)(rsp + 0x28) = r13d;
    /* 963d8 */ *(f32*)(rsp + 0x2C) = xmm7;
    /* 963de */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* 963e3 */ esi = *(u32*)(r15 + 0x90);
    /* 963ea */ edx ^= edx;
    /* 963ec */ rdi = (u64)(rsp + 0x20);
    /* 963f1 */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* 963f6 */ /* cmp *(u16*)(r15 + 0x174), 0x0 */
    /* 963ff */ if ((*(u16*)(r15 + 0x174) != 0x0)) goto L_964a1;
    /* 96405 */ /* cmp *(u64*)(rbx + 0x1EE8), r15 */
    /* 9640c */ if ((*(u64*)(rbx + 0x1EE8) != r15)) goto L_964a1;
    /* 96412 */ xmm4 = *(f32*)(rsp + 0x8);
    /* 96418 */ xmm5 = r12d;
    /* 9641d */ xmm1 = r13d;
    /* 96422 */ xmm0 = *(f32*)(g_e86a8);
    /* 9642a */ rdi = (u64)(rsp + 0x30);
    /* 9642f */ esi = *(u32*)(rbx + 0x1EE4);
    /* 96435 */ /* asm: xmm5, xmm0 */
    /* 96439 */ /* asm: xmm4, xmm0 */
    /* 9643d */ /* asm: xmm1, xmm0 */
    /* 96441 */ /* asm: xmm0, dword ptr [rsp + 4] */
    /* 96447 */ r12d = xmm5;
    /* 9644c */ ebp = xmm4;
    /* 96450 */ r12 <<= 0x20;
    /* 96454 */ *(f32*)(rsp + 0x38) = xmm1;
    /* 9645a */ r12 |= rbp;
    /* 9645d */ *(f32*)(rsp + 0x3C) = xmm0;
    /* 96463 */ *(u64*)(rsp + 0x30) = r12;
    /* 96468 */ push(0x2);
    /* 9646a */ pop(rdx);
    /* 9646b */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* 96470 */ goto L_964a1;

    L_96472:
    /* 96472 */ xmm6 = *(f32*)(rsp + 0x4);
    /* 96478 */ *(u32*)(rsp + 0x28) = r13d;
    /* 9647d */ edx ^= edx;
    /* 9647f */ *(f32*)(rsp + 0x2C) = xmm6;
    /* 96485 */ push(0x2);
    /* 96487 */ pop(rcx);
    /* 96488 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* 9648d */ /* test r14d, r14d */
    /* 96490 */ if (((r14d & r14d) == 0)) goto L_964a1;
    /* 96492 */ ax = *(u16*)(r15 + 0x176);
    /* 9649a */ *(u16*)(rbp + 0x176) |= ax;

    L_964a1:
    /* 964a1 */ /* cmp *(u64*)(rbx + 0x1398), r15 */
    /* 964a8 */ if ((*(u64*)(rbx + 0x1398) != r15)) goto L_964b4;
    /* 964aa */ *(u32*)(rbx + 0x1D78) |= 0x80;

    L_964b4:
    /* 964b4 */ eax = *(u32*)(rbx + 0x1D78);
    /* 964ba */ *(u32*)(r15 + 0x1DC) = eax;
    /* 964c1 */ goto L_ext_964fc;

    L_964c3:
    /* 964c3 */ rdi = r15;
    /* 964c6 */ fn_84b50(a0, a1, a2, a3, a4, a5);
    /* 964cb */ rax = *(u64*)(g_143850);
    /* 964d2 */ rcx = (u64)(rsp + 0x30);
    /* 964d7 */ edx = *(u32*)(r15 + 0x1DC);
    /* 964de */ edi = *(u32*)(r15 + 0x90);
    /* 964e5 */ *(f64*)(rsp + 0x30) = xmm0;
    /* 964eb */ esi = *(u32*)(rax + 0x1D30);
    /* 964f1 */ *(f64*)(rsp + 0x38) = xmm1;
    /* 964f7 */ fn_879f0(a0, a1, a2, a3, a4, a5);
    /* 964fc */ *(u32*)(rbx + 0x2698) = 0xFF7FFFFF;
    /* 96506 */ eax = *(u32*)(rsp + 0xC);
    /* 9650a */ *(u32*)(rbx + 0x12E4) = eax;
    /* 96510 */ rsp += 0x48;
    /* 96514 */ pop(rbx);
    /* 96515 */ pop(rbp);
    /* 96516 */ pop(r12);
    /* 96518 */ pop(r13);
    /* 9651a */ pop(r14);
    /* 9651c */ pop(r15);
    /* 9651e */ return rax;
}
