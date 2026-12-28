// fn_a45c0
// address 0xa45c0  size 0x8e  instructions 62
// callers: fn_dc0a0_spectrum_imgui_canvas_triangles_only
// calls:   fn_87a80, fn_a4520
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a45c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a45c0 */ push(r15);
    /* a45c2 */ push(r14);
    /* a45c4 */ r14 = rsi;
    /* a45c7 */ push(r13);
    /* a45c9 */ r13 = rdx;
    /* a45cc */ push(r12);
    /* a45ce */ r12 = rcx;
    /* a45d1 */ push(rbp);
    /* a45d2 */ rbp = r8;
    /* a45d5 */ push(rbx);
    /* a45d6 */ rbx = rdi;
    /* a45d9 */ push(r9);
    /* a45db */ /* cmp *(u64*)(rdi + 0x30), 0x0 */
    /* a45e0 */ if ((*(u64*)(rdi + 0x30) == 0x0)) goto L_a45f7;

    L_a45e2:
    /* a45e2 */ rax = *(u64*)(rbx + 0x30);
    /* a45e6 */ *(u64*)(r14) = rax;
    /* a45e9 */ /* test r13, r13 */
    /* a45ec */ if (((r13 & r13) == 0)) goto L_ext_a464e; /* outside */
    /* a45ee */ eax = *(u32*)(rbx + 0x38);
    /* a45f1 */ *(u32*)(r13) = eax;
    /* a45f5 */ goto L_ext_a464e;

    L_a45f7:
    /* a45f7 */ /* cmp *(u64*)(rdi + 0x28), 0x0 */
    /* a45fc */ if ((*(u64*)(rdi + 0x28) != 0x0)) goto L_a4603;
    /* a45fe */ fn_a4520(a0, a1, a2, a3, a4, a5);

    L_a4603:
    /* a4603 */ r15 = *(u64*)(rbx + 0x28);
    /* a4607 */ /* test r15, r15 */
    /* a460a */ if (((r15 & r15) == 0)) goto L_a45e2;
    /* a460c */ rdi = (s32)*(u32*)(rbx + 0x38);
    /* a4610 */ rax = (s32)*(u32*)(rbx + 0x3C);
    /* a4614 */ rdi *= rax;
    /* a4618 */ rdi <<= 0x2;
    /* a461c */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* a4621 */ ecx = *(u32*)(rbx + 0x38);
    /* a4624 */ ecx *= *(u32*)(rbx + 0x3C);
    /* a4628 */ /* asm: rsi, rax */
    /* a462a */ eax ^= eax;
    /* a462c */ *(u64*)(rbx + 0x30) = rsi;

    L_a4630:
    /* a4630 */ edx = ecx;
    /* a4632 */ edx -= eax;
    /* a4634 */ /* test edx, edx */
    /* a4636 */ if (((edx & edx) /* le */)) goto L_a45e2;
    /* a4638 */ edx = (u8)*(u8*)(r15 rax);
    /* a463d */ edx <<= 0x18;
    /* a4640 */ edx |= 0xFFFFFF;
    /* a4646 */ *(u32*)(rsi rax * 4) = edx;
    /* a4649 */ rax++;
    /* a464c */ goto L_a4630;
    /* a464e */ /* test r12, r12 */
    /* a4651 */ if (((r12 & r12) == 0)) goto L_ext_a465a; /* outside */
    /* a4653 */ eax = *(u32*)(rbx + 0x3C);
    /* a4656 */ *(u32*)(r12) = eax;
    /* a465a */ /* test rbp, rbp */
    /* a465d */ if (((rbp & rbp) == 0)) goto L_ext_a4666; /* outside */
    /* a465f */ *(u32*)(rbp) = 0x4;
    /* a4666 */ pop(rax);
    /* a4667 */ pop(rbx);
    /* a4668 */ pop(rbp);
    /* a4669 */ pop(r12);
    /* a466b */ pop(r13);
    /* a466d */ pop(r14);
    /* a466f */ pop(r15);
    /* a4671 */ return rax;
}
