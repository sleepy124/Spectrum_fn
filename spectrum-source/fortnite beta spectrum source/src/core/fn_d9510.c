// fn_d9510
// address 0xd9510  size 0x76  instructions 26
// callers: fn_daba0_infinity_landing_rejected_next_source
// calls:   fn_d9450
// global g_d6ee10 (width 8)
// global g_d6ee30 (width 8)
// global g_d6ee44 (width 4)
// global g_d6ee58 (width 4)
// global g_d6ee8c (width 4)
// global g_d6fa90 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d9510(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d9510 */ push(rbx);
    /* d9511 */ rbx = rdi;
    /* d9514 */ fn_d9450(a0, a1, a2, a3, a4, a5);
    /* d9519 */ rcx = *(u64*)(g_d6ee30);
    /* d9520 */ /* test rcx, rcx */
    /* d9523 */ if (((rcx & rcx) == 0)) goto L_d956e;
    /* d9525 */ eax = *(u32*)(g_d6fa90);
    /* d952b */ esi = 0x80;
    /* d9530 */ rbx += 0x989680;
    /* d9537 */ edx = (u64)(rax + 0x1);
    /* d953a */ *(u32*)(g_d6fa90) = edx;
    /* d9540 */ /* sign extend for idiv */
    /* d9541 */ /* rax = rdx:rax s/ esi */
    /* d9543 */ rax = (u64)&g_d6ee10;
    /* d954a */ rdx = (s32)edx;
    /* d954d */ /* asm: rdx, rdx, 0x18 */
    /* d9551 */ rax += rdx;
    /* d9554 */ edx = *(u32*)(g_d6ee44);
    /* d955a */ *(u64*)(rax + 0x80) = rcx;
    /* d9561 */ *(u32*)(rax + 0x88) = edx;
    /* d9567 */ *(u64*)(rax + 0x90) = rbx;

    L_d956e:
    /* d956e */ *(u64*)(g_d6ee30) &= 0x0;
    /* d9576 */ pop(rbx);
    /* d9577 */ *(u32*)(g_d6ee58) &= 0x0;
    /* d957e */ *(u32*)(g_d6ee8c) &= 0x0;
    /* d9585 */ return rax;
}
