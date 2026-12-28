// fn_6e7f2
// address 0x6e7f2  size 0x7a  instructions 43
// callers: fn_63810, fn_67e9b
// calls:   fn_6d05d, fn_6ee23, fn_6f23e
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6e7f2(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6e7f2 */ push(r12);
    /* 6e7f4 */ r12 = rdx;
    /* 6e7f7 */ push(rbp);
    /* 6e7f8 */ rbp = rdi;
    /* 6e7fb */ push(rbx);
    /* 6e7fc */ rbx = rsi;
    /* 6e7ff */ rsp -= 0x20;
    /* 6e803 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6e808 */ /* test al, 0x1 */
    /* 6e80a */ if (((al & 0x1) == 0)) goto L_6e811;
    /* 6e80c */ /* test rbx, rbx */
    /* 6e80f */ if (((rbx & rbx) != 0)) goto L_6e815;

    L_6e811:
    /* 6e811 */ eax ^= eax;
    /* 6e813 */ goto L_ext_6e86c;

    L_6e815:
    /* 6e815 */ rsi = rbx;
    /* 6e818 */ rdi = rbp;
    /* 6e81b */ fn_6d05d(a0, a1, a2, a3, a4, a5);
    /* 6e820 */ /* test eax, eax */
    /* 6e822 */ if (((eax & eax) /* s */)) goto L_6e811;
    /* 6e824 */ rax = *(u64*)(rbp);
    /* 6e828 */ /* test rax, rax */
    /* 6e82b */ if (((rax & rax) == 0)) goto L_6e811;
    /* 6e82d */ rax = *(u64*)(rax + 0x560);
    /* 6e834 */ /* test rax, rax */
    /* 6e837 */ if (((rax & rax) == 0)) goto L_6e811;
    /* 6e839 */ rdi = rsp;
    /* 6e83c */ edx = ebx;
    /* 6e83e */ rsi = rbp;
    /* 6e841 */ call rax;
    /* 6e843 */ xmm0 = *(v4f32*)(rsp);
    /* 6e847 */ rsp -= 0x20;
    /* 6e84b */ *(v4f32*)(r12) = xmm0;
    /* 6e850 */ rax = *(u64*)(rsp + 0x30);
    /* 6e855 */ *(u64*)(r12 + 0x10) = rax;
    /* 6e85a */ *(u64*)(rsp + 0x10) = rax;
    /* 6e85f */ *(v4f32*)(rsp) = xmm0;
    /* 6e863 */ fn_6ee23(a0, a1, a2, a3, a4, a5);
    /* 6e868 */ rsp += 0x20;
    /* 6e86c */ rsp += 0x20;
    /* 6e870 */ pop(rbx);
    /* 6e871 */ pop(rbp);
    /* 6e872 */ pop(r12);
    /* 6e874 */ return rax;
}
