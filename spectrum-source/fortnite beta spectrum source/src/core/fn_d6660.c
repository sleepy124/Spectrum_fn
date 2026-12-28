// fn_d6660
// address 0xd6660  size 0xb3  instructions 60
// callers: fn_d7540, fn_d8080
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d6660(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d6660 */ r9d = (u8)*(u8*)(rsi);
    /* d6664 */ ecx ^= ecx;
    /* d6666 */ rax = rdi;
    /* d6669 */ /* test r9b, r9b */
    /* d666c */ if (((r9b & r9b) == 0)) goto L_ext_d6737; /* outside */
    /* d6672 */ push(rbp);
    /* d6673 */ rbp = rsp;
    /* d6676 */ push(r14);
    /* d6678 */ push(rbx);
    /* d6679 */ rdi = 0x100000000;
    /* d6683 */ r8 = rax;
    /* d6686 */ edx ^= edx;

    L_d6690:
    /* d6690 */ ebx = (u8)r9b;
    /* d6694 */ r10d = ebx;
    /* d6697 */ r10d &= 0xFFFFFFF0;
    /* d669b */ /* cmp r10d, 0xE0 */
    /* d66a2 */ if ((r10d != 0xE0)) goto L_d6710;
    /* d66a4 */ r11d = (u8)*(u8*)(rsi + 0x1);
    /* d66a9 */ r10d = r11d;
    /* d66ac */ r10d &= 0xFFFFFFC0;
    /* d66b0 */ /* cmp r10d, 0x80 */
    /* d66b7 */ if ((r10d != 0x80)) goto L_d6710;
    /* d66b9 */ r10d = (u8)*(u8*)(rsi + 0x2);
    /* d66be */ r14d = r10d;
    /* d66c1 */ r14d &= 0xFFFFFFC0;
    /* d66c5 */ /* cmp r14d, 0x80 */
    /* d66cc */ if ((r14d != 0x80)) goto L_d6710;
    /* d66ce */ r11d <<= 0x6;
    /* d66d2 */ ebx <<= 0xC;
    /* d66d5 */ rsi += 0x3;
    /* d66d9 */ r14d = r11d;
    /* d66dc */ r9d = (u16)bx;
    /* d66e0 */ r14d &= 0xE00;
    /* d66e7 */ r14d |= r9d;
    /* d66ea */ /* cmp r14d, 0x4DFF */
    /* d66f1 */ if (((u32)r14d <= (u32)0x4DFF)) goto L_d6706;
    /* d66f3 */ r10d &= 0x3F;
    /* d66f7 */ r10d |= r11d;
    /* d66fa */ r10d ^= ecx;
    /* d66fd */ r10b ^= 0x5A;
    /* d6701 */ r9d = r10d;
    /* d6704 */ goto L_ext_d6713;

    L_d6706:
    /* d6706 */ r9d = (u8)*(u8*)(rsi);

    L_d6710:
    /* d6710 */ rsi++;
    /* d6713 */ *(u8*)(r8) = r9b;
    /* d6716 */ r8++;
    /* d6719 */ ecx += 0x25;
    /* d671c */ rdx += rdi;
    /* d671f */ r9d = (u8)*(u8*)(rsi);
    /* d6723 */ /* test r9b, r9b */
    /* d6726 */ if (((r9b & r9b) != 0)) goto L_d6690;
    /* d672c */ rdx >>= 0x20;
    /* d6730 */ rcx = rdx;
    /* d6733 */ pop(rbx);
    /* d6734 */ pop(r14);
    /* d6736 */ pop(rbp);
    /* d6737 */ *(u8*)(rax rcx) = 0x0;
    /* d673b */ return rax;
}
