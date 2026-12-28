// fn_93650
// address 0x93650  size 0xbc  instructions 59
// callers: (none)
// calls:   fn_93540, fn_935d0, fn_d5a80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93650(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93650 */ push(rbp);
    /* 93651 */ rbp = (u64)(rdi + 0x100);
    /* 93658 */ esi ^= esi;
    /* 9365a */ push(rbx);
    /* 9365b */ rbx = rdi;
    /* 9365e */ rdi = rbp;
    /* 93661 */ rsp -= 0x18;
    /* 93665 */ fn_93540(a0, a1, a2, a3, a4, a5);
    /* 9366a */ rdi = rbx;
    /* 9366d */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* 93672 */ *(u64*)(rsp) = rbx;
    /* 93676 */ rdi = rsp;
    /* 93679 */ rdx = rbp;
    /* 9367c */ rax += rbx;
    /* 9367f */ *(u64*)(rsp + 0x8) = rax;
    /* 93684 */ push(0x2C);
    /* 93686 */ pop(rsi);
    /* 93687 */ fn_935d0(a0, a1, a2, a3, a4, a5);
    /* 9368c */ rsi = (s32)*(u32*)(rbx + 0x100);
    /* 93693 */ rdx = *(u64*)(rbx + 0x108);
    /* 9369a */ *(u32*)(rbx + 0x110) &= 0x0;
    /* 936a1 */ rsi <<= 0x4;
    /* 936a5 */ rsi += rdx;

    L_936a8:
    /* 936a8 */ /* cmp rdx, rsi */
    /* 936ab */ if ((rdx == rsi)) goto L_93705;
    /* 936ad */ rax = *(u64*)(rdx + 0x8);

    L_936b1:
    /* 936b1 */ rcx = *(u64*)(rdx);
    /* 936b4 */ /* cmp rcx, rax */
    /* 936b7 */ if (((u64)rcx >= (u64)rax)) goto L_936d0;
    /* 936b9 */ dil = *(u8*)(rcx);
    /* 936bc */ /* cmp dil, 0x20 */
    /* 936c0 */ if ((dil != 0x20)) goto L_936ca;

    L_936c2:
    /* 936c2 */ rcx++;
    /* 936c5 */ *(u64*)(rdx) = rcx;
    /* 936c8 */ goto L_936b1;

    L_936ca:
    /* 936ca */ /* cmp dil, 0x9 */
    /* 936ce */ if ((dil == 0x9)) goto L_936c2;

    L_936d0:
    /* 936d0 */ /* cmp rcx, rax */
    /* 936d3 */ if (((u64)rcx >= (u64)rax)) goto L_936e7;
    /* 936d5 */ dil = *(u8*)(rax - 0x1);
    /* 936d9 */ /* cmp dil, 0x20 */
    /* 936dd */ if ((dil == 0x20)) goto L_936eb;
    /* 936df */ /* cmp dil, 0x9 */
    /* 936e3 */ if ((dil == 0x9)) goto L_936eb;
    /* 936e5 */ goto L_936f4;

    L_936e7:
    /* 936e7 */ if (/* ne */ flags) goto L_936f4;
    /* 936e9 */ goto L_936ff;

    L_936eb:
    /* 936eb */ rax--;
    /* 936ee */ *(u64*)(rdx + 0x8) = rax;
    /* 936f2 */ goto L_936d0;

    L_936f4:
    /* 936f4 */ /* cmp *(u8*)(rcx), 0x2D */
    /* 936f7 */ if ((*(u8*)(rcx) == 0x2D)) goto L_936ff;
    /* 936f9 */ *(u32*)(rbx + 0x110)++;

    L_936ff:
    /* 936ff */ rdx += 0x10;
    /* 93703 */ goto L_936a8;

    L_93705:
    /* 93705 */ rsp += 0x18;
    /* 93709 */ pop(rbx);
    /* 9370a */ pop(rbp);
    /* 9370b */ return rax;
}
