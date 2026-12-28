// fn_14400
// address 0x14400  size 0x79  instructions 36
// callers: fn_145e0, fn_147d0
// calls:   fn_14d40
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_14400(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 14400 */ push(rbp);
    /* 14401 */ rbp = rsp;
    /* 14404 */ rsp -= 0x60;
    /* 14408 */ *(u64*)(rbp - 0x10) = rdi;
    /* 1440c */ *(u64*)(rbp - 0x18) = rsi;
    /* 14410 */ *(u64*)(rbp - 0x20) = rdx;
    /* 14414 */ *(u64*)(rbp - 0x28) = 0x0;
    /* 1441c */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 14421 */ if ((*(u64*)(rbp - 0x18) != 0x0)) goto L_1442d;
    /* 14423 */ *(u64*)(rbp - 0x8) = 0x0;
    /* 1442b */ goto L_ext_14479;

    L_1442d:
    /* 1442d */ goto L_1442f;

    L_1442f:
    /* 1442f */ rax = *(u64*)(rbp - 0x28);
    /* 14433 */ /* cmp rax, *(u64*)(rbp - 0x20) */
    /* 14437 */ if (((u64)rax >= (u64)*(u64*)(rbp - 0x20))) goto L_14471;
    /* 14439 */ rdi = *(u64*)(rbp - 0x18);
    /* 1443d */ rdi += *(u64*)(rbp - 0x28);
    /* 14441 */ rsi = (u64)(rbp - 0x4D);
    /* 14445 */ fn_14d40(a0, a1, a2, a3, a4, a5);
    /* 1444a */ *(u32*)(rbp - 0x54) = eax;
    /* 1444d */ eax = *(u32*)(rbp - 0x2C);
    /* 14450 */ eax &= 0x1000;
    /* 14455 */ /* cmp eax, 0x0 */
    /* 14458 */ if ((eax == 0x0)) goto L_14464;
    /* 1445a */ *(u64*)(rbp - 0x8) = 0x0;
    /* 14462 */ goto L_ext_14479;

    L_14464:
    /* 14464 */ eax = *(u32*)(rbp - 0x54);
    /* 14467 */ rax += *(u64*)(rbp - 0x28);
    /* 1446b */ *(u64*)(rbp - 0x28) = rax;
    /* 1446f */ goto L_1442f;

    L_14471:
    /* 14471 */ rax = *(u64*)(rbp - 0x28);
    /* 14475 */ *(u64*)(rbp - 0x8) = rax;
    /* 14479 */ rax = *(u64*)(rbp - 0x8);
    /* 1447d */ rsp += 0x60;
    /* 14481 */ pop(rbp);
    /* 14482 */ return rax;
}
