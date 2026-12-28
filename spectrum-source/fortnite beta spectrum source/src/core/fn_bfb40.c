// fn_bfb40
// address 0xbfb40  size 0x36  instructions 27
// callers: (none)
// calls:   fn_8ed20
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bfb40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bfb40 */ push(rbp);
    /* bfb41 */ ebp = edx;
    /* bfb43 */ edx ^= edx;
    /* bfb45 */ push(rbx);
    /* bfb46 */ rbx = rdi;
    /* bfb49 */ rdi += 0x20;
    /* bfb4d */ push(rcx);
    /* bfb4e */ fn_8ed20(a0, a1, a2, a3, a4, a5);
    /* bfb53 */ edx = *(u32*)(rax);
    /* bfb55 */ /* test bpl, bpl */
    /* bfb58 */ if (((bpl & bpl) == 0)) goto L_bfb6d;
    /* bfb5a */ /* test edx, edx */
    /* bfb5c */ if (((edx & edx) != 0)) goto L_ext_bfb76; /* outside */
    /* bfb5e */ edx = *(u32*)(rbx + 0x18);
    /* bfb61 */ ecx = (u64)(rdx + 0x1);
    /* bfb64 */ *(u32*)(rbx + 0x18) = ecx;
    /* bfb67 */ *(u32*)(rax) = edx;
    /* bfb69 */ *(u32*)(rbx)++;
    /* bfb6b */ goto L_ext_bfb76;

    L_bfb6d:
    /* bfb6d */ /* test edx, edx */
    /* bfb6f */ if (((edx & edx) == 0)) goto L_ext_bfb76; /* outside */
    /* bfb71 */ *(u32*)(rax) &= 0x0;
    /* bfb74 */ *(u32*)(rbx)--;
    /* bfb76 */ pop(rax);
    /* bfb77 */ pop(rbx);
    /* bfb78 */ pop(rbp);
    /* bfb79 */ return rax;
}
