// fn_def9e
// address 0xdef9e  size 0x51  instructions 42
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_def9e(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* def9e */ rsp -= 0x38;
    /* defa2 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* defa7 */ /* asm: r12, rax */
    /* defa9 */ /* test rbx, rbx */
    /* defac */ if (((rbx & rbx) == 0)) goto L_defea;
    /* defae */ /* test r12, r12 */
    /* defb1 */ if (((r12 & r12) == 0)) goto L_ext_defef; /* outside */
    /* defb3 */ rdx = (u64)(rsp + 0x18);
    /* defb8 */ rsi = rsp;
    /* defbb */ rdi = r13;
    /* defbe */ fn_da6f0(a0, a1, a2, a3, a4, a5);
    /* defc3 */ /* test al, al */
    /* defc5 */ if (((al & al) != 0)) goto L_defd6;

    L_defc7:
    /* defc7 */ rax = *(u64*)(r12 + 0x130);
    /* defcf */ /* test rax, rax */
    /* defd2 */ if (((rax & rax) != 0)) goto L_ext_deff3; /* outside */
    /* defd4 */ goto L_ext_defef;

    L_defd6:
    /* defd6 */ rax = *(u64*)(rsp + 0x10);
    /* defdb */ xmm0 = *(v4f32*)(rsp);
    /* defdf */ *(u64*)(rbx + 0x10) = rax;
    /* defe3 */ al = 0x1;
    /* defe5 */ *(v4f32*)(rbx) = xmm0;
    /* defe8 */ goto L_ext_df009;

    L_defea:
    /* defea */ /* test r12, r12 */
    /* defed */ if (((r12 & r12) != 0)) goto L_defc7;
    /* defef */ eax ^= eax;
    /* deff1 */ goto L_ext_df009;
    /* deff3 */ rsp += 0x38;
    /* deff7 */ edx = (u8)bpl;
    /* deffb */ rsi = rbx;
    /* deffe */ rdi = r13;
    /* df001 */ pop(rbx);
    /* df002 */ pop(rbp);
    /* df003 */ pop(r12);
    /* df005 */ pop(r13);
    /* df007 */ /* jmp rax */
    /* df009 */ rsp += 0x38;
    /* df00d */ pop(rbx);
    /* df00e */ pop(rbp);
    /* df00f */ pop(r12);
    /* df011 */ pop(r13);
    /* df013 */ return rax;
}
