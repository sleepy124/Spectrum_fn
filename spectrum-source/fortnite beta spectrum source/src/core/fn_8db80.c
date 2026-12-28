// fn_8db80
// address 0x8db80  size 0x23  instructions 8
// callers: fn_965b0_collapse
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8db80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8db80 */ rax = (s32)*(u32*)(rdi + 0x2BC);
    /* 8db87 */ /* cmp eax, -0x1 */
    /* 8db8a */ if ((eax != -0x1)) goto L_8db94;
    /* 8db8c */ edi = *(u32*)(rdi + 0x10);
    /* 8db8f */ return fn_8db40(a0, a1, a2, a3, a4, a5); /* tail */

    L_8db94:
    /* 8db94 */ rdx = *(u64*)(g_143850);
    /* 8db9b */ rax += *(u64*)(rdx + 0x25E0);
    /* 8dba2 */ return rax;
}
