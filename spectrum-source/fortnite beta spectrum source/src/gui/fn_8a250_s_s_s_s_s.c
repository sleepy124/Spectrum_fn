// fn_8a250_s_s_s_s_s
// address 0x8a250  size 0x40  instructions 63
// callers: fn_9d290
// calls:   fn_83f00, fn_8a210_unknown, fn_d5a80, fn_d65d0
// str 0xe7b86 "Super+"
// str 0xe7b8d "Alt+"
// str 0xe7b92 "Shift+"
// str 0xe7b99 "Ctrl+"
// str 0xe7b9f "%s%s%s%s%s"
// global g_e785c (width 8)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a250_s_s_s_s_s(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a250 */ push(r13);
    /* 8a252 */ push(r12);
    /* 8a254 */ push(rbp);
    /* 8a255 */ ebp = edi;
    /* 8a257 */ ebp &= 0xFFFF0FFF;
    /* 8a25d */ push(rbx);
    /* 8a25e */ ebx = edi;
    /* 8a260 */ eax = (u64)(rbp - 0x20F);
    /* 8a266 */ push(r8);
    /* 8a268 */ r12 = *(u64*)(g_143850);
    /* 8a26f */ /* cmp eax, 0x7 */
    /* 8a272 */ if (((u32)eax > (u32)0x7)) goto L_8a281;
    /* 8a274 */ edi = ebp;
    /* 8a276 */ fn_83f00(a0, a1, a2, a3, a4, a5);
    /* 8a27b */ eax = ~eax;
    /* 8a27d */ ebx &= eax;
    /* 8a27f */ goto L_ext_8a290;

    L_8a281:
    /* 8a281 */ /* test ebp, ebp */
    /* 8a283 */ if (((ebp & ebp) != 0)) goto L_ext_8a290; /* outside */
    /* 8a285 */ rax = (u64)&g_e785c;
    /* 8a28c */ /* test edi, edi */
    /* 8a28e */ if (((edi & edi) != 0)) goto L_ext_8a297; /* outside */
    /* 8a290 */ edi = ebp;
    /* 8a292 */ fn_8a210_unknown(a0, a1, a2, a3, a4, a5);
    /* 8a297 */ rcx = (u64)&g_e785c;
    /* 8a29e */ /* test bh, 0x80 */
    /* 8a2a1 */ push(rax);
    /* 8a2a2 */ rdx = (u64)&str_e7b86; /* "Super+" */
    /* 8a2a9 */ if (/* e */ flags) rdx = rcx;
    /* 8a2ad */ r9 = (u64)&str_e7b8d; /* "Alt+" */
    /* 8a2b4 */ /* test bh, 0x40 */
    /* 8a2b7 */ if (((bh & 0x40) == 0)) r9 = rcx;
    /* 8a2bb */ r8 = (u64)&str_e7b92; /* "Shift+" */
    /* 8a2c2 */ /* test bh, 0x20 */
    /* 8a2c5 */ push(rdx);
    /* 8a2c6 */ if (((bh & 0x20) == 0)) r8 = rcx;
    /* 8a2ca */ rsi = (u64)&str_e7b99; /* "Ctrl+" */
    /* 8a2d1 */ /* test bh, 0x10 */
    /* 8a2d4 */ push(0x40);
    /* 8a2d6 */ if (((bh & 0x10) != 0)) rcx = rsi;
    /* 8a2da */ rdx = (u64)&str_e7b9f; /* "%s%s%s%s%s" */
    /* 8a2e1 */ pop(rsi);
    /* 8a2e2 */ rdi = (u64)(r12 + 0x28F8);
    /* 8a2ea */ eax ^= eax;
    /* 8a2ec */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* 8a2f1 */ pop(rcx);
    /* 8a2f2 */ pop(rsi);
    /* 8a2f3 */ /* test ebp, ebp */
    /* 8a2f5 */ if (((ebp & ebp) != 0)) goto L_ext_8a316; /* outside */
    /* 8a2f7 */ /* test ebx, ebx */
    /* 8a2f9 */ if (((ebx & ebx) == 0)) goto L_ext_8a316; /* outside */
    /* 8a2fb */ rdi = (u64)(r12 + 0x28F8);
    /* 8a303 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* 8a308 */ /* test rax, rax */
    /* 8a30b */ if (((rax & rax) == 0)) goto L_ext_8a316; /* outside */
    /* 8a30d */ *(u8*)(r12 rax + 0x28F7) = 0x0;
    /* 8a316 */ pop(rdx);
    /* 8a317 */ rax = (u64)(r12 + 0x28F8);
    /* 8a31f */ pop(rbx);
    /* 8a320 */ pop(rbp);
    /* 8a321 */ pop(r12);
    /* 8a323 */ pop(r13);
    /* 8a325 */ return rax;
}
