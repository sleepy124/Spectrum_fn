// fn_90600
// address 0x90600  size 0x3f  instructions 24
// callers: fn_90640, fn_906b0_forgot_shutdown_platform_backend
// calls:   fn_87b90
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_90600(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 90600 */ push(rbp);
    /* 90601 */ ebp ^= ebp;
    /* 90603 */ push(rbx);
    /* 90604 */ rbx = rdi;
    /* 90607 */ push(rdx);

    L_90608:
    /* 90608 */ rdi = *(u64*)(rbx + 0x8);
    /* 9060c */ /* cmp *(u32*)(rbx), ebp */
    /* 9060e */ if (((s32)*(u32*)(rbx) <= (s32)ebp)) goto L_90628;
    /* 90610 */ /* asm: rax, rbp, 0x60 */
    /* 90614 */ rdi = *(u64*)(rdi rax + 0x8);
    /* 90619 */ /* test rdi, rdi */
    /* 9061c */ if (((rdi & rdi) == 0)) goto L_90623;
    /* 9061e */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_90623:
    /* 90623 */ rbp++;
    /* 90626 */ goto L_90608;

    L_90628:
    /* 90628 */ /* test rdi, rdi */
    /* 9062b */ if (((rdi & rdi) == 0)) goto L_9063b;
    /* 9062d */ *(u64*)(rbx) &= 0x0;
    /* 90631 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 90636 */ *(u64*)(rbx + 0x8) &= 0x0;

    L_9063b:
    /* 9063b */ pop(rax);
    /* 9063c */ pop(rbx);
    /* 9063d */ pop(rbp);
    /* 9063e */ return rax;
}
