// fn_da600
// address 0xda600  size 0xdb  instructions 65
// callers: fn_dc0a0_spectrum_imgui_canvas_triangles_only
// calls:   fn_120b0, fn_12ab0, fn_6f23e, fn_d88e0
// global g_141990 (width 8)
// global g_dfcc00 (width 1)
// global g_dfcc10 (width 4)
// global g_dfcc20 (width 8)
// global g_dfcc30 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_da600(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* da600 */ push(r14);
    /* da602 */ r14d = esi;
    /* da605 */ push(r13);
    /* da607 */ push(r12);
    /* da609 */ r12 = rdi;
    /* da60c */ push(rbp);
    /* da60d */ push(rbx);
    /* da60e */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* da613 */ /* test eax, eax */
    /* da615 */ if (((eax & eax) != 0)) goto L_da61f;

    L_da617:
    /* da617 */ r13d ^= r13d;
    /* da61a */ goto L_ext_da6db;

    L_da61f:
    /* da61f */ /* cmp *(u32*)(r12 + 0xC), r14d */
    /* da624 */ if ((*(u32*)(r12 + 0xC) != r14d)) goto L_da617;
    /* da626 */ fn_d88e0(a0, a1, a2, a3, a4, a5);
    /* da62b */ r13d = eax;
    /* da62e */ /* test al, al */
    /* da630 */ if (((al & al) == 0)) goto L_ext_da6db; /* outside */
    /* da636 */ edi = r14d;
    /* da639 */ fn_120b0(a0, a1, a2, a3, a4, a5);
    /* da63e */ /* asm: rbx, rax */
    /* da640 */ /* test rbx, rbx */
    /* da643 */ if (((rbx & rbx) == 0)) goto L_da617;
    /* da645 */ rdi = rbx;
    /* da648 */ fn_12ab0(a0, a1, a2, a3, a4, a5);
    /* da64d */ /* cmp r12, rax */
    /* da650 */ if ((r12 != rax)) goto L_da617;
    /* da652 */ /* cmp rbx, *(u64*)(g_dfcc30) */
    /* da659 */ if ((rbx != *(u64*)(g_dfcc30))) goto L_da676;
    /* da65b */ /* cmp r12, *(u64*)(g_dfcc20) */
    /* da662 */ if ((r12 != *(u64*)(g_dfcc20))) goto L_da676;
    /* da664 */ /* cmp r14d, *(u32*)(g_dfcc10) */
    /* da66b */ if ((r14d != *(u32*)(g_dfcc10))) goto L_da676;
    /* da66d */ eax = *(u32*)(rbx + 0x4);
    /* da670 */ /* eax, 0x1e */
    /* da674 */ if (/* b */ flags) goto L_ext_da6db; /* outside */

    L_da676:
    /* da676 */ ebp = *(u32*)(rbx + 0x4);
    /* da679 */ ebp &= 0x40000000;
    /* da67f */ if (/* ne */ flags) goto L_da69b;
    /* da681 */ rax = *(u64*)(g_141990);
    /* da688 */ esi = 0x40000000;
    /* da68d */ rdi = rbx;
    /* da690 */ rax = *(u64*)(rax);
    /* da693 */ rax += 0xAB099A;
    /* da699 */ call rax;

    L_da69b:
    /* da69b */ rdi = rbx;
    /* da69e */ fn_12ab0(a0, a1, a2, a3, a4, a5);
    /* da6a3 */ /* cmp r12, rax */
    /* da6a6 */ if ((r12 != rax)) goto L_da617;
    /* da6ac */ eax = *(u32*)(rbx + 0x4);
    /* da6af */ /* eax, 0x1e */
    /* da6b3 */ if (/* ae */ flags) goto L_da617;
    /* da6b9 */ ebp >>= 0x1E;
    /* da6bc */ *(u64*)(g_dfcc30) = rbx;
    /* da6c3 */ ebp ^= 0x1;
    /* da6c6 */ *(u64*)(g_dfcc20) = r12;
    /* da6cd */ *(u32*)(g_dfcc10) = r14d;
    /* da6d4 */ *(u8*)(g_dfcc00) = bpl;
    /* da6db */ pop(rbx);
    /* da6dc */ eax = r13d;
    /* da6df */ pop(rbp);
    /* da6e0 */ pop(r12);
    /* da6e2 */ pop(r13);
    /* da6e4 */ pop(r14);
    /* da6e6 */ return rax;
}
