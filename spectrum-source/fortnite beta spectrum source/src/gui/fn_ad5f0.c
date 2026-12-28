// fn_ad5f0
// address 0xad5f0  size 0x8e  instructions 51
// callers: fn_88c30, fn_bae80, fn_bb0e0
// calls:   fn_a2bc0, fn_a6b40, fn_ad570
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ad5f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ad5f0 */ push(r15);
    /* ad5f2 */ push(r14);
    /* ad5f4 */ push(r13);
    /* ad5f6 */ push(r12);
    /* ad5f8 */ push(rbp);
    /* ad5f9 */ push(rbx);
    /* ad5fa */ rsp -= 0x18;
    /* ad5fe */ r15d = *(u32*)(rsp + 0x50);
    /* ad603 */ /* cmp r15d, 0xFFFFFF */
    /* ad60a */ if (((u32)r15d <= (u32)0xFFFFFF)) goto L_ad66f;
    /* ad60c */ r14 = *(u64*)(rdi + 0x70);
    /* ad610 */ *(u64*)(rsp + 0x8) = rcx;
    /* ad615 */ r13 = r9;
    /* ad618 */ r12 = r8;
    /* ad61b */ *(u64*)(rsp) = rdx;
    /* ad61f */ rbp = rsi;
    /* ad622 */ rbx = rdi;
    /* ad625 */ /* cmp rsi, r14 */
    /* ad628 */ if ((rsi == r14)) goto L_ad62f;
    /* ad62a */ fn_ad570(a0, a1, a2, a3, a4, a5);

    L_ad62f:
    /* ad62f */ push(0x4);
    /* ad631 */ pop(rdx);
    /* ad632 */ rdi = rbx;
    /* ad635 */ push(0x6);
    /* ad637 */ pop(rsi);
    /* ad638 */ fn_a6b40(a0, a1, a2, a3, a4, a5);
    /* ad63d */ rdx = *(u64*)(rsp + 0x8);
    /* ad642 */ r9d = r15d;
    /* ad645 */ r8 = r13;
    /* ad648 */ rsi = *(u64*)(rsp);
    /* ad64c */ rcx = r12;
    /* ad64f */ rdi = rbx;
    /* ad652 */ fn_a2bc0(a0, a1, a2, a3, a4, a5);
    /* ad657 */ /* cmp rbp, r14 */
    /* ad65a */ if ((rbp == r14)) goto L_ad66f;
    /* ad65c */ rsp += 0x18;
    /* ad660 */ pop(rbx);
    /* ad661 */ pop(rbp);
    /* ad662 */ pop(r12);
    /* ad664 */ pop(r13);
    /* ad666 */ pop(r14);
    /* ad668 */ pop(r15);
    /* ad66a */ return fn_a66c0(a0, a1, a2, a3, a4, a5); /* tail */

    L_ad66f:
    /* ad66f */ rsp += 0x18;
    /* ad673 */ pop(rbx);
    /* ad674 */ pop(rbp);
    /* ad675 */ pop(r12);
    /* ad677 */ pop(r13);
    /* ad679 */ pop(r14);
    /* ad67b */ pop(r15);
    /* ad67d */ return rax;
}
