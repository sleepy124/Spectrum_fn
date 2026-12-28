// fn_85837
// address 0x85837  size 0x9  instructions 7
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_85837(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 85837 */ *(f32*)(rdi rax * 4 + 0xB80) = xmm0;
    /* 85840 */ *(f32*)(rdi rax * 4 + 0xB6C) = xmm0;
    /* 85849 */ rax++;
    /* 8584c */ /* cmp rax, 0x5 */
    /* 85850 */ if ((rax != 0x5)) goto L_ext_8582f; /* outside */
    /* 85852 */ *(u64*)(rdi + 0xF0) &= 0x0;
    /* 8585a */ return rax;
}
