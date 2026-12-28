// fn_86b70
// address 0x86b70  size 0x36  instructions 20
// callers: fn_86bd0, fn_8ed20, fn_8ee20, fn_8eed0, fn_c7590
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86b70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86b70 */ /* asm: rdi, rax */
    /* 86b72 */ edi = edx;
    /* 86b74 */ rsi -= rax;
    /* 86b77 */ rsi >>= 0x4;

    L_86b7b:
    /* 86b7b */ /* test rsi, rsi */
    /* 86b7e */ if (((rsi & rsi) == 0)) goto L_86ba5;
    /* 86b80 */ rcx = rsi;
    /* 86b83 */ rcx >>= 0x1;
    /* 86b86 */ rdx = rcx;
    /* 86b89 */ rdx <<= 0x4;
    /* 86b8d */ rdx += rax;
    /* 86b90 */ /* cmp *(u32*)(rdx), edi */
    /* 86b92 */ if (((u32)*(u32*)(rdx) >= (u32)edi)) goto L_86ba0;
    /* 86b94 */ rsi--;
    /* 86b97 */ rax = (u64)(rdx + 0x10);
    /* 86b9b */ rsi -= rcx;
    /* 86b9e */ goto L_86b7b;

    L_86ba0:
    /* 86ba0 */ rsi = rcx;
    /* 86ba3 */ goto L_86b7b;

    L_86ba5:
    /* 86ba5 */ return rax;
}
