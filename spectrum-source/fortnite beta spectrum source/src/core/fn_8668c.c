// fn_8668c
// address 0x8668c  size 0x41  instructions 25
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8668c(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8668c */ rsp -= 0x10;
    /* 86690 */ /* test rsi, rsi */
    /* 86693 */ r13b = (((rsi & rsi) == 0) ? 1 : 0); /* sete */
    /* 86697 */ ebp ^= ebp;

    L_86699:
    /* 86699 */ /* cmp rbx, r12 */
    /* 8669c */ if (((u64)rbx < (u64)r12)) goto L_866a3;
    /* 8669e */ /* test r13b, r13b */
    /* 866a1 */ if (((r13b & r13b) == 0)) goto L_866c1;

    L_866a3:
    /* 866a3 */ /* cmp *(u8*)(rbx), 0x0 */
    /* 866a6 */ if ((*(u8*)(rbx) == 0x0)) goto L_866c1;
    /* 866a8 */ rsi = rbx;
    /* 866ab */ rdx = r12;
    /* 866ae */ rdi = (u64)(rsp + 0xC);
    /* 866b3 */ ebp++;
    /* 866b5 */ fn_864b0(a0, a1, a2, a3, a4, a5);
    /* 866ba */ rax = (s64)eax;
    /* 866bc */ rbx += rax;
    /* 866bf */ goto L_86699;

    L_866c1:
    /* 866c1 */ rsp += 0x10;
    /* 866c5 */ /* asm: ebp, eax */
    /* 866c6 */ pop(rbx);
    /* 866c7 */ pop(rbp);
    /* 866c8 */ pop(r12);
    /* 866ca */ pop(r13);
    /* 866cc */ return rax;
}
