// fn_ce4e0
// address 0xce4e0  size 0xb7  instructions 274
// callers: fn_ce840
// calls:   fn_878f0, fn_c1f40, fn_cba60
// global g_ef650 (width 8)
// global g_efb4c (width 4)
// global g_efc24 (width 4)
// global g_efc90 (width 8)
// global g_efc98 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ce4e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ce4e0 */ push(r15);
    /* ce4e2 */ push(r14);
    /* ce4e4 */ push(r13);
    /* ce4e6 */ push(r12);
    /* ce4e8 */ push(rbp);
    /* ce4e9 */ rbp = r8;
    /* ce4ec */ r8 = r9;
    /* ce4ef */ push(rbx);
    /* ce4f0 */ rsp -= 0x28;
    /* ce4f4 */ rax = *(u64*)(g_ef650);
    /* ce4fb */ r9d = *(u32*)(rsp + 0x60);
    /* ce500 */ r14 = *(u64*)(rax);
    /* ce503 */ /* cmp *(u32*)(r14 + 0x1404), edi */
    /* ce50a */ if ((*(u32*)(r14 + 0x1404) != edi)) goto L_ce575;
    /* ce50c */ eax = *(u32*)(r14 + 0x1430);
    /* ce513 */ rbx = rcx;
    /* ce516 */ r12 = rdx;
    /* ce519 */ r13d = esi;
    /* ce51c */ r15d = edi;
    /* ce51f */ /* cmp eax, 0x1 */
    /* ce522 */ if ((eax != 0x1)) goto L_ce57c;
    /* ce524 */ /* cmp *(u8*)(r14 + 0xF0), 0x0 */

    L_ce52c:
    /* ce52c */ if ((*(u8*)(r14 + 0xF0) == 0x0)) goto L_ce549;

    L_ce52e:
    /* ce52e */ eax = *(u32*)(r14 + 0x1D74);
    /* ce535 */ edx = r9d;
    /* ce538 */ edx &= 0x200000;
    /* ce53e */ eax &= 0x800;
    /* ce543 */ eax |= edx;
    /* ce545 */ if (/* e */ flags) goto L_ext_ce597; /* outside */
    /* ce547 */ goto L_ce575;

    L_ce549:
    /* ce549 */ *(u64*)(rsp + 0x8) = r8;
    /* ce54e */ *(u32*)(rsp) = r9d;
    /* ce552 */ *(f32*)(rsp + 0x4) = xmm0;
    /* ce558 */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* ce55d */ /* cmp *(u32*)(r14 + 0x1404), r15d */
    /* ce564 */ r9d = *(u32*)(rsp);
    /* ce568 */ xmm0 = *(f32*)(rsp + 0x4);
    /* ce56e */ r8 = *(u64*)(rsp + 0x8);
    /* ce573 */ if (/* e */ flags) goto L_ce52e;

    L_ce575:
    /* ce575 */ eax ^= eax;
    /* ce577 */ goto L_ext_ce82f;

    L_ce57c:
    /* ce57c */ eax -= 0x2;
    /* ce57f */ /* cmp eax, 0x1 */
    /* ce582 */ if (((u32)eax > (u32)0x1)) goto L_ce52e;
    /* ce584 */ /* cmp *(u32*)(r14 + 0x1F00), edi */
    /* ce58b */ if ((*(u32*)(r14 + 0x1F00) != edi)) goto L_ce52e;
    /* ce58d */ /* cmp *(u8*)(r14 + 0x1410), 0x0 */
    /* ce595 */ goto L_ce52c;
    /* ce597 */ /* cmp r13d, 0x5 */
    /* ce59b */ if ((r13d == 0x5)) goto L_ext_ce70c; /* outside */
    /* ce5a1 */ if (/* g */ flags) goto L_ext_ce5ca; /* outside */
    /* ce5a3 */ /* cmp r13d, 0x2 */
    /* ce5a7 */ if ((r13d == 0x2)) goto L_ext_ce663; /* outside */
    /* ce5ad */ if (/* g */ flags) goto L_ext_ce5bb; /* outside */
    /* ce5af */ /* test r13d, r13d */
    /* ce5b2 */ if (((r13d & r13d) == 0)) goto L_ext_ce5f1; /* outside */
    /* ce5b4 */ r13d--;
    /* ce5b7 */ if (/* e */ flags) goto L_ext_ce620; /* outside */
    /* ce5b9 */ goto L_ce575;
    /* ce5bb */ /* cmp r13d, 0x3 */
    /* ce5bf */ if ((r13d != 0x3)) goto L_ext_ce6da; /* outside */
    /* ce5c5 */ goto L_ext_ce696;
    /* ce5ca */ /* cmp r13d, 0x8 */
    /* ce5ce */ if ((r13d == 0x8)) goto L_ext_ce7a3; /* outside */
    /* ce5d4 */ if (/* g */ flags) goto L_ext_ce5e5; /* outside */
    /* ce5d6 */ /* cmp r13d, 0x6 */
    /* ce5da */ if ((r13d != 0x6)) goto L_ext_ce774; /* outside */
    /* ce5e0 */ goto L_ext_ce739;
    /* ce5e5 */ /* cmp r13d, 0x9 */
    /* ce5e9 */ if ((r13d == 0x9)) goto L_ext_ce7e9; /* outside */
    /* ce5ef */ goto L_ce575;
    /* ce5f1 */ eax = (s8)*(u8*)(r12);
    /* ce5f6 */ *(u32*)(rsp + 0x1C) = eax;
    /* ce5fa */ push(0x7F);
    /* ce5fc */ pop(rcx);
    /* ce5fd */ /* test rbp, rbp */
    /* ce600 */ if (((rbp & rbp) == 0)) goto L_ext_ce606; /* outside */
    /* ce602 */ ecx = (s8)*(u8*)(rbp);
    /* ce606 */ push(-0x80);
    /* ce608 */ pop(rdx);
    /* ce609 */ /* test rbx, rbx */
    /* ce60c */ if (((rbx & rbx) == 0)) goto L_ext_ce611; /* outside */
    /* ce60e */ edx = (s8)*(u8*)(rbx);
    /* ce611 */ rsi = (u64)(rsp + 0x1C);
    /* ce616 */ push(0x4);
    /* ce618 */ pop(rdi);
    /* ce619 */ fn_cba60(a0, a1, a2, a3, a4, a5);
    /* ce61e */ goto L_ext_ce64e;
    /* ce620 */ eax = (u8)*(u8*)(r12);
    /* ce625 */ ecx = 0xFF;
    /* ce62a */ *(u32*)(rsp + 0x1C) = eax;
    /* ce62e */ /* test rbp, rbp */
    /* ce631 */ if (((rbp & rbp) == 0)) goto L_ext_ce637; /* outside */
    /* ce633 */ ecx = (u8)*(u8*)(rbp);
    /* ce637 */ edx ^= edx;
    /* ce639 */ /* test rbx, rbx */
    /* ce63c */ if (((rbx & rbx) == 0)) goto L_ext_ce641; /* outside */
    /* ce63e */ edx = (u8)*(u8*)(rbx);
    /* ce641 */ rsi = (u64)(rsp + 0x1C);
    /* ce646 */ push(0x5);
    /* ce648 */ pop(rdi);
    /* ce649 */ fn_c1f40(a0, a1, a2, a3, a4, a5);
    /* ce64e */ /* test al, al */
    /* ce650 */ if (((al & al) == 0)) goto L_ext_ce82f; /* outside */
    /* ce656 */ edx = *(u32*)(rsp + 0x1C);
    /* ce65a */ *(u8*)(r12) = dl;
    /* ce65e */ goto L_ext_ce82f;
    /* ce663 */ eax = (s16)*(u16*)(r12);
    /* ce668 */ ecx = 0x7FFF;
    /* ce66d */ *(u32*)(rsp + 0x1C) = eax;
    /* ce671 */ /* test rbp, rbp */
    /* ce674 */ if (((rbp & rbp) == 0)) goto L_ext_ce67a; /* outside */
    /* ce676 */ ecx = (s16)*(u16*)(rbp);
    /* ce67a */ edx = 0xFFFF8000;
    /* ce67f */ /* test rbx, rbx */
    /* ce682 */ if (((rbx & rbx) == 0)) goto L_ext_ce687; /* outside */
    /* ce684 */ edx = (s16)*(u16*)(rbx);
    /* ce687 */ rsi = (u64)(rsp + 0x1C);
    /* ce68c */ push(0x4);
    /* ce68e */ pop(rdi);
    /* ce68f */ fn_cba60(a0, a1, a2, a3, a4, a5);
    /* ce694 */ goto L_ext_ce6c4;
    /* ce696 */ eax = (u16)*(u16*)(r12);
    /* ce69b */ ecx = 0xFFFF;
    /* ce6a0 */ *(u32*)(rsp + 0x1C) = eax;
    /* ce6a4 */ /* test rbp, rbp */
    /* ce6a7 */ if (((rbp & rbp) == 0)) goto L_ext_ce6ad; /* outside */
    /* ce6a9 */ ecx = (u16)*(u16*)(rbp);
    /* ce6ad */ edx ^= edx;
    /* ce6af */ /* test rbx, rbx */
    /* ce6b2 */ if (((rbx & rbx) == 0)) goto L_ext_ce6b7; /* outside */
    /* ce6b4 */ edx = (u16)*(u16*)(rbx);
    /* ce6b7 */ rsi = (u64)(rsp + 0x1C);
    /* ce6bc */ push(0x5);
    /* ce6be */ pop(rdi);
    /* ce6bf */ fn_c1f40(a0, a1, a2, a3, a4, a5);
    /* ce6c4 */ /* test al, al */
    /* ce6c6 */ if (((al & al) == 0)) goto L_ext_ce82f; /* outside */
    /* ce6cc */ edx = *(u32*)(rsp + 0x1C);
    /* ce6d0 */ *(u16*)(r12) = dx;
    /* ce6d5 */ goto L_ext_ce82f;
    /* ce6da */ ecx = 0x7FFFFFFF;
    /* ce6df */ /* test rbp, rbp */
    /* ce6e2 */ if (((rbp & rbp) == 0)) goto L_ext_ce6e7; /* outside */
    /* ce6e4 */ ecx = *(u32*)(rbp);
    /* ce6e7 */ edx = 0x80000000;
    /* ce6ec */ /* test rbx, rbx */
    /* ce6ef */ if (((rbx & rbx) == 0)) goto L_ext_ce6f3; /* outside */
    /* ce6f1 */ edx = *(u32*)(rbx);
    /* ce6f3 */ push(0x4);
    /* ce6f5 */ pop(rdi);
    /* ce6f6 */ rsi = r12;
    /* ce6f9 */ rsp += 0x28;
    /* ce6fd */ pop(rbx);
    /* ce6fe */ pop(rbp);
    /* ce6ff */ pop(r12);
    /* ce701 */ pop(r13);
    /* ce703 */ pop(r14);
    /* ce705 */ pop(r15);
    /* ce707 */ return fn_cba60(a0, a1, a2, a3, a4, a5); /* tail */
    /* ce70c */ ecx |= 0xFFFFFFFF;
    /* ce70f */ /* test rbp, rbp */
    /* ce712 */ if (((rbp & rbp) == 0)) goto L_ext_ce717; /* outside */
    /* ce714 */ ecx = *(u32*)(rbp);
    /* ce717 */ edx ^= edx;
    /* ce719 */ /* test rbx, rbx */
    /* ce71c */ if (((rbx & rbx) == 0)) goto L_ext_ce720; /* outside */
    /* ce71e */ edx = *(u32*)(rbx);
    /* ce720 */ push(0x5);
    /* ce722 */ pop(rdi);
    /* ce723 */ rsi = r12;
    /* ce726 */ rsp += 0x28;
    /* ce72a */ pop(rbx);
    /* ce72b */ pop(rbp);
    /* ce72c */ pop(r12);
    /* ce72e */ pop(r13);
    /* ce730 */ pop(r14);
    /* ce732 */ pop(r15);
    /* ce734 */ return fn_c1f40(a0, a1, a2, a3, a4, a5); /* tail */
    /* ce739 */ rcx = 0x7FFFFFFFFFFFFFFF;
    /* ce743 */ /* test rbp, rbp */
    /* ce746 */ if (((rbp & rbp) == 0)) goto L_ext_ce74c; /* outside */
    /* ce748 */ rcx = *(u64*)(rbp);
    /* ce74c */ push(0x1);
    /* ce74e */ pop(rdx);
    /* ce74f */ rdx <<= 0x3F;
    /* ce753 */ /* test rbx, rbx */
    /* ce756 */ if (((rbx & rbx) == 0)) goto L_ext_ce75b; /* outside */
    /* ce758 */ rdx = *(u64*)(rbx);
    /* ce75b */ push(0x6);
    /* ce75d */ pop(rdi);
    /* ce75e */ rsi = r12;
    /* ce761 */ rsp += 0x28;
    /* ce765 */ pop(rbx);
    /* ce766 */ pop(rbp);
    /* ce767 */ pop(r12);
    /* ce769 */ pop(r13);
    /* ce76b */ pop(r14);
    /* ce76d */ pop(r15);
    /* ce76f */ return fn_cc8b0(a0, a1, a2, a3, a4, a5); /* tail */
    /* ce774 */ push(-0x1);
    /* ce776 */ pop(rcx);
    /* ce777 */ /* test rbp, rbp */
    /* ce77a */ if (((rbp & rbp) == 0)) goto L_ext_ce780; /* outside */
    /* ce77c */ rcx = *(u64*)(rbp);
    /* ce780 */ edx ^= edx;
    /* ce782 */ /* test rbx, rbx */
    /* ce785 */ if (((rbx & rbx) == 0)) goto L_ext_ce78a; /* outside */
    /* ce787 */ rdx = *(u64*)(rbx);
    /* ce78a */ push(0x7);
    /* ce78c */ pop(rdi);
    /* ce78d */ rsi = r12;
    /* ce790 */ rsp += 0x28;
    /* ce794 */ pop(rbx);
    /* ce795 */ pop(rbp);
    /* ce796 */ pop(r12);
    /* ce798 */ pop(r13);
    /* ce79a */ pop(r14);
    /* ce79c */ pop(r15);
    /* ce79e */ return fn_c2410(a0, a1, a2, a3, a4, a5); /* tail */
    /* ce7a3 */ /* test rbp, rbp */
    /* ce7a6 */ if (((rbp & rbp) == 0)) goto L_ext_ce7af; /* outside */
    /* ce7a8 */ xmm2 = *(f32*)(rbp);
    /* ce7ad */ goto L_ext_ce7b7;
    /* ce7af */ xmm2 = *(f32*)(g_efb4c);
    /* ce7b7 */ /* test rbx, rbx */
    /* ce7ba */ if (((rbx & rbx) == 0)) goto L_ext_ce7c2; /* outside */
    /* ce7bc */ xmm1 = *(f32*)(rbx);
    /* ce7c0 */ goto L_ext_ce7ca;
    /* ce7c2 */ xmm1 = *(f32*)(g_efc24);
    /* ce7ca */ push(0x8);
    /* ce7cc */ pop(rdi);
    /* ce7cd */ rsi = r12;
    /* ce7d0 */ ecx = r9d;
    /* ce7d3 */ rdx = r8;
    /* ce7d6 */ rsp += 0x28;
    /* ce7da */ pop(rbx);
    /* ce7db */ pop(rbp);
    /* ce7dc */ pop(r12);
    /* ce7de */ pop(r13);
    /* ce7e0 */ pop(r14);
    /* ce7e2 */ pop(r15);
    /* ce7e4 */ return fn_cd000(a0, a1, a2, a3, a4, a5); /* tail */
    /* ce7e9 */ /* test rbp, rbp */
    /* ce7ec */ if (((rbp & rbp) == 0)) goto L_ext_ce7f5; /* outside */
    /* ce7ee */ xmm2 = *(f64*)(rbp);
    /* ce7f3 */ goto L_ext_ce7fd;
    /* ce7f5 */ xmm2 = *(f64*)(g_efc90);
    /* ce7fd */ /* test rbx, rbx */
    /* ce800 */ if (((rbx & rbx) == 0)) goto L_ext_ce808; /* outside */
    /* ce802 */ xmm1 = *(f64*)(rbx);
    /* ce806 */ goto L_ext_ce810;
    /* ce808 */ xmm1 = *(f64*)(g_efc98);
    /* ce810 */ push(0x9);
    /* ce812 */ pop(rdi);
    /* ce813 */ rsi = r12;
    /* ce816 */ ecx = r9d;
    /* ce819 */ rdx = r8;
    /* ce81c */ rsp += 0x28;
    /* ce820 */ pop(rbx);
    /* ce821 */ pop(rbp);
    /* ce822 */ pop(r12);
    /* ce824 */ pop(r13);
    /* ce826 */ pop(r14);
    /* ce828 */ pop(r15);
    /* ce82a */ return fn_cdf10(a0, a1, a2, a3, a4, a5); /* tail */
    /* ce82f */ rsp += 0x28;
    /* ce833 */ pop(rbx);
    /* ce834 */ pop(rbp);
    /* ce835 */ pop(r12);
    /* ce837 */ pop(r13);
    /* ce839 */ pop(r14);
    /* ce83b */ pop(r15);
    /* ce83d */ return rax;
}
