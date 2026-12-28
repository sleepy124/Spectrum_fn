// fn_a6650
// address 0xa6650  size 0x5e  instructions 41
// callers: fn_ad570
// calls:   fn_d5a50
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a6650(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a6650 */ push(rbp);
    /* a6651 */ rbp = rdi;
    /* a6654 */ push(rbx);
    /* a6655 */ push(rcx);
    /* a6656 */ rbx = (s32)*(u32*)(rdi);
    /* a6659 */ rax = rbx;
    /* a665c */ rbx--;
    /* a665f */ rbx <<= 0x6;
    /* a6663 */ rbx += *(u64*)(rdi + 0x8);
    /* a6667 */ /* cmp *(u32*)(rbx + 0x20), 0x0 */
    /* a666b */ if ((*(u32*)(rbx + 0x20) == 0x0)) goto L_a667f;
    /* a666d */ rax = *(u64*)(rdi + 0x70);
    /* a6671 */ /* cmp *(u64*)(rbx + 0x10), rax */
    /* a6675 */ if ((*(u64*)(rbx + 0x10) == rax)) goto L_ext_a66ae; /* outside */
    /* a6677 */ pop(rdx);
    /* a6678 */ pop(rbx);
    /* a6679 */ pop(rbp);
    /* a667a */ return fn_a6540(a0, a1, a2, a3, a4, a5); /* tail */

    L_a667f:
    /* a667f */ eax--;
    /* a6681 */ if (/* le */ flags) goto L_ext_a66ae; /* outside */
    /* a6683 */ push(0x1C);
    /* a6685 */ rsi = (u64)(rbx - 0x40);
    /* a6689 */ rdi = (u64)(rdi + 0x60);
    /* a668d */ pop(rdx);
    /* a668e */ fn_d5a50(a0, a1, a2, a3, a4, a5);
    /* a6693 */ /* test eax, eax */
    /* a6695 */ if (((eax & eax) != 0)) goto L_ext_a66ae; /* outside */
    /* a6697 */ eax = *(u32*)(rbx - 0x20);
    /* a669a */ eax += *(u32*)(rbx - 0x24);
    /* a669d */ /* cmp eax, *(u32*)(rbx + 0x1C) */
    /* a66a0 */ if ((eax != *(u32*)(rbx + 0x1C))) goto L_ext_a66ae; /* outside */
    /* a66a2 */ /* cmp *(u64*)(rbx - 0x18), 0x0 */
    /* a66a7 */ if ((*(u64*)(rbx - 0x18) != 0x0)) goto L_ext_a66ae; /* outside */
    /* a66a9 */ *(u32*)(rbp)--;
    /* a66ac */ goto L_ext_a66b6;
    /* a66ae */ rax = *(u64*)(rbp + 0x70);
    /* a66b2 */ *(u64*)(rbx + 0x10) = rax;
    /* a66b6 */ pop(rax);
    /* a66b7 */ pop(rbx);
    /* a66b8 */ pop(rbp);
    /* a66b9 */ return rax;
}
