// fn_8ab70
// address 0x8ab70  size 0x22  instructions 8
// callers: fn_b96f0_333
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ab70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ab70 */ rdx = *(u64*)(g_143850);
    /* 8ab77 */ rax = (s32)edi;
    /* 8ab7a */ /* cmp *(u8*)(rdx rax + 0xB36), 0x0 */
    /* 8ab82 */ if ((*(u8*)(rdx rax + 0xB36) == 0x0)) goto L_8ab8f;
    /* 8ab84 */ edi += 0x290;
    /* 8ab8a */ return fn_8a810(a0, a1, a2, a3, a4, a5); /* tail */

    L_8ab8f:
    /* 8ab8f */ eax ^= eax;
    /* 8ab91 */ return rax;
}
