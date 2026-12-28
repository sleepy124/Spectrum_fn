// fn_b75f0
// address 0xb75f0  size 0x155  instructions 104
// callers: fn_d2550
// calls:   fn_d6420
// global g_efb48 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b75f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b75f0 */ /* cmp rsi, rdx */
    /* b75f3 */ if ((rsi == rdx)) goto L_b7741;
    /* b75f9 */ if (/* ae */ flags) goto L_b760e;
    /* b75fb */ /* cmp rdx, rdi */
    /* b75fe */ rax = rdi;
    /* b7601 */ if (/* be */ flags) rax = rdx;
    /* b7605 */ /* cmp rdi, rsi */
    /* b7608 */ if (((u64)rdi < (u64)rsi)) rax = rsi;
    /* b760c */ goto L_b761f;

    L_b760e:
    /* b760e */ /* cmp rsi, rdi */
    /* b7611 */ rax = rdi;
    /* b7614 */ if (/* be */ flags) rax = rsi;
    /* b7618 */ /* cmp rdi, rdx */
    /* b761b */ if (((u64)rdi < (u64)rdx)) rax = rdx;

    L_b761f:
    /* b761f */ /* test cl, cl */
    /* b7621 */ if (((cl & cl) == 0)) goto L_b7728;
    /* b7627 */ push(r12);
    /* b7629 */ push(rbp);
    /* b762a */ push(rbx);
    /* b762b */ rsp -= 0x10;
    /* b762f */ /* cmp rdx, rsi */
    /* b7632 */ if (((u64)rdx < (u64)rsi)) goto L_b763c;
    /* b7634 */ rcx = rdx;
    /* b7637 */ rdi = rsi;
    /* b763a */ goto L_b7642;

    L_b763c:
    /* b763c */ rcx = rsi;
    /* b763f */ rdi = rdx;

    L_b7642:
    /* b7642 */ /* test rdi, rdi */
    /* b7645 */ if (((rdi & rdi) /* s */)) goto L_b764e;
    /* b7647 */ /* asm: xmm2, rdi */
    /* b764c */ goto L_b7663;

    L_b764e:
    /* b764e */ r8 = rdi;
    /* b7651 */ edi &= 0x1;
    /* b7654 */ r8 >>= 0x1;
    /* b7657 */ r8 |= rdi;
    /* b765a */ /* asm: xmm2, r8 */
    /* b765f */ /* asm: xmm2, xmm2 */

    L_b7663:
    /* b7663 */ /* asm: xmm1, xmm0 */
    /* b7667 */ xmm3 = xmm1;
    /* b766a */ /* asm: xmm3, xmm2 */
    /* b766e */ /* test rax, rax */
    /* b7671 */ if (((rax & rax) /* s */)) goto L_b767a;
    /* b7673 */ /* asm: xmm2, rax */
    /* b7678 */ goto L_b768f;

    L_b767a:
    /* b767a */ rdi = rax;
    /* b767d */ eax &= 0x1;
    /* b7680 */ rdi >>= 0x1;
    /* b7683 */ rdi |= rax;
    /* b7686 */ /* asm: xmm2, rdi */
    /* b768b */ /* asm: xmm2, xmm2 */

    L_b768f:
    /* b768f */ /* asm: xmm3, xmm2 */
    /* b7693 */ rbp = rdx;
    /* b7696 */ xmm0 = 0;
    /* b7699 */ r12 = rsi;
    /* b769c */ if (/* ae */ flags) goto L_b7712;
    /* b769e */ /* test rcx, rcx */
    /* b76a1 */ if (((rcx & rcx) /* s */)) goto L_b76aa;
    /* b76a3 */ /* asm: xmm0, rcx */
    /* b76a8 */ goto L_b76bf;

    L_b76aa:
    /* b76aa */ rax = rcx;
    /* b76ad */ ecx &= 0x1;
    /* b76b0 */ rax >>= 0x1;
    /* b76b3 */ rax |= rcx;
    /* b76b6 */ /* asm: xmm0, rax */
    /* b76bb */ /* asm: xmm0, xmm0 */

    L_b76bf:
    /* b76bf */ /* asm: xmm1, xmm0 */
    /* b76c3 */ /* asm: xmm2, xmm1 */
    /* b76c7 */ if (/* ae */ flags) goto L_b770a;
    /* b76c9 */ /* asm: xmm2, xmm3 */
    /* b76cd */ *(f64*)(rsp + 0x8) = xmm1;
    /* b76d3 */ *(f64*)(rsp) = xmm3;
    /* b76d8 */ xmm0 = xmm2;
    /* b76db */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b76e0 */ xmm1 = *(f64*)(rsp + 0x8);
    /* b76e6 */ /* asm: xmm1, qword ptr [rsp] */
    /* b76eb */ rbx = xmm0;
    /* b76f0 */ xmm0 = xmm1;
    /* b76f3 */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b76f8 */ xmm1 = xmm0;
    /* b76fb */ xmm0 = rbx;
    /* b7700 */ /* asm: xmm0, xmm1 */
    /* b7704 */ /* asm: xmm0, xmm0 */
    /* b7708 */ goto L_b7712;

    L_b770a:
    /* b770a */ xmm0 = *(f32*)(g_efb48);

    L_b7712:
    /* b7712 */ /* cmp rbp, r12 */
    /* b7715 */ if (((u64)rbp >= (u64)r12)) goto L_ext_b7745; /* outside */
    /* b7717 */ xmm1 = *(f32*)(g_efb48);
    /* b771f */ /* asm: xmm1, xmm0 */
    /* b7723 */ xmm0 = xmm1;
    /* b7726 */ goto L_ext_b7745;

    L_b7728:
    /* b7728 */ rax -= rsi;
    /* b772b */ rdx -= rsi;
    /* b772e */ /* asm: xmm0, rax */
    /* b7733 */ /* asm: xmm1, rdx */
    /* b7738 */ /* asm: xmm0, xmm1 */
    /* b773c */ /* asm: xmm0, xmm0 */
    /* b7740 */ return rax;

    L_b7741:
    /* b7741 */ xmm0 = 0;
    /* b7744 */ return rax;
    /* b7745 */ rsp += 0x10;
    /* b7749 */ pop(rbx);
    /* b774a */ pop(rbp);
    /* b774b */ pop(r12);
    /* b774d */ return rax;
}
