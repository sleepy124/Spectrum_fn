// fn_6ed7e
// address 0x6ed7e  size 0x53  instructions 29
// callers: fn_67e9b
// calls:   fn_6f23e
// global g_74068 (width 4)
// global g_7406c (width 4)
// global g_745e0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6ed7e(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6ed7e */ push(rbp);
    /* 6ed7f */ ebp = esi;
    /* 6ed81 */ push(rbx);
    /* 6ed82 */ rbx = rdi;
    /* 6ed85 */ push(rdx);
    /* 6ed86 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6ed8b */ /* test eax, eax */
    /* 6ed8d */ if (((eax & eax) == 0)) goto L_6edc5;
    /* 6ed8f */ rax = *(u64*)(rbx);
    /* 6ed92 */ /* test rax, rax */
    /* 6ed95 */ if (((rax & rax) == 0)) goto L_6edc5;
    /* 6ed97 */ rdx = (u64)&g_745e0;
    /* 6ed9e */ edx = (u16)*(u16*)(rdx rbp * 2);
    /* 6eda2 */ rax = *(u64*)(rax rdx);
    /* 6eda6 */ /* test rax, rax */
    /* 6eda9 */ if (((rax & rax) == 0)) goto L_6edc5;
    /* 6edab */ rdi = rbx;
    /* 6edae */ call rax;
    /* 6edb0 */ xmm1 = 0;
    /* 6edb3 */ /* asm: xmm0, xmm1 */
    /* 6edb6 */ if (/* b */ flags) goto L_6edc5;
    /* 6edb8 */ xmm1 = *(f32*)(g_7406c);
    /* 6edc0 */ /* asm: xmm1, xmm0 */
    /* 6edc3 */ if (/* a */ flags) goto L_6edcd;

    L_6edc5:
    /* 6edc5 */ xmm0 = *(f32*)(g_74068);

    L_6edcd:
    /* 6edcd */ pop(rax);
    /* 6edce */ pop(rbx);
    /* 6edcf */ pop(rbp);
    /* 6edd0 */ return rax;
}
