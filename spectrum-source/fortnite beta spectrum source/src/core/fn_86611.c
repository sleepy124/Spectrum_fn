// fn_86611
// address 0x86611  size 0x54  instructions 37
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86611(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86611 */ rsp -= 0x18;
    /* 86615 */ /* test rcx, rcx */
    /* 86618 */ *(u8*)(rsp + 0x7) = (((rcx & rcx) == 0) ? 1 : 0); /* sete */

    L_8661d:
    /* 8661d */ /* cmp rbx, r14 */
    /* 86620 */ if (((u64)rbx < (u64)r14)) goto L_86630;

    L_86622:
    /* 86622 */ *(u16*)(rbx) &= 0x0;
    /* 86626 */ /* test r15, r15 */
    /* 86629 */ if (((r15 & r15) == 0)) goto L_ext_86665; /* outside */
    /* 8662b */ *(u64*)(r15) = rbp;
    /* 8662e */ goto L_ext_86665;

    L_86630:
    /* 86630 */ /* cmp rbp, r13 */
    /* 86633 */ if (((u64)rbp < (u64)r13)) goto L_8663c;
    /* 86635 */ /* cmp *(u8*)(rsp + 0x7), 0x0 */
    /* 8663a */ if ((*(u8*)(rsp + 0x7) == 0x0)) goto L_86622;

    L_8663c:
    /* 8663c */ /* cmp *(u8*)(rbp), 0x0 */
    /* 86640 */ if ((*(u8*)(rbp) == 0x0)) goto L_86622;
    /* 86642 */ rsi = rbp;
    /* 86645 */ rdx = r13;
    /* 86648 */ rdi = (u64)(rsp + 0x14);
    /* 8664d */ rbx += 0x2;
    /* 86651 */ fn_864b0(a0, a1, a2, a3, a4, a5);
    /* 86656 */ rax = (s64)eax;
    /* 86658 */ rbp += rax;
    /* 8665b */ eax = *(u32*)(rsp + 0x14);
    /* 8665f */ *(u16*)(rbx - 0x2) = ax;
    /* 86663 */ goto L_8661d;
    /* 86665 */ /* asm: rbx, rax */
    /* 86667 */ rsp += 0x18;
    /* 8666b */ rax -= r12;
    /* 8666e */ pop(rbx);
    /* 8666f */ pop(rbp);
    /* 86670 */ rax >>= 0x1;
    /* 86673 */ pop(r12);
    /* 86675 */ pop(r13);
    /* 86677 */ pop(r14);
    /* 86679 */ pop(r15);
    /* 8667b */ return rax;
}
