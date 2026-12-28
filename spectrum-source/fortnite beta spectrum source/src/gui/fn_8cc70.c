// fn_8cc70
// address 0x8cc70  size 0x33  instructions 8
// callers: fn_94000, fn_94d60, fn_95620_333
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8cc70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8cc70 */ rax = *(u64*)(g_143850);
    /* 8cc77 */ /* cmp *(u64*)(rax + 0x1EE8), rdi */
    /* 8cc7e */ if ((*(u64*)(rax + 0x1EE8) == rdi)) goto L_8cc8f;
    /* 8cc80 */ *(u64*)(rax + 0x1EE8) = rdi;
    /* 8cc87 */ *(u64*)(rax + 0x1F30) |= -0x1;

    L_8cc8f:
    /* 8cc8f */ *(u8*)(rax + 0x1F3A) = 0x0;
    /* 8cc96 */ *(u16*)(rax + 0x1F78) &= 0x0;
    /* 8cc9e */ return fn_83bf0(a0, a1, a2, a3, a4, a5); /* tail */
}
