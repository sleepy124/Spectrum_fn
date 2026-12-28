// fn_bf8e0
// address 0xbf8e0  size 0x10d  instructions 82
// callers: fn_c8560, fn_c8b70, fn_ca7e0_333
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bf8e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bf8e0 */ rax = *(u64*)(g_ef650);
    /* bf8e7 */ r9 = rsi;
    /* bf8ea */ r8d = edi;
    /* bf8ed */ rdi = rdx;
    /* bf8f0 */ cl = *(u8*)(r9);
    /* bf8f3 */ rsi = *(u64*)(rax);
    /* bf8f6 */ rax = *(u64*)(rsi + 0x22E8);
    /* bf8fd */ /* cmp *(u8*)(rax + 0x5A), 0x0 */
    /* bf901 */ if ((*(u8*)(rax + 0x5A) == 0x0)) goto L_bf9b5;
    /* bf907 */ dl = *(u8*)(rax + 0x58);
    /* bf90a */ /* cmp dl, 0xFF */
    /* bf90d */ if ((dl == 0xFF)) goto L_bf914;
    /* bf90f */ dl--;
    /* bf911 */ cl = (/* e */ flags ? 1 : 0); /* sete */

    L_bf914:
    /* bf914 */ /* cmp *(u8*)(rax + 0x5B), 0x0 */
    /* bf918 */ if ((*(u8*)(rax + 0x5B) == 0x0)) goto L_bf9b2;
    /* bf91e */ push(rbx);
    /* bf91f */ rdx = *(u64*)(rax + 0x28);
    /* bf923 */ r10b = *(u8*)(rax + 0x5E);
    /* bf927 */ rbx = *(u64*)(rsi + 0x1D48);
    /* bf92e */ r11 = *(u64*)(rdx + 0x18);
    /* bf932 */ /* test r10b, r10b */
    /* bf935 */ if (((r10b & r10b) != 0)) goto L_bf952;
    /* bf937 */ /* cmp *(u32*)(rsi + 0x20A4), r8d */
    /* bf93e */ if ((*(u32*)(rsi + 0x20A4) != r8d)) goto L_bf952;
    /* bf940 */ r11++;
    /* bf943 */ *(u8*)(rax + 0x5E) = 0x1;
    /* bf947 */ if (/* ne */ flags) goto L_bf95d;
    /* bf949 */ *(u64*)(rdx + 0x18) = rbx;
    /* bf94d */ *(u8*)(rdx + 0x14) = cl;
    /* bf950 */ goto L_bf95d;

    L_bf952:
    /* bf952 */ /* cmp rbx, r11 */
    /* bf955 */ if ((rbx == r11)) goto L_bf95d;
    /* bf957 */ /* cmp r10b, *(u8*)(rax + 0x5D) */
    /* bf95b */ if ((r10b == *(u8*)(rax + 0x5D))) goto L_bf966;

    L_bf95d:
    /* bf95d */ /* cmp *(u8*)(rdx + 0x14), 0x0 */
    /* bf961 */ cl = ((*(u8*)(rdx + 0x14) != 0x0) ? 1 : 0); /* setne */
    /* bf964 */ goto L_bf977;

    L_bf966:
    /* bf966 */ /* test *(u8*)(rax + 0x55), 0x10 */
    /* bf96a */ if (((*(u8*)(rax + 0x55) & 0x10) != 0)) goto L_bf977;
    /* bf96c */ dl = *(u8*)(rax + 0x34);
    /* bf96f */ dl >>= 0x4;
    /* bf972 */ edx &= 0x1;
    /* bf975 */ ecx &= edx;

    L_bf977:
    /* bf977 */ *(u8*)(r9) = cl;
    /* bf97a */ /* test rdi, rdi */
    /* bf97d */ if (((rdi & rdi) == 0)) goto L_bf9b0;
    /* bf97f */ edx = *(u32*)(rdi);
    /* bf981 */ /* test cl, cl */
    /* bf983 */ if (((cl & cl) == 0)) goto L_bf997;
    /* bf985 */ /* cmp *(u32*)(rsi + 0x1404), r8d */
    /* bf98c */ if ((*(u32*)(rsi + 0x1404) != r8d)) goto L_bf9a8;
    /* bf98e */ /* cmp *(u8*)(rsi + 0x1413), 0x0 */
    /* bf995 */ if ((*(u8*)(rsi + 0x1413) == 0x0)) goto L_bf9a8;

    L_bf997:
    /* bf997 */ /* test *(u8*)(rax + 0x35), 0x40 */
    /* bf99b */ if (((*(u8*)(rax + 0x35) & 0x40) != 0)) goto L_bf9a8;
    /* bf99d */ edx &= 0xFFFFFFCF;
    /* bf9a0 */ edx |= 0x80010;
    /* bf9a6 */ goto L_bf9ae;

    L_bf9a8:
    /* bf9a8 */ edx |= 0x80020;

    L_bf9ae:
    /* bf9ae */ *(u32*)(rdi) = edx;

    L_bf9b0:
    /* bf9b0 */ pop(rbx);
    /* bf9b1 */ return rax;

    L_bf9b2:
    /* bf9b2 */ *(u8*)(r9) = cl;

    L_bf9b5:
    /* bf9b5 */ /* test rdi, rdi */
    /* bf9b8 */ if (((rdi & rdi) == 0)) goto L_bf9ec;
    /* bf9ba */ edx = *(u32*)(rdi);
    /* bf9bc */ /* test cl, cl */
    /* bf9be */ if (((cl & cl) == 0)) goto L_bf9d2;
    /* bf9c0 */ /* cmp *(u32*)(rsi + 0x1404), r8d */
    /* bf9c7 */ if ((*(u32*)(rsi + 0x1404) != r8d)) goto L_bf9e3;
    /* bf9c9 */ /* cmp *(u8*)(rsi + 0x1413), 0x0 */
    /* bf9d0 */ if ((*(u8*)(rsi + 0x1413) == 0x0)) goto L_bf9e3;

    L_bf9d2:
    /* bf9d2 */ /* test *(u8*)(rax + 0x35), 0x40 */
    /* bf9d6 */ if (((*(u8*)(rax + 0x35) & 0x40) != 0)) goto L_bf9e3;
    /* bf9d8 */ edx &= 0xFFFFFFCF;
    /* bf9db */ edx |= 0x80010;
    /* bf9e1 */ goto L_bf9e9;

    L_bf9e3:
    /* bf9e3 */ edx |= 0x80020;

    L_bf9e9:
    /* bf9e9 */ *(u32*)(rdi) = edx;
    /* bf9eb */ return rax;

    L_bf9ec:
    /* bf9ec */ return rax;
}
