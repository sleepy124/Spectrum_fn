// fn_86780
// address 0x86780  size 0x3e  instructions 22
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86780(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86780 */ /* test rsi, rsi */
    /* 86783 */ cl = (((rsi & rsi) == 0) ? 1 : 0); /* sete */
    /* 86786 */ eax ^= eax;

    L_86788:
    /* 86788 */ /* cmp rdi, rsi */
    /* 8678b */ if (((u64)rdi < (u64)rsi)) goto L_86791;
    /* 8678d */ /* test cl, cl */
    /* 8678f */ if (((cl & cl) == 0)) goto L_867bd;

    L_86791:
    /* 86791 */ dx = *(u16*)(rdi);
    /* 86794 */ /* test dx, dx */
    /* 86797 */ if (((dx & dx) == 0)) goto L_867bd;
    /* 86799 */ rdi += 0x2;
    /* 8679d */ r8d = (u16)dx;
    /* 867a1 */ /* cmp dx, 0x7F */
    /* 867a5 */ if (((u16)dx > (u16)0x7F)) goto L_867ab;
    /* 867a7 */ eax++;
    /* 867a9 */ goto L_86788;

    L_867ab:
    /* 867ab */ edx ^= edx;
    /* 867ad */ /* cmp r8d, 0x7FF */
    /* 867b4 */ dl = (((u32)r8d > (u32)0x7FF) ? 1 : 0); /* seta */
    /* 867b7 */ eax = (u64)(rdx rax + 0x2);
    /* 867bb */ goto L_86788;

    L_867bd:
    /* 867bd */ return rax;
}
