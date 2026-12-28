// fn_b8e30
// address 0xb8e30  size 0x45  instructions 22
// callers: fn_9d1c0, fn_b8e80, fn_b8f20, fn_b8fe0, fn_b90c0
// calls:   fn_84fb0, fn_86220_null, fn_b8a50
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8e30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8e30 */ push(rbp);
    /* b8e31 */ rbp = rsi;
    /* b8e34 */ push(rbx);
    /* b8e35 */ rbx = rdi;
    /* b8e38 */ rsp -= 0x18;
    /* b8e3c */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* b8e41 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* b8e48 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_b8e6e;
    /* b8e4a */ rsi = (u64)(rsp + 0x8);
    /* b8e4f */ rdi = rsp;
    /* b8e52 */ rdx = rbx;
    /* b8e55 */ rcx = rbp;
    /* b8e58 */ fn_86220_null(a0, a1, a2, a3, a4, a5);
    /* b8e5d */ push(0x1);
    /* b8e5f */ pop(rdx);
    /* b8e60 */ rsi = *(u64*)(rsp + 0x8);
    /* b8e65 */ rdi = *(u64*)(rsp);
    /* b8e69 */ fn_b8a50(a0, a1, a2, a3, a4, a5);

    L_b8e6e:
    /* b8e6e */ rsp += 0x18;
    /* b8e72 */ pop(rbx);
    /* b8e73 */ pop(rbp);
    /* b8e74 */ return rax;
}
