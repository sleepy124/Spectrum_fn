// fn_86070
// address 0x86070  size 0x27  instructions 17
// callers: fn_bdcb0, fn_c3dc0
// calls:   fn_d5ae0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86070(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86070 */ /* test rdx, rdx */
    /* 86073 */ if (((rdx & rdx) == 0)) goto L_86096;
    /* 86075 */ push(rbp);
    /* 86076 */ rbp = rdi;
    /* 86079 */ push(rbx);
    /* 8607a */ rbx = rdx;
    /* 8607d */ rdx = (u64)(rdx - 0x1);
    /* 86081 */ push(rcx);
    /* 86082 */ /* cmp rbx, 0x1 */
    /* 86086 */ if ((rbx == 0x1)) goto L_8608d;
    /* 86088 */ fn_d5ae0(a0, a1, a2, a3, a4, a5);

    L_8608d:
    /* 8608d */ *(u8*)(rbp rbx - 0x1) = 0x0;
    /* 86092 */ pop(rax);
    /* 86093 */ pop(rbx);
    /* 86094 */ pop(rbp);
    /* 86095 */ return rax;

    L_86096:
    /* 86096 */ return rax;
}
