// fn_87d70
// address 0x87d70  size 0xdc  instructions 54
// callers: fn_906b0_forgot_shutdown_platform_backend
// calls:   fn_87b90, fn_87d20, fn_87d30, fn_87d40, fn_87d50, fn_a4ca0, fn_a4de0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87d70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87d70 */ push(r12);
    /* 87d72 */ push(rbp);
    /* 87d73 */ push(rbx);
    /* 87d74 */ rbx = rdi;
    /* 87d77 */ rdi = *(u64*)(rdi + 0x8);
    /* 87d7b */ /* test rdi, rdi */
    /* 87d7e */ if (((rdi & rdi) == 0)) goto L_87d85;
    /* 87d80 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_87d85:
    /* 87d85 */ r12d ^= r12d;

    L_87d88:
    /* 87d88 */ rdi = *(u64*)(rbx + 0x2A8);
    /* 87d8f */ /* cmp *(u32*)(rbx + 0x2A0), r12d */
    /* 87d96 */ if (((s32)*(u32*)(rbx + 0x2A0) <= (s32)r12d)) goto L_87dcb;
    /* 87d98 */ /* asm: rax, r12, 0x88 */
    /* 87d9f */ rbp = (u64)(rdi rax);
    /* 87da3 */ rdi = (u64)(rbp + 0x70);
    /* 87da7 */ fn_a4ca0(a0, a1, a2, a3, a4, a5);
    /* 87dac */ rdi = *(u64*)(rbp + 0x80);
    /* 87db3 */ fn_87d50(a0, a1, a2, a3, a4, a5);
    /* 87db8 */ rdi = *(u64*)(rbp + 0x68);
    /* 87dbc */ /* test rdi, rdi */
    /* 87dbf */ if (((rdi & rdi) == 0)) goto L_87dc6;
    /* 87dc1 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_87dc6:
    /* 87dc6 */ r12++;
    /* 87dc9 */ goto L_87d88;

    L_87dcb:
    /* 87dcb */ /* test rdi, rdi */
    /* 87dce */ if (((rdi & rdi) == 0)) goto L_87de5;
    /* 87dd0 */ *(u64*)(rbx + 0x2A0) &= 0x0;
    /* 87dd8 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 87ddd */ *(u64*)(rbx + 0x2A8) &= 0x0;

    L_87de5:
    /* 87de5 */ rdi = (u64)(rbx + 0x2C8);
    /* 87dec */ fn_a4de0(a0, a1, a2, a3, a4, a5);
    /* 87df1 */ rdi = *(u64*)(rbx + 0x2A8);
    /* 87df8 */ /* test rdi, rdi */
    /* 87dfb */ if (((rdi & rdi) == 0)) goto L_87e02;
    /* 87dfd */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_87e02:
    /* 87e02 */ rdi = *(u64*)(rbx + 0x298);
    /* 87e09 */ fn_87d30(a0, a1, a2, a3, a4, a5);
    /* 87e0e */ rdi = *(u64*)(rbx + 0x200);
    /* 87e15 */ fn_87d20(a0, a1, a2, a3, a4, a5);
    /* 87e1a */ rdi = *(u64*)(rbx + 0x1F0);
    /* 87e21 */ fn_87d20(a0, a1, a2, a3, a4, a5);
    /* 87e26 */ rdi = *(u64*)(rbx + 0x1B0);
    /* 87e2d */ fn_87d40(a0, a1, a2, a3, a4, a5);
    /* 87e32 */ rdi = *(u64*)(rbx + 0x110);
    /* 87e39 */ /* test rdi, rdi */
    /* 87e3c */ if (((rdi & rdi) == 0)) goto L_87e47;
    /* 87e3e */ pop(rbx);
    /* 87e3f */ pop(rbp);
    /* 87e40 */ pop(r12);
    /* 87e42 */ return fn_87b90(a0, a1, a2, a3, a4, a5); /* tail */

    L_87e47:
    /* 87e47 */ pop(rbx);
    /* 87e48 */ pop(rbp);
    /* 87e49 */ pop(r12);
    /* 87e4b */ return rax;
}
