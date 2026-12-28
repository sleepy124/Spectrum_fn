// fn_84ff0
// address 0x84ff0  size 0x35  instructions 14
// callers: fn_8a7c0, fn_8a810
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84ff0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84ff0 */ eax = (u64)(rdi - 0x200);
    /* 84ff6 */ /* cmp eax, 0x9A */
    /* 84ffb */ al = (((u32)eax <= (u32)0x9A) ? 1 : 0); /* setbe */
    /* 84ffe */ /* cmp edi, 0x1000 */
    /* 85004 */ dl = ((edi == 0x1000) ? 1 : 0); /* sete */
    /* 85007 */ al |= dl;
    /* 85009 */ if (/* ne */ flags) goto L_85024;
    /* 8500b */ eax = (u64)(rdi - 0x2000);
    /* 85011 */ /* test eax, 0xFFFFDFFF */
    /* 85016 */ al = (((eax & 0xFFFFDFFF) == 0) ? 1 : 0); /* sete */
    /* 85019 */ /* cmp edi, 0x8000 */
    /* 8501f */ dl = ((edi == 0x8000) ? 1 : 0); /* sete */
    /* 85022 */ eax |= edx;

    L_85024:
    /* 85024 */ return rax;
}
