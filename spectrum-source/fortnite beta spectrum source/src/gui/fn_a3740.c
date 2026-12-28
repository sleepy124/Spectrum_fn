// fn_a3740
// address 0xa3740  size 0xb8  instructions 55
// callers: fn_a4ff0
// calls:   fn_87b90
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3740(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3740 */ push(r12);
    /* a3742 */ push(rbp);
    /* a3743 */ push(rbx);
    /* a3744 */ r12 = (s32)*(u32*)(rdi + 0x70);
    /* a3748 */ rbx = rdi;
    /* a374b */ rbp = *(u64*)(rdi + 0x78);
    /* a374f */ r12 <<= 0x7;
    /* a3753 */ r12 += rbp;

    L_a3756:
    /* a3756 */ /* cmp r12, rbp */
    /* a3759 */ if ((r12 == rbp)) goto L_a377a;
    /* a375b */ rdi = *(u64*)(rbp);
    /* a375f */ /* test rdi, rdi */
    /* a3762 */ if (((rdi & rdi) == 0)) goto L_a3774;
    /* a3764 */ /* cmp *(u8*)(rbp + 0xC), 0x0 */
    /* a3768 */ if ((*(u8*)(rbp + 0xC) == 0x0)) goto L_a3774;
    /* a376a */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a376f */ *(u64*)(rbp) &= 0x0;

    L_a3774:
    /* a3774 */ rbp -= -0x80;
    /* a3778 */ goto L_a3756;

    L_a377a:
    /* a377a */ rcx = (s32)*(u32*)(rbx + 0x70);
    /* a377e */ rax = *(u64*)(rbx + 0x58);
    /* a3782 */ rdx = (s32)*(u32*)(rbx + 0x50);
    /* a3786 */ rcx <<= 0x7;
    /* a378a */ r8 = (u64)(rax rdx * 8);

    L_a378e:
    /* a378e */ /* cmp rax, r8 */
    /* a3791 */ if ((rax == r8)) goto L_a37bb;
    /* a3793 */ rsi = *(u64*)(rax);
    /* a3796 */ rdx = *(u64*)(rbx + 0x78);
    /* a379a */ rdi = *(u64*)(rsi + 0x48);
    /* a379e */ /* cmp rdi, rdx */
    /* a37a1 */ if (((u64)rdi < (u64)rdx)) goto L_a37b5;
    /* a37a3 */ rdx += rcx;
    /* a37a6 */ /* cmp rdi, rdx */
    /* a37a9 */ if (((u64)rdi >= (u64)rdx)) goto L_a37b5;
    /* a37ab */ *(u64*)(rsi + 0x48) &= 0x0;
    /* a37b0 */ *(u16*)(rsi + 0x50) &= 0x0;

    L_a37b5:
    /* a37b5 */ rax += 0x8;
    /* a37b9 */ goto L_a378e;

    L_a37bb:
    /* a37bb */ rdi = *(u64*)(rbx + 0x78);
    /* a37bf */ /* test rdi, rdi */
    /* a37c2 */ if (((rdi & rdi) == 0)) goto L_a37d3;
    /* a37c4 */ *(u64*)(rbx + 0x70) &= 0x0;
    /* a37c9 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a37ce */ *(u64*)(rbx + 0x78) &= 0x0;

    L_a37d3:
    /* a37d3 */ rdi = *(u64*)(rbx + 0x68);
    /* a37d7 */ /* test rdi, rdi */
    /* a37da */ if (((rdi & rdi) == 0)) goto L_a37eb;
    /* a37dc */ *(u64*)(rbx + 0x60) &= 0x0;
    /* a37e1 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a37e6 */ *(u64*)(rbx + 0x68) &= 0x0;

    L_a37eb:
    /* a37eb */ *(u64*)(rbx + 0x29C) |= -0x1;
    /* a37f3 */ pop(rbx);
    /* a37f4 */ pop(rbp);
    /* a37f5 */ pop(r12);
    /* a37f7 */ return rax;
}
