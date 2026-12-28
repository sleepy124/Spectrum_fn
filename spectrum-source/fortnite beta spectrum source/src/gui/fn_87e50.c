// fn_87e50
// address 0x87e50  size 0x5a  instructions 21
// callers: fn_87eb0, fn_906b0_forgot_shutdown_platform_backend
// calls:   fn_87b90
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87e50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87e50 */ push(rbx);
    /* 87e51 */ eax ^= eax;
    /* 87e53 */ rbx = rdi;

    L_87e56:
    /* 87e56 */ *(u16*)(rbx rax * 2) |= 0xFFFF;
    /* 87e5b */ rax++;
    /* 87e5e */ /* cmp rax, 0x9B */
    /* 87e64 */ if ((rax != 0x9B)) goto L_87e56;
    /* 87e66 */ rdi = *(u64*)(rbx + 0x140);
    /* 87e6d */ /* test rdi, rdi */
    /* 87e70 */ if (((rdi & rdi) == 0)) goto L_87e87;
    /* 87e72 */ *(u64*)(rbx + 0x138) &= 0x0;
    /* 87e7a */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 87e7f */ *(u64*)(rbx + 0x140) &= 0x0;

    L_87e87:
    /* 87e87 */ rdi = *(u64*)(rbx + 0x150);
    /* 87e8e */ /* test rdi, rdi */
    /* 87e91 */ if (((rdi & rdi) == 0)) goto L_87ea8;
    /* 87e93 */ *(u64*)(rbx + 0x148) &= 0x0;
    /* 87e9b */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 87ea0 */ *(u64*)(rbx + 0x150) &= 0x0;

    L_87ea8:
    /* 87ea8 */ pop(rbx);
    /* 87ea9 */ return rax;
}
