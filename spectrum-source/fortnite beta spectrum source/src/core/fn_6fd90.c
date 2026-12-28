// fn_6fd90
// address 0x6fd90  size 0x82  instructions 71
// callers: fn_70090_data_goldhen_spectrum_config_02d, fn_70390_data_goldhen_spectrum_active_bin
// global g_6fc10 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6fd90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6fd90 */ push(r15);
    /* 6fd92 */ ecx ^= ecx;
    /* 6fd94 */ eax ^= eax;
    /* 6fd96 */ push(r14);
    /* 6fd98 */ r14 = rsi;
    /* 6fd9b */ rsi = rdi;
    /* 6fd9e */ push(r13);
    /* 6fda0 */ r13 = rdx;
    /* 6fda3 */ edx ^= edx;
    /* 6fda5 */ push(r12);
    /* 6fda7 */ push(rbp);
    /* 6fda8 */ push(rbx);
    /* 6fda9 */ rbx = (u64)&g_6fc10;
    /* 6fdb0 */ rbx -= 0x53350;
    /* 6fdb7 */ rsp -= 0x18;
    /* 6fdbb */ push(0x5);
    /* 6fdbd */ pop(rdi);
    /* 6fdbe */ call rbx;
    /* 6fdc0 */ /* asm: r12, rax */
    /* 6fdc2 */ eax ^= eax;
    /* 6fdc4 */ /* test r12, r12 */
    /* 6fdc7 */ if (((r12 & r12) /* s */)) goto L_ext_6fe35; /* outside */
    /* 6fdc9 */ ebp ^= ebp;

    L_6fdcb:
    /* 6fdcb */ r15 = r13;
    /* 6fdce */ push(0x3);
    /* 6fdd0 */ eax ^= eax;
    /* 6fdd2 */ rdx = (u64)(r14 rbp);
    /* 6fdd6 */ r15 -= rbp;
    /* 6fdd9 */ rsi = r12;
    /* 6fddc */ pop(rdi);
    /* 6fddd */ rcx = r15;
    /* 6fde0 */ call rbx;
    /* 6fde2 */ /* test rax, rax */
    /* 6fde5 */ if (((rax & rax) /* le */)) goto L_6fe10;
    /* 6fde7 */ /* cmp r15, rax */
    /* 6fdea */ if (((u64)r15 < (u64)rax)) goto L_6fe10;
    /* 6fdec */ rbp += rax;
    /* 6fdef */ /* cmp rbp, r13 */
    /* 6fdf2 */ if (((u64)rbp < (u64)r13)) goto L_6fdcb;
    /* 6fdf4 */ rdx = (u64)(rsp + 0xF);
    /* 6fdf9 */ eax ^= eax;
    /* 6fdfb */ push(0x1);
    /* 6fdfd */ rsi = r12;
    /* 6fe00 */ pop(rcx);
    /* 6fe01 */ push(0x3);
    /* 6fe03 */ pop(rdi);
    /* 6fe04 */ call rbx;
    /* 6fe06 */ ebx ^= ebx;
    /* 6fe08 */ /* test rax, rax */
    /* 6fe0b */ bl = (((rax & rax) == 0) ? 1 : 0); /* sete */
    /* 6fe0e */ goto L_ext_6fe12;

    L_6fe10:
    /* 6fe10 */ ebx ^= ebx;
    /* 6fe12 */ push(0x6);
    /* 6fe14 */ eax ^= eax;
    /* 6fe16 */ rsi = r12;
    /* 6fe19 */ pop(rdi);
    /* 6fe1a */ rdx = (u64)&g_6fc10;
    /* 6fe21 */ rdx -= 0x53350;
    /* 6fe28 */ call rdx;
    /* 6fe2a */ /* test rax, rax */
    /* 6fe2d */ al = (((rax & rax) == 0) ? 1 : 0); /* sete */
    /* 6fe30 */ eax = (u8)al;
    /* 6fe33 */ eax &= ebx;
    /* 6fe35 */ rsp += 0x18;
    /* 6fe39 */ pop(rbx);
    /* 6fe3a */ pop(rbp);
    /* 6fe3b */ pop(r12);
    /* 6fe3d */ pop(r13);
    /* 6fe3f */ pop(r14);
    /* 6fe41 */ pop(r15);
    /* 6fe43 */ return rax;
}
