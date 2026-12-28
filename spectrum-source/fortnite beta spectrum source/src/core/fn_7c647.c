// fn_7c647
// address 0x7c647  size 0x54  instructions 16
// callers: (none)
// global g_7c61f (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7c647(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7c647 */ push(rbp);
    /* 7c648 */ rbp = rsp;
    /* 7c64b */ push(rbx);
    /* 7c64c */ push(rax);
    /* 7c64d */ rdi = (u64)&g_149993bf;
    /* 7c654 */ imp_cacad7f(a0, a1, a2, a3, a4, a5);
    /* 7c659 */ /* test eax, eax */
    /* 7c65b */ if (((eax & eax) == 0)) goto L_7c695;
    /* 7c65d */ rbx = (u64)&g_1499902f;
    /* 7c664 */ rdi = rbx;
    /* 7c667 */ fn_7c69f(a0, a1, a2, a3, a4, a5);
    /* 7c66c */ rdx = (u64)&g_1054817f;
    /* 7c673 */ rdi = (u64)&g_7c61f;
    /* 7c67a */ rsi = rbx;
    /* 7c67d */ *(u8*)(g_149993b7) = 0x1;
    /* 7c684 */ return rax;
}
