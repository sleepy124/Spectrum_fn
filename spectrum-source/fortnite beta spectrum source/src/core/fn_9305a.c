// fn_9305a
// address 0x9305a  size 0x29  instructions 33
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9305a(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9305a */ rsp -= 0x28;
    /* 9305e */ rbx = *(u64*)(rdi + 0xD8);
    /* 93065 */ push(0x6);
    /* 93067 */ pop(rsi);
    /* 93068 */ rdi = rbx;
    /* 9306b */ fn_83890(a0, a1, a2, a3, a4, a5);
    /* 93070 */ /* test rax, rax */
    /* 93073 */ if (((rax & rax) == 0)) goto L_9307a;
    /* 93075 */ al = *(u8*)(rax + 0xC);
    /* 93078 */ goto L_ext_93083;

    L_9307a:
    /* 9307a */ al = *(u8*)(rbx + 0xBB4);
    /* 93080 */ eax ^= 0x1;
    /* 93083 */ /* cmp al, bpl */
    /* 93086 */ if ((al == bpl)) goto L_ext_930d2; /* outside */
    /* 93088 */ /* cmp *(u8*)(r9 + 0x85), 0x1 */
    /* 93090 */ if ((*(u8*)(r9 + 0x85) != 0x1)) goto L_ext_93097; /* outside */
    /* 93092 */ /* test bpl, bpl */
    /* 93095 */ if (((bpl & bpl) == 0)) goto L_ext_930d2; /* outside */
    /* 93097 */ rdi = (u64)(rsp + 0x4);
    /* 9309c */ fn_83cf0(a0, a1, a2, a3, a4, a5);
    /* 930a1 */ eax = *(u32*)(rbx + 0x132C);
    /* 930a7 */ rdi = (u64)(rbx + 0x1308);
    /* 930ae */ rsi = (u64)(rsp + 0x4);
    /* 930b3 */ *(u32*)(rsp + 0x4) = 0x6;
    /* 930bb */ edx = (u64)(rax + 0x1);
    /* 930be */ *(u32*)(rsp + 0xC) = eax;
    /* 930c2 */ *(u32*)(rbx + 0x132C) = edx;
    /* 930c8 */ *(u8*)(rsp + 0x10) = bpl;
    /* 930cd */ fn_92a60(a0, a1, a2, a3, a4, a5);
    /* 930d2 */ rsp += 0x28;
    /* 930d6 */ pop(rbx);
    /* 930d7 */ pop(rbp);
    /* 930d8 */ return rax;
}
