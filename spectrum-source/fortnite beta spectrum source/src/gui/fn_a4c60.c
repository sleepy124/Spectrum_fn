// fn_a4c60
// address 0xa4c60  size 0x20  instructions 12
// callers: fn_a4ca0, fn_a4d10
// calls:   fn_87b90
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4c60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4c60 */ rax = *(u64*)(rdi + 0x8);
    /* a4c64 */ /* test rax, rax */
    /* a4c67 */ if (((rax & rax) == 0)) goto L_a4c7f;
    /* a4c69 */ push(rbx);
    /* a4c6a */ rbx = rdi;
    /* a4c6d */ *(u64*)(rdi) &= 0x0;
    /* a4c71 */ /* asm: rdi, rax */
    /* a4c73 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a4c78 */ *(u64*)(rbx + 0x8) &= 0x0;
    /* a4c7d */ pop(rbx);
    /* a4c7e */ return rax;

    L_a4c7f:
    /* a4c7f */ return rax;
}
