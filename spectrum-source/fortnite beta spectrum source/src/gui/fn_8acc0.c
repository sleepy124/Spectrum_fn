// fn_8acc0
// address 0x8acc0  size 0x77  instructions 41
// callers: fn_95580, fn_99e40_navupdatewindowing
// calls:   fn_8ac80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8acc0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8acc0 */ /* edi, 0xc */
    /* 8acc4 */ push(r12);
    /* 8acc6 */ r12d = edx;
    /* 8acc9 */ push(rbp);
    /* 8acca */ ebp = esi;
    /* 8accc */ push(rbx);
    /* 8accd */ ebx = edi;
    /* 8accf */ if (/* ae */ flags) goto L_8acdb;
    /* 8acd1 */ edi = 0x1000;
    /* 8acd6 */ fn_8ac80(a0, a1, a2, a3, a4, a5);

    L_8acdb:
    /* 8acdb */ /* ebx, 0xd */
    /* 8acdf */ if (/* ae */ flags) goto L_8acf0;
    /* 8ace1 */ edx = r12d;
    /* 8ace4 */ esi = ebp;
    /* 8ace6 */ edi = 0x2000;
    /* 8aceb */ fn_8ac80(a0, a1, a2, a3, a4, a5);

    L_8acf0:
    /* 8acf0 */ /* ebx, 0xe */
    /* 8acf4 */ if (/* ae */ flags) goto L_8ad05;
    /* 8acf6 */ edx = r12d;
    /* 8acf9 */ esi = ebp;
    /* 8acfb */ edi = 0x4000;
    /* 8ad00 */ fn_8ac80(a0, a1, a2, a3, a4, a5);

    L_8ad05:
    /* 8ad05 */ /* ebx, 0xf */
    /* 8ad09 */ if (/* ae */ flags) goto L_8ad1a;
    /* 8ad0b */ edx = r12d;
    /* 8ad0e */ esi = ebp;
    /* 8ad10 */ edi = 0x8000;
    /* 8ad15 */ fn_8ac80(a0, a1, a2, a3, a4, a5);

    L_8ad1a:
    /* 8ad1a */ ebx &= 0xFFFF0FFF;
    /* 8ad20 */ edi = ebx;
    /* 8ad22 */ if (/* e */ flags) goto L_8ad32;
    /* 8ad24 */ pop(rbx);
    /* 8ad25 */ edx = r12d;
    /* 8ad28 */ esi = ebp;
    /* 8ad2a */ pop(rbp);
    /* 8ad2b */ pop(r12);
    /* 8ad2d */ return fn_8ac80(a0, a1, a2, a3, a4, a5); /* tail */

    L_8ad32:
    /* 8ad32 */ pop(rbx);
    /* 8ad33 */ pop(rbp);
    /* 8ad34 */ pop(r12);
    /* 8ad36 */ return rax;
}
