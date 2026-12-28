// fn_d64c0
// address 0xd64c0  size 0xcd  instructions 55
// callers: fn_be000, fn_cf3e0_02x_02x_02x_02x
// calls:   fn_d5a90, fn_d60b0, fn_d61e0
// global g_efff7 (width 8)
// global g_f0022 (width 8)
// global g_f0025 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d64c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d64c0 */ rsp -= 0x50;
    /* d64c4 */ *(u64*)(rsp + 0x30) = rdx;
    /* d64c9 */ *(u64*)(rsp + 0x38) = rcx;
    /* d64ce */ *(u64*)(rsp + 0x40) = r8;
    /* d64d3 */ /* test rdi, rdi */
    /* d64d6 */ if (((rdi & rdi) == 0)) goto L_d6574;
    /* d64dc */ /* test rsi, rsi */
    /* d64df */ if (((rsi & rsi) == 0)) goto L_d6574;
    /* d64e5 */ /* cmp *(u8*)(rdi), 0x0 */
    /* d64e8 */ if ((*(u8*)(rdi) == 0x0)) goto L_d6574;
    /* d64ee */ r9 = rsi;
    /* d64f1 */ rax = (u64)(rsp + 0x58);
    /* d64f6 */ r8 = rdi;
    /* d64f9 */ *(u32*)(rsp + 0x8) = 0x10;
    /* d6501 */ *(u64*)(rsp + 0x10) = rax;
    /* d6506 */ rsi = (u64)&g_efff7;
    /* d650d */ rax = (u64)(rsp + 0x20);
    /* d6512 */ rdi = r9;
    /* d6515 */ *(u64*)(rsp + 0x18) = rax;
    /* d651a */ fn_d5a90(a0, a1, a2, a3, a4, a5);
    /* d651f */ /* test eax, eax */
    /* d6521 */ if (((eax & eax) != 0)) goto L_d6539;
    /* d6523 */ rdi = r8;
    /* d6526 */ fn_d61e0(a0, a1, a2, a3, a4, a5);
    /* d652b */ /* asm: edx, eax */
    /* d652c */ rax = *(u64*)(rsp + 0x18);
    /* d6531 */ rax = *(u64*)(rax + 0x10);
    /* d6535 */ *(u32*)(rax) = edx;
    /* d6537 */ goto L_ext_d658d;

    L_d6539:
    /* d6539 */ rsi = (u64)&g_f0022;
    /* d6540 */ fn_d5a90(a0, a1, a2, a3, a4, a5);
    /* d6545 */ /* test eax, eax */
    /* d6547 */ if (((eax & eax) != 0)) goto L_d6564;
    /* d6549 */ rdi = r8;
    /* d654c */ fn_d60b0(a0, a1, a2, a3, a4, a5);
    /* d6551 */ rax = *(u64*)(rsp + 0x18);
    /* d6556 */ /* asm: xmm0, xmm0 */
    /* d655a */ rax = *(u64*)(rax + 0x10);
    /* d655e */ *(f32*)(rax) = xmm0;
    /* d6562 */ goto L_ext_d658d;

    L_d6564:
    /* d6564 */ rsi = (u64)&g_f0025;
    /* d656b */ fn_d5a90(a0, a1, a2, a3, a4, a5);
    /* d6570 */ /* test eax, eax */
    /* d6572 */ if (((eax & eax) == 0)) goto L_d6578;

    L_d6574:
    /* d6574 */ eax ^= eax;
    /* d6576 */ goto L_ext_d6590;

    L_d6578:
    /* d6578 */ rdi = r8;
    /* d657b */ fn_d60b0(a0, a1, a2, a3, a4, a5);
    /* d6580 */ rax = *(u64*)(rsp + 0x18);
    /* d6585 */ rax = *(u64*)(rax + 0x10);
    /* d6589 */ *(f64*)(rax) = xmm0;
    /* d658d */ push(0x1);
    /* d658f */ pop(rax);
    /* d6590 */ rsp += 0x50;
    /* d6594 */ return rax;
}
