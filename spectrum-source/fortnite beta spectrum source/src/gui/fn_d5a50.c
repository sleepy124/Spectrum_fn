// fn_d5a50
// address 0xd5a50  size 0x25  instructions 15
// callers: fn_965b0_collapse, fn_9d410_missing_text, fn_a2a00, fn_a6590, fn_a6650, fn_a6730, fn_a68b0, fn_aed50, fn_be000, fn_c6970, fn_cffe0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d5a50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d5a50 */ r8 = rsi;
    /* d5a53 */ rsi = rdx;
    /* d5a56 */ edx ^= edx;

    L_d5a58:
    /* d5a58 */ /* cmp rdx, rsi */
    /* d5a5b */ if ((rdx == rsi)) goto L_d5a72;
    /* d5a5d */ eax = (u8)*(u8*)(rdi rdx);
    /* d5a61 */ ecx = (u8)*(u8*)(r8 rdx);
    /* d5a66 */ /* cmp al, cl */
    /* d5a68 */ if ((al == cl)) goto L_d5a6d;
    /* d5a6a */ eax -= ecx;
    /* d5a6c */ return rax;

    L_d5a6d:
    /* d5a6d */ rdx++;
    /* d5a70 */ goto L_d5a58;

    L_d5a72:
    /* d5a72 */ eax ^= eax;
    /* d5a74 */ return rax;
}
