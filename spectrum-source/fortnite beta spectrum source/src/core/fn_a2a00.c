// fn_a2a00
// address 0xa2a00  size 0x4f  instructions 31
// callers: (none)
// calls:   fn_d5a50
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a2a00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a2a00 */ push(rbp);
    /* a2a01 */ rbp = rdi;
    /* a2a04 */ push(rbx);
    /* a2a05 */ push(rdx);
    /* a2a06 */ rbx = (s32)*(u32*)(rdi);
    /* a2a09 */ rbx--;
    /* a2a0c */ rbx <<= 0x6;
    /* a2a10 */ rbx += *(u64*)(rdi + 0x8);
    /* a2a14 */ push(0x1C);
    /* a2a16 */ rsi = (u64)(rbx - 0x40);
    /* a2a1a */ pop(rdx);
    /* a2a1b */ rdi = rbx;
    /* a2a1e */ fn_d5a50(a0, a1, a2, a3, a4, a5);
    /* a2a23 */ /* test eax, eax */
    /* a2a25 */ if (((eax & eax) != 0)) goto L_a2a4b;
    /* a2a27 */ eax = *(u32*)(rbx - 0x20);
    /* a2a2a */ edx = *(u32*)(rbx - 0x24);
    /* a2a2d */ edx += eax;
    /* a2a2f */ /* cmp edx, *(u32*)(rbx + 0x1C) */
    /* a2a32 */ if ((edx != *(u32*)(rbx + 0x1C))) goto L_a2a4b;
    /* a2a34 */ /* cmp *(u64*)(rbx + 0x28), 0x0 */
    /* a2a39 */ if ((*(u64*)(rbx + 0x28) != 0x0)) goto L_a2a4b;
    /* a2a3b */ /* cmp *(u64*)(rbx - 0x18), 0x0 */
    /* a2a40 */ if ((*(u64*)(rbx - 0x18) != 0x0)) goto L_a2a4b;
    /* a2a42 */ eax += *(u32*)(rbx + 0x20);
    /* a2a45 */ *(u32*)(rbx - 0x20) = eax;
    /* a2a48 */ *(u32*)(rbp)--;

    L_a2a4b:
    /* a2a4b */ pop(rax);
    /* a2a4c */ pop(rbx);
    /* a2a4d */ pop(rbp);
    /* a2a4e */ return rax;
}
