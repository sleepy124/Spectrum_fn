// fn_8cd40
// address 0x8cd40  size 0x27  instructions 10
// callers: fn_9d410_missing_text, fn_bf050, fn_c0ab0, fn_ca7e0_333
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8cd40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8cd40 */ rdx = *(u64*)(g_143850);
    /* 8cd47 */ al = *(u8*)(rdx + 0x1F79);
    /* 8cd4d */ /* test al, al */
    /* 8cd4f */ if (((al & al) == 0)) goto L_8cd66;
    /* 8cd51 */ eax ^= eax;
    /* 8cd53 */ /* cmp *(u32*)(rdx + 0x1FC8), 0x0 */
    /* 8cd5a */ if ((*(u32*)(rdx + 0x1FC8) != 0x0)) goto L_8cd66;
    /* 8cd5c */ /* cmp *(u32*)(rdx + 0x2038), 0x0 */
    /* 8cd63 */ al = ((*(u32*)(rdx + 0x2038) == 0x0) ? 1 : 0); /* sete */

    L_8cd66:
    /* 8cd66 */ return rax;
}
