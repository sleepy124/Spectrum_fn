// fn_89540
// address 0x89540  size 0x1d  instructions 8
// callers: fn_ba5b0, fn_cffe0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89540(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89540 */ rcx = *(u64*)(g_143850);
    /* 89547 */ eax ^= eax;
    /* 89549 */ edx = *(u32*)(rcx + 0x1404);
    /* 8954f */ /* test edx, edx */
    /* 89551 */ if (((edx & edx) == 0)) goto L_8955c;
    /* 89553 */ /* cmp *(u32*)(rcx + 0x1D70), edx */
    /* 89559 */ al = ((*(u32*)(rcx + 0x1D70) == edx) ? 1 : 0); /* sete */

    L_8955c:
    /* 8955c */ return rax;
}
