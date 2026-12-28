// fn_8d6a0
// address 0x8d6a0  size 0x1b  instructions 8
// callers: fn_965b0_collapse
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8d6a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8d6a0 */ rax = *(u64*)(g_143850);
    /* 8d6a7 */ esi = edi;
    /* 8d6a9 */ /* cmp *(u8*)(rax + 0x2660), 0x0 */
    /* 8d6b0 */ if ((*(u8*)(rax + 0x2660) != 0x0)) goto L_8d6ba;
    /* 8d6b2 */ push(0x8);
    /* 8d6b4 */ pop(rdi);
    /* 8d6b5 */ goto L_ext_8d5f0;

    L_8d6ba:
    /* 8d6ba */ return rax;
}
