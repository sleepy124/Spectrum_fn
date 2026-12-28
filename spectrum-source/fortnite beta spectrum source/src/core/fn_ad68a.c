// fn_ad68a
// address 0xad68a  size 0xc4  instructions 56
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ad68a(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ad68a */ rsp -= 0x38;
    /* ad68e */ rax = *(u64*)(rsp + 0x70);
    /* ad693 */ r13d = *(u32*)(rsp + 0x90);
    /* ad69b */ r14 = *(u64*)(rsp + 0x80);
    /* ad6a3 */ r15 = *(u64*)(rsp + 0x88);
    /* ad6ab */ *(u64*)(rsp) = rax;
    /* ad6af */ rax = *(u64*)(rsp + 0x78);
    /* ad6b4 */ *(u64*)(rsp + 0x8) = rax;
    /* ad6b9 */ /* cmp r13d, 0xFFFFFF */
    /* ad6c0 */ if (((u32)r13d <= (u32)0xFFFFFF)) goto L_ad73f;
    /* ad6c2 */ r12 = *(u64*)(rdi + 0x70);
    /* ad6c6 */ *(u64*)(rsp + 0x28) = r9;
    /* ad6cb */ rbp = rsi;
    /* ad6ce */ rbx = rdi;
    /* ad6d1 */ *(u64*)(rsp + 0x20) = r8;
    /* ad6d6 */ *(u64*)(rsp + 0x18) = rcx;
    /* ad6db */ *(u64*)(rsp + 0x10) = rdx;
    /* ad6e0 */ /* cmp r12, rsi */
    /* ad6e3 */ if ((r12 == rsi)) goto L_ad6ea;
    /* ad6e5 */ fn_ad570(a0, a1, a2, a3, a4, a5);

    L_ad6ea:
    /* ad6ea */ push(0x4);
    /* ad6ec */ pop(rdx);
    /* ad6ed */ rdi = rbx;
    /* ad6f0 */ push(0x6);
    /* ad6f2 */ pop(rsi);
    /* ad6f3 */ fn_a6b40(a0, a1, a2, a3, a4, a5);
    /* ad6f8 */ push(r13);
    /* ad6fa */ rdi = rbx;
    /* ad6fd */ push(r15);
    /* ad6ff */ push(r14);
    /* ad701 */ push(*(u64*)(rsp + 0x20));
    /* ad705 */ r9 = *(u64*)(rsp + 0x20);
    /* ad70a */ r8 = *(u64*)(rsp + 0x48);
    /* ad70f */ rcx = *(u64*)(rsp + 0x40);
    /* ad714 */ rdx = *(u64*)(rsp + 0x38);
    /* ad719 */ rsi = *(u64*)(rsp + 0x30);
    /* ad71e */ fn_a2c90(a0, a1, a2, a3, a4, a5);
    /* ad723 */ rsp += 0x20;
    /* ad727 */ /* cmp r12, rbp */
    /* ad72a */ if ((r12 == rbp)) goto L_ad73f;
    /* ad72c */ rsp += 0x38;
    /* ad730 */ pop(rbx);
    /* ad731 */ pop(rbp);
    /* ad732 */ pop(r12);
    /* ad734 */ pop(r13);
    /* ad736 */ pop(r14);
    /* ad738 */ pop(r15);
    /* ad73a */ return fn_a66c0(a0, a1, a2, a3, a4, a5); /* tail */

    L_ad73f:
    /* ad73f */ rsp += 0x38;
    /* ad743 */ pop(rbx);
    /* ad744 */ pop(rbp);
    /* ad745 */ pop(r12);
    /* ad747 */ pop(r13);
    /* ad749 */ pop(r14);
    /* ad74b */ pop(r15);
    /* ad74d */ return rax;
}
