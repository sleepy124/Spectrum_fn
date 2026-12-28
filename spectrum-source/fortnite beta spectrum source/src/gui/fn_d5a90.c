// fn_d5a90
// address 0xd5a90  size 0x18  instructions 10
// callers: fn_8d440, fn_965b0_collapse, fn_9d410_missing_text, fn_c3dc0, fn_d64c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d5a90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d5a90 */ ecx ^= ecx;

    L_d5a92:
    /* d5a92 */ eax = (u8)*(u8*)(rdi rcx);
    /* d5a96 */ edx = (u8)*(u8*)(rsi rcx);
    /* d5a9a */ /* test al, al */
    /* d5a9c */ if (((al & al) == 0)) goto L_d5aa5;
    /* d5a9e */ rcx++;
    /* d5aa1 */ /* cmp al, dl */
    /* d5aa3 */ if ((al == dl)) goto L_d5a92;

    L_d5aa5:
    /* d5aa5 */ eax -= edx;
    /* d5aa7 */ return rax;
}
