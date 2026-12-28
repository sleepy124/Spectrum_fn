// fn_6ec6b
// address 0x6ec6b  size 0x63  instructions 25
// callers: fn_63810, fn_69c0e, fn_daba0_infinity_landing_rejected_next_source
// calls:   fn_6f23e
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6ec6b(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6ec6b */ push(rbx);
    /* 6ec6c */ rbx = rdi;
    /* 6ec6f */ rsp -= 0x20;
    /* 6ec73 */ *(u64*)(rsp + 0x10) &= 0x0;
    /* 6ec79 */ *(u64*)(rsp + 0x18) &= 0x0;
    /* 6ec7f */ *(u64*)(rsp + 0x8) = rsi;
    /* 6ec84 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6ec89 */ /* test eax, eax */
    /* 6ec8b */ if (((eax & eax) == 0)) goto L_6ecbe;
    /* 6ec8d */ rdi = *(u64*)(rsp + 0x8);
    /* 6ec92 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6ec97 */ /* test eax, eax */
    /* 6ec99 */ if (((eax & eax) == 0)) goto L_6ecbe;
    /* 6ec9b */ rax = (u64)&g_3d810;
    /* 6eca2 */ rax = *(u64*)(rax + 0xAF10);
    /* 6eca9 */ rdx = (u64)(rsp + 0x10);
    /* 6ecae */ rsi = (u64)(rsp + 0x8);
    /* 6ecb3 */ rdi = rbx;
    /* 6ecb6 */ rax += 0x21AB762;
    /* 6ecbc */ call rax;

    L_6ecbe:
    /* 6ecbe */ rax = *(u64*)(rsp + 0x10);
    /* 6ecc3 */ rdx = *(u64*)(rsp + 0x18);
    /* 6ecc8 */ rsp += 0x20;
    /* 6eccc */ pop(rbx);
    /* 6eccd */ return rax;
}
