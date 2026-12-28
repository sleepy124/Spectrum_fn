// fn_83ca0
// address 0x83ca0  size 0x49  instructions 22
// callers: fn_93120, fn_953e0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_83ca0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 83ca0 */ eax = edi;
    /* 83ca2 */ eax &= 0x5000;
    /* 83ca7 */ /* cmp eax, 0x1000 */
    /* 83cac */ if ((eax != 0x1000)) goto L_83cb1;

    L_83cae:
    /* 83cae */ eax ^= eax;
    /* 83cb0 */ return rax;

    L_83cb1:
    /* 83cb1 */ eax = edi;
    /* 83cb3 */ rdx = *(u64*)(g_143850);
    /* 83cba */ eax >>= 0xC;
    /* 83cbd */ eax &= 0x1;
    /* 83cc0 */ al &= *(u8*)(rdx + 0x60);
    /* 83cc3 */ if (/* ne */ flags) goto L_83cae;
    /* 83cc5 */ edi &= 0xFFFF0FFF;
    /* 83ccb */ if (/* e */ flags) goto L_83ce8;
    /* 83ccd */ eax = (u64)(rdi - 0x200);
    /* 83cd3 */ eax >>= 0x5;
    /* 83cd6 */ rax = (s64)eax;
    /* 83cd8 */ eax = *(u32*)(rdx rax * 4 + 0x1470);
    /* 83cdf */ /* eax, edi */
    /* 83ce2 */ al = (/* b */ flags ? 1 : 0); /* setb */
    /* 83ce5 */ eax = (u8)al;

    L_83ce8:
    /* 83ce8 */ return rax;
}
