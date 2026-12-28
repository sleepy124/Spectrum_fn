// fn_a2e80
// address 0xa2e80  size 0x39  instructions 19
// callers: fn_a3140
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a2e80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a2e80 */ rax = (s32)*(u32*)(rdi + 0x8);
    /* a2e84 */ r9d = esi;
    /* a2e87 */ rsi = *(u64*)(rdi);
    /* a2e8a */ r8d = (u64)(rax - 0x1);
    /* a2e8e */ rdx = (u64)(rsi rax * 8 - 0x8);
    /* a2e93 */ ecx = r8d;

    L_a2e96:
    /* a2e96 */ /* test ecx, ecx */
    /* a2e98 */ if (((ecx & ecx) /* s */)) goto L_a2eb8;
    /* a2e9a */ r10 = *(u64*)(rdx);
    /* a2e9d */ /* cmp *(u32*)(r10 + 0x4), r9d */
    /* a2ea1 */ if ((*(u32*)(r10 + 0x4) != r9d)) goto L_a2eb0;
    /* a2ea3 */ rax = *(u64*)(rsi rax * 8 - 0x8);
    /* a2ea8 */ *(u64*)(rdx) = rax;
    /* a2eab */ *(u32*)(rdi + 0x8) = r8d;
    /* a2eaf */ return rax;

    L_a2eb0:
    /* a2eb0 */ rdx -= 0x8;
    /* a2eb4 */ ecx--;
    /* a2eb6 */ goto L_a2e96;

    L_a2eb8:
    /* a2eb8 */ return rax;
}
