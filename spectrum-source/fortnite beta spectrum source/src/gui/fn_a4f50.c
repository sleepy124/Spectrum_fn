// fn_a4f50
// address 0xa4f50  size 0x36  instructions 18
// callers: (none)
// calls:   fn_87b90, fn_a4e80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4f50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4f50 */ push(rbx);
    /* a4f51 */ rbx = rdi;
    /* a4f54 */ fn_a4e80(a0, a1, a2, a3, a4, a5);
    /* a4f59 */ rdi = *(u64*)(rbx + 0x30);
    /* a4f5d */ /* test rdi, rdi */
    /* a4f60 */ if (((rdi & rdi) == 0)) goto L_a4f67;
    /* a4f62 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_a4f67:
    /* a4f67 */ rdi = *(u64*)(rbx + 0x20);
    /* a4f6b */ /* test rdi, rdi */
    /* a4f6e */ if (((rdi & rdi) == 0)) goto L_a4f75;
    /* a4f70 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_a4f75:
    /* a4f75 */ rdi = *(u64*)(rbx + 0x8);
    /* a4f79 */ /* test rdi, rdi */
    /* a4f7c */ if (((rdi & rdi) == 0)) goto L_a4f84;
    /* a4f7e */ pop(rbx);
    /* a4f7f */ return fn_87b90(a0, a1, a2, a3, a4, a5); /* tail */

    L_a4f84:
    /* a4f84 */ pop(rbx);
    /* a4f85 */ return rax;
}
