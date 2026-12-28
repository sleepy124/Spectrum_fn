// fn_b86e0
// address 0xb86e0  size 0x138  instructions 97
// callers: fn_b8830, fn_c3dc0
// calls:   fn_b66a0, fn_b6db0, fn_b8540
// global g_efb54 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b86e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b86e0 */ push(r14);
    /* b86e2 */ push(r13);
    /* b86e4 */ r13d = xmm0;
    /* b86e9 */ xmm0 = 0;
    /* b86ec */ push(r12);
    /* b86ee */ r12 = rdi;
    /* b86f1 */ push(rbp);
    /* b86f2 */ ebp ^= ebp;
    /* b86f4 */ push(rbx);
    /* b86f5 */ rsp -= 0x30;
    /* b86f9 */ ebx = *(u32*)(rdi + 0x18);

    L_b86fc:
    /* b86fc */ /* cmp ebp, ebx */
    /* b86fe */ if (((s32)ebp >= (s32)ebx)) goto L_ext_b8818; /* outside */
    /* b8704 */ edx = ebp;
    /* b8706 */ rsi = r12;
    /* b8709 */ rdi = (u64)(rsp + 0x18);
    /* b870e */ *(f32*)(rsp + 0xC) = xmm1;
    /* b8714 */ *(f32*)(rsp + 0x8) = xmm0;
    /* b871a */ fn_b6db0(a0, a1, a2, a3, a4, a5);
    /* b871f */ r14d = *(u32*)(rsp + 0x2C);
    /* b8724 */ /* test r14d, r14d */
    /* b8727 */ if (((r14d & r14d) /* le */)) goto L_ext_b8818; /* outside */
    /* b872d */ /* test ebp, ebp */
    /* b872f */ xmm0 = *(f32*)(rsp + 0x8);
    /* b8735 */ xmm1 = *(f32*)(rsp + 0xC);
    /* b873b */ if (/* ne */ flags) goto L_b8753;
    /* b873d */ xmm2 = *(f32*)(rsp + 0x24);
    /* b8743 */ /* asm: xmm2, xmm0 */
    /* b8747 */ /* asm: xmm2, xmm1 */
    /* b874a */ if (/* be */ flags) goto L_b8753;

    L_b874c:
    /* b874c */ ebx = ebp;
    /* b874e */ goto L_ext_b8818;

    L_b8753:
    /* b8753 */ xmm2 = *(f32*)(rsp + 0x28);
    /* b8759 */ /* asm: xmm2, xmm0 */
    /* b875d */ /* asm: xmm2, xmm1 */
    /* b8760 */ if (/* a */ flags) goto L_b876d;
    /* b8762 */ /* asm: xmm0, dword ptr [rsp + 0x20] */
    /* b8768 */ ebp += r14d;
    /* b876b */ goto L_b86fc;

    L_b876d:
    /* b876d */ xmm1 = *(f32*)(rsp + 0x18);
    /* b8773 */ xmm6 = r13d;
    /* b8778 */ /* asm: xmm1, xmm6 */
    /* b877b */ if (/* a */ flags) goto L_b874c;
    /* b877d */ xmm0 = *(f32*)(rsp + 0x1C);
    /* b8783 */ xmm3 = r13d;
    /* b8788 */ /* asm: xmm0, xmm3 */
    /* b878b */ if (/* be */ flags) goto L_b8801;
    /* b878d */ ebx ^= ebx;

    L_b878f:
    /* b878f */ /* cmp ebx, r14d */
    /* b8792 */ if (((s32)ebx >= (s32)r14d)) goto L_b8801;
    /* b8794 */ edx = ebx;
    /* b8796 */ esi = ebp;
    /* b8798 */ rdi = r12;
    /* b879b */ *(f32*)(rsp + 0x8) = xmm1;
    /* b87a1 */ fn_b8540(a0, a1, a2, a3, a4, a5);
    /* b87a6 */ xmm1 = *(f32*)(rsp + 0x8);
    /* b87ac */ xmm4 = r13d;
    /* b87b1 */ ebx += ebp;
    /* b87b3 */ xmm2 = xmm1;
    /* b87b6 */ /* asm: xmm2, xmm0 */
    /* b87ba */ /* asm: xmm2, xmm4 */
    /* b87bd */ if (/* be */ flags) goto L_b87e6;
    /* b87bf */ /* asm: xmm0, dword ptr [rip + 0x3738d] */
    /* b87c7 */ /* asm: xmm0, xmm1 */
    /* b87cb */ /* asm: xmm0, xmm4 */
    /* b87ce */ if (/* a */ flags) goto L_ext_b8818; /* outside */
    /* b87d0 */ rsp += 0x30;
    /* b87d4 */ esi = ebx;
    /* b87d6 */ rdi = r12;
    /* b87d9 */ pop(rbx);
    /* b87da */ pop(rbp);
    /* b87db */ pop(r12);
    /* b87dd */ pop(r13);
    /* b87df */ pop(r14);
    /* b87e1 */ return fn_b66a0(a0, a1, a2, a3, a4, a5); /* tail */

    L_b87e6:
    /* b87e6 */ esi = ebx;
    /* b87e8 */ rdi = r12;
    /* b87eb */ *(f32*)(rsp + 0x8) = xmm2;
    /* b87f1 */ fn_b66a0(a0, a1, a2, a3, a4, a5);
    /* b87f6 */ xmm1 = *(f32*)(rsp + 0x8);
    /* b87fc */ eax -= ebp;
    /* b87fe */ /* asm: ebx, eax */
    /* b87ff */ goto L_b878f;

    L_b8801:
    /* b8801 */ ebx = (u64)(rbp r14);
    /* b8806 */ rcx = *(u64*)(r12 + 0x20);
    /* b880b */ eax = (u64)(rbx - 0x1);
    /* b880e */ rdx = (s32)eax;
    /* b8811 */ /* cmp *(u8*)(rcx rdx), 0xA */
    /* b8815 */ if ((*(u8*)(rcx rdx) == 0xA)) ebx = eax;
    /* b8818 */ rsp += 0x30;
    /* b881c */ /* asm: ebx, eax */
    /* b881d */ pop(rbx);
    /* b881e */ pop(rbp);
    /* b881f */ pop(r12);
    /* b8821 */ pop(r13);
    /* b8823 */ pop(r14);
    /* b8825 */ return rax;
}
