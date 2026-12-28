// fn_8a1b0
// address 0x8a1b0  size 0x1c  instructions 9
// callers: fn_8adb0, fn_953e0
// calls:   fn_83f00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a1b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a1b0 */ ecx = edi;
    /* 8a1b2 */ edi &= 0xFFFF0FFF;
    /* 8a1b8 */ eax = (u64)(rdi - 0x20F);
    /* 8a1be */ /* cmp eax, 0x7 */
    /* 8a1c1 */ if (((u32)eax > (u32)0x7)) goto L_8a1ca;
    /* 8a1c3 */ fn_83f00(a0, a1, a2, a3, a4, a5);
    /* 8a1c8 */ ecx |= eax;

    L_8a1ca:
    /* 8a1ca */ /* asm: ecx, eax */
    /* 8a1cb */ return rax;
}
