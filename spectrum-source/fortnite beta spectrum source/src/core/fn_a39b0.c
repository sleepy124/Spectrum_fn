// fn_a39b0
// address 0xa39b0  size 0x57  instructions 30
// callers: fn_ab810
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a39b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a39b0 */ r10 = rdi;
    /* a39b3 */ edi = *(u32*)(rsp + 0x8);
    /* a39b7 */ rdx = (s32)edx;
    /* a39ba */ ecx *= edi;
    /* a39bd */ rcx = (s32)ecx;
    /* a39c0 */ rcx += rdx;
    /* a39c3 */ edx ^= edx;
    /* a39c5 */ /* test r8d, r8d */
    /* a39c8 */ if (((r8d & r8d) /* ns */)) edx = r8d;
    /* a39cc */ edi -= r8d;
    /* a39cf */ rax = (u64)(rsi rcx);
    /* a39d3 */ rdi = (s32)edi;

    L_a39d6:
    /* a39d6 */ /* test r9d, r9d */
    /* a39d9 */ if (((r9d & r9d) /* le */)) goto L_a3a06;
    /* a39db */ rcx = rax;
    /* a39de */ r11d = (u64)(r8 rax);

    L_a39e2:
    /* a39e2 */ esi = r11d;
    /* a39e5 */ esi -= ecx;
    /* a39e7 */ /* test esi, esi */
    /* a39e9 */ if (((esi & esi) /* le */)) goto L_a39fb;
    /* a39eb */ esi = (u8)*(u8*)(rcx);
    /* a39ee */ rcx++;
    /* a39f1 */ sil = *(u8*)(r10 rsi);
    /* a39f5 */ *(u8*)(rcx - 0x1) = sil;
    /* a39f9 */ goto L_a39e2;

    L_a39fb:
    /* a39fb */ rax += rdx;
    /* a39fe */ r9d--;
    /* a3a01 */ rax += rdi;
    /* a3a04 */ goto L_a39d6;

    L_a3a06:
    /* a3a06 */ return rax;
}
