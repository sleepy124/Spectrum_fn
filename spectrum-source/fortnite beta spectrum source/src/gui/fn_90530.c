// fn_90530
// address 0x90530  size 0x96  instructions 42
// callers: fn_906b0_forgot_shutdown_platform_backend
// calls:   fn_87b90, fn_87d60, fn_8eb80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_90530(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 90530 */ push(r12);
    /* 90532 */ r12d ^= r12d;
    /* 90535 */ push(rbp);
    /* 90536 */ rbp = rdi;
    /* 90539 */ push(rbx);

    L_9053a:
    /* 9053a */ /* cmp *(u32*)(rbp + 0x10), r12d */
    /* 9053e */ if (((s32)*(u32*)(rbp + 0x10) <= (s32)r12d)) goto L_9059b;
    /* 90540 */ rax = r12;
    /* 90543 */ rax <<= 0x4;
    /* 90547 */ rax += *(u64*)(rbp + 0x18);
    /* 9054b */ rbx = (s32)*(u32*)(rax + 0x8);
    /* 9054f */ /* cmp ebx, -0x1 */
    /* 90552 */ if ((ebx == -0x1)) goto L_90596;
    /* 90554 */ /* asm: rbx, rbx, 0x250 */
    /* 9055b */ rbx += *(u64*)(rbp + 0x8);
    /* 9055f */ rdi = *(u64*)(rbx + 0x8);
    /* 90563 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 90568 */ rdi = *(u64*)(rbx + 0x1E8);
    /* 9056f */ /* test rdi, rdi */
    /* 90572 */ if (((rdi & rdi) == 0)) goto L_90579;
    /* 90574 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_90579:
    /* 90579 */ rdi = *(u64*)(rbx + 0x1C8);
    /* 90580 */ /* test rdi, rdi */
    /* 90583 */ if (((rdi & rdi) == 0)) goto L_9058a;
    /* 90585 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_9058a:
    /* 9058a */ rdi = *(u64*)(rbx + 0x198);
    /* 90591 */ fn_87d60(a0, a1, a2, a3, a4, a5);

    L_90596:
    /* 90596 */ r12++;
    /* 90599 */ goto L_9053a;

    L_9059b:
    /* 9059b */ rdi = (u64)(rbp + 0x10);
    /* 9059f */ fn_8eb80(a0, a1, a2, a3, a4, a5);
    /* 905a4 */ rdi = *(u64*)(rbp + 0x8);
    /* 905a8 */ /* test rdi, rdi */
    /* 905ab */ if (((rdi & rdi) == 0)) goto L_905bc;
    /* 905ad */ *(u64*)(rbp) &= 0x0;
    /* 905b2 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 905b7 */ *(u64*)(rbp + 0x8) &= 0x0;

    L_905bc:
    /* 905bc */ *(u64*)(rbp + 0x20) &= 0x0;
    /* 905c1 */ pop(rbx);
    /* 905c2 */ pop(rbp);
    /* 905c3 */ pop(r12);
    /* 905c5 */ return rax;
}
