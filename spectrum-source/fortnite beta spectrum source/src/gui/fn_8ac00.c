// fn_8ac00
// address 0x8ac00  size 0x24  instructions 9
// callers: fn_8d440, fn_9d410_missing_text
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ac00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ac00 */ rdx = *(u64*)(g_143850);
    /* 8ac07 */ rax = (s32)edi;
    /* 8ac0a */ /* cmp *(u8*)(rdx rax + 0xF0), 0x0 */
    /* 8ac12 */ if ((*(u8*)(rdx rax + 0xF0) == 0x0)) goto L_8ac21;
    /* 8ac14 */ edi += 0x290;
    /* 8ac1a */ esi ^= esi;
    /* 8ac1c */ return fn_8a810(a0, a1, a2, a3, a4, a5); /* tail */

    L_8ac21:
    /* 8ac21 */ eax ^= eax;
    /* 8ac23 */ return rax;
}
