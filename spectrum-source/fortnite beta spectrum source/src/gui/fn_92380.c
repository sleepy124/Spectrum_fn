// fn_92380
// address 0x92380  size 0x5d  instructions 39
// callers: fn_923e0
// calls:   fn_920d0, fn_d59e0, fn_d5a20
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_92380(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 92380 */ ecx = *(u32*)(rdi);
    /* 92382 */ /* test ecx, ecx */
    /* 92384 */ if (((ecx & ecx) != 0)) goto L_9238b;
    /* 92386 */ return fn_922f0(a0, a1, a2, a3, a4, a5); /* tail */

    L_9238b:
    /* 9238b */ push(rbp);
    /* 9238c */ rbp = rsi;
    /* 9238f */ push(rbx);
    /* 92390 */ rbx = rdi;
    /* 92393 */ push(rdx);
    /* 92394 */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* 92397 */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_923b1;
    /* 92399 */ eax = ecx;
    /* 9239b */ push(0x2);
    /* 9239d */ pop(rsi);
    /* 9239e */ /* sign extend for idiv */
    /* 9239f */ /* rax = rdx:rax s/ esi */
    /* 923a1 */ eax += ecx;
    /* 923a3 */ ecx++;
    /* 923a5 */ /* cmp eax, ecx */
    /* 923a7 */ if (((s32)eax >= (s32)ecx)) ecx = eax;
    /* 923aa */ esi = ecx;
    /* 923ac */ fn_920d0(a0, a1, a2, a3, a4, a5);

    L_923b1:
    /* 923b1 */ edx = *(u32*)(rbx);
    /* 923b3 */ /* test edx, edx */
    /* 923b5 */ if (((edx & edx) /* le */)) goto L_923c8;
    /* 923b7 */ rsi = *(u64*)(rbx + 0x8);
    /* 923bb */ /* asm: rdx, rdx, 0xc */
    /* 923bf */ rdi = (u64)(rsi + 0xC);
    /* 923c3 */ fn_d5a20(a0, a1, a2, a3, a4, a5);

    L_923c8:
    /* 923c8 */ rdi = *(u64*)(rbx + 0x8);
    /* 923cc */ push(0xC);
    /* 923ce */ rsi = rbp;
    /* 923d1 */ pop(rdx);
    /* 923d2 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 923d7 */ *(u32*)(rbx)++;
    /* 923d9 */ pop(rax);
    /* 923da */ pop(rbx);
    /* 923db */ pop(rbp);
    /* 923dc */ return rax;
}
