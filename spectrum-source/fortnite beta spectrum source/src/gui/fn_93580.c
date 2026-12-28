// fn_93580
// address 0x93580  size 0x4d  instructions 35
// callers: fn_935d0
// calls:   fn_934f0, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93580(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93580 */ push(rbp);
    /* 93581 */ rbp = rsi;
    /* 93584 */ push(rbx);
    /* 93585 */ rbx = rdi;
    /* 93588 */ push(rdx);
    /* 93589 */ ecx = *(u32*)(rdi);
    /* 9358b */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* 9358e */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_935b1;
    /* 93590 */ push(0x8);
    /* 93592 */ esi = (u64)(rcx + 0x1);
    /* 93595 */ pop(rax);
    /* 93596 */ /* test ecx, ecx */
    /* 93598 */ if (((ecx & ecx) == 0)) goto L_935a4;
    /* 9359a */ eax = ecx;
    /* 9359c */ push(0x2);
    /* 9359e */ pop(rdi);
    /* 9359f */ /* sign extend for idiv */
    /* 935a0 */ /* rax = rdx:rax s/ edi */
    /* 935a2 */ eax += ecx;

    L_935a4:
    /* 935a4 */ /* cmp esi, eax */
    /* 935a6 */ rdi = rbx;
    /* 935a9 */ if (/* l */ flags) esi = eax;
    /* 935ac */ fn_934f0(a0, a1, a2, a3, a4, a5);

    L_935b1:
    /* 935b1 */ rdi = (s32)*(u32*)(rbx);
    /* 935b4 */ rsi = rbp;
    /* 935b7 */ rdi <<= 0x4;
    /* 935bb */ rdi += *(u64*)(rbx + 0x8);
    /* 935bf */ push(0x10);
    /* 935c1 */ pop(rdx);
    /* 935c2 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 935c7 */ *(u32*)(rbx)++;
    /* 935c9 */ pop(rax);
    /* 935ca */ pop(rbx);
    /* 935cb */ pop(rbp);
    /* 935cc */ return rax;
}
