// fn_904b0
// address 0x904b0  size 0x79  instructions 36
// callers: fn_906b0_forgot_shutdown_platform_backend
// calls:   fn_87b90, fn_87d60, fn_8eb80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_904b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 904b0 */ push(r12);
    /* 904b2 */ r12d ^= r12d;
    /* 904b5 */ push(rbp);
    /* 904b6 */ rbp = rdi;
    /* 904b9 */ push(rbx);

    L_904ba:
    /* 904ba */ /* cmp *(u32*)(rbp + 0x10), r12d */
    /* 904be */ if (((s32)*(u32*)(rbp + 0x10) <= (s32)r12d)) goto L_904fe;
    /* 904c0 */ rax = r12;
    /* 904c3 */ rax <<= 0x4;
    /* 904c7 */ rax += *(u64*)(rbp + 0x18);
    /* 904cb */ rbx = (s32)*(u32*)(rax + 0x8);
    /* 904cf */ /* cmp ebx, -0x1 */
    /* 904d2 */ if ((ebx == -0x1)) goto L_904f9;
    /* 904d4 */ /* asm: rbx, rbx, 0xa8 */
    /* 904db */ rbx += *(u64*)(rbp + 0x8);
    /* 904df */ rdi = *(u64*)(rbx + 0xA0);
    /* 904e6 */ fn_87d60(a0, a1, a2, a3, a4, a5);
    /* 904eb */ rdi = *(u64*)(rbx + 0x10);
    /* 904ef */ /* test rdi, rdi */
    /* 904f2 */ if (((rdi & rdi) == 0)) goto L_904f9;
    /* 904f4 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_904f9:
    /* 904f9 */ r12++;
    /* 904fc */ goto L_904ba;

    L_904fe:
    /* 904fe */ rdi = (u64)(rbp + 0x10);
    /* 90502 */ fn_8eb80(a0, a1, a2, a3, a4, a5);
    /* 90507 */ rdi = *(u64*)(rbp + 0x8);
    /* 9050b */ /* test rdi, rdi */
    /* 9050e */ if (((rdi & rdi) == 0)) goto L_9051f;
    /* 90510 */ *(u64*)(rbp) &= 0x0;
    /* 90515 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 9051a */ *(u64*)(rbp + 0x8) &= 0x0;

    L_9051f:
    /* 9051f */ *(u64*)(rbp + 0x20) &= 0x0;
    /* 90524 */ pop(rbx);
    /* 90525 */ pop(rbp);
    /* 90526 */ pop(r12);
    /* 90528 */ return rax;
}
