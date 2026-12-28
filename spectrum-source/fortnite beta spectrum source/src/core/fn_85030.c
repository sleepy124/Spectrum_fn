// fn_85030
// address 0x85030  size 0x36  instructions 13
// callers: fn_85070, fn_8a1d0, fn_8a210_unknown, fn_8adb0, fn_95320, fn_953e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_85030(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 85030 */ eax = 0x297;
    /* 85035 */ /* cmp edi, 0x1000 */
    /* 8503b */ if ((edi == 0x1000)) goto L_85065;
    /* 8503d */ eax = 0x298;
    /* 85042 */ /* cmp edi, 0x2000 */
    /* 85048 */ if ((edi == 0x2000)) goto L_85065;
    /* 8504a */ eax = 0x299;
    /* 8504f */ /* cmp edi, 0x4000 */
    /* 85055 */ if ((edi == 0x4000)) goto L_85065;
    /* 85057 */ /* cmp edi, 0x8000 */
    /* 8505d */ eax = 0x29A;
    /* 85062 */ if (/* ne */ flags) eax = edi;

    L_85065:
    /* 85065 */ return rax;
}
