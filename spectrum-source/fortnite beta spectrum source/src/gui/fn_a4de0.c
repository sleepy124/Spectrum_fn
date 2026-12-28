// fn_a4de0
// address 0xa4de0  size 0x94  instructions 40
// callers: fn_87d70, fn_8ec30
// calls:   fn_87b90, fn_a4ca0, fn_a4d10
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4de0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4de0 */ push(rbx);
    /* a4de1 */ rbx = rdi;
    /* a4de4 */ fn_a4d10(a0, a1, a2, a3, a4, a5);
    /* a4de9 */ rdi = *(u64*)(rbx + 0xC0);
    /* a4df0 */ /* test rdi, rdi */
    /* a4df3 */ if (((rdi & rdi) == 0)) goto L_a4dfa;
    /* a4df5 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_a4dfa:
    /* a4dfa */ rdi = *(u64*)(rbx + 0xB0);
    /* a4e01 */ /* test rdi, rdi */
    /* a4e04 */ if (((rdi & rdi) == 0)) goto L_a4e0b;
    /* a4e06 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_a4e0b:
    /* a4e0b */ rdi = *(u64*)(rbx + 0xA0);
    /* a4e12 */ /* test rdi, rdi */
    /* a4e15 */ if (((rdi & rdi) == 0)) goto L_a4e1c;
    /* a4e17 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_a4e1c:
    /* a4e1c */ rdi = (u64)(rbx + 0x80);
    /* a4e23 */ fn_a4ca0(a0, a1, a2, a3, a4, a5);
    /* a4e28 */ rdi = *(u64*)(rbx + 0x90);
    /* a4e2f */ /* test rdi, rdi */
    /* a4e32 */ if (((rdi & rdi) == 0)) goto L_a4e39;
    /* a4e34 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_a4e39:
    /* a4e39 */ rdi = *(u64*)(rbx + 0x58);
    /* a4e3d */ /* test rdi, rdi */
    /* a4e40 */ if (((rdi & rdi) == 0)) goto L_a4e47;
    /* a4e42 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_a4e47:
    /* a4e47 */ rdi = *(u64*)(rbx + 0x28);
    /* a4e4b */ /* test rdi, rdi */
    /* a4e4e */ if (((rdi & rdi) == 0)) goto L_a4e55;
    /* a4e50 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_a4e55:
    /* a4e55 */ rdi = *(u64*)(rbx + 0x18);
    /* a4e59 */ /* test rdi, rdi */
    /* a4e5c */ if (((rdi & rdi) == 0)) goto L_a4e63;
    /* a4e5e */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_a4e63:
    /* a4e63 */ rdi = *(u64*)(rbx + 0x8);
    /* a4e67 */ /* test rdi, rdi */
    /* a4e6a */ if (((rdi & rdi) == 0)) goto L_a4e72;
    /* a4e6c */ pop(rbx);
    /* a4e6d */ return fn_87b90(a0, a1, a2, a3, a4, a5); /* tail */

    L_a4e72:
    /* a4e72 */ pop(rbx);
    /* a4e73 */ return rax;
}
