// fn_90430
// address 0x90430  size 0x7e  instructions 40
// callers: fn_906b0_forgot_shutdown_platform_backend
// calls:   fn_87b90, fn_8ec30
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_90430(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 90430 */ push(r12);
    /* 90432 */ r12d ^= r12d;
    /* 90435 */ push(rbp);
    /* 90436 */ rbp = rdi;
    /* 90439 */ push(rbx);

    L_9043a:
    /* 9043a */ rdi = *(u64*)(rbp + 0x8);
    /* 9043e */ /* cmp *(u32*)(rbp), r12d */
    /* 90442 */ if (((s32)*(u32*)(rbp) <= (s32)r12d)) goto L_90495;
    /* 90444 */ rbx = *(u64*)(rdi r12 * 8);
    /* 90448 */ /* test rbx, rbx */
    /* 9044b */ if (((rbx & rbx) == 0)) goto L_90490;
    /* 9044d */ rdi = *(u64*)(rbx + 0x40);
    /* 90451 */ /* test rdi, rdi */
    /* 90454 */ if (((rdi & rdi) == 0)) goto L_9045b;
    /* 90456 */ fn_8ec30(a0, a1, a2, a3, a4, a5);

    L_9045b:
    /* 9045b */ rdi = *(u64*)(rbx + 0x48);
    /* 9045f */ /* test rdi, rdi */
    /* 90462 */ if (((rdi & rdi) == 0)) goto L_90469;
    /* 90464 */ fn_8ec30(a0, a1, a2, a3, a4, a5);

    L_90469:
    /* 90469 */ rdi = *(u64*)(rbx + 0xA8);
    /* 90470 */ /* test rdi, rdi */
    /* 90473 */ if (((rdi & rdi) == 0)) goto L_9047a;
    /* 90475 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_9047a:
    /* 9047a */ rdi = *(u64*)(rbx + 0x68);
    /* 9047e */ /* test rdi, rdi */
    /* 90481 */ if (((rdi & rdi) == 0)) goto L_90488;
    /* 90483 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_90488:
    /* 90488 */ rdi = rbx;
    /* 9048b */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_90490:
    /* 90490 */ r12++;
    /* 90493 */ goto L_9043a;

    L_90495:
    /* 90495 */ /* test rdi, rdi */
    /* 90498 */ if (((rdi & rdi) == 0)) goto L_904a9;
    /* 9049a */ *(u64*)(rbp) &= 0x0;
    /* 9049f */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 904a4 */ *(u64*)(rbp + 0x8) &= 0x0;

    L_904a9:
    /* 904a9 */ pop(rbx);
    /* 904aa */ pop(rbp);
    /* 904ab */ pop(r12);
    /* 904ad */ return rax;
}
