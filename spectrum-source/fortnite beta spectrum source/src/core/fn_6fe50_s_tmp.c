// fn_6fe50_s_tmp
// address 0x6fe50  size 0xab  instructions 90
// callers: fn_6ff70_data_goldhen_spectrum_active_bin
// calls:   imp_1c9b0
// str 0x78810 "%s.tmp"
// global g_6fc10 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6fe50_s_tmp(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6fe50 */ push(r15);
    /* 6fe52 */ rcx = rdi;
    /* 6fe55 */ eax ^= eax;
    /* 6fe57 */ push(r14);
    /* 6fe59 */ r14 = rdx;
    /* 6fe5c */ rdx = (u64)&str_78810; /* "%s.tmp" */
    /* 6fe63 */ push(r13);
    /* 6fe65 */ r13 = rdi;
    /* 6fe68 */ push(r12);
    /* 6fe6a */ push(rbp);
    /* 6fe6b */ push(rbx);
    /* 6fe6c */ rbx = (u64)&g_6fc10;
    /* 6fe73 */ rbx -= 0x53350;
    /* 6fe7a */ rsp -= 0x98;
    /* 6fe81 */ *(u64*)(rsp + 0x8) = rsi;
    /* 6fe86 */ rdi = (u64)(rsp + 0x10);
    /* 6fe8b */ esi = 0x80;
    /* 6fe90 */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* 6fe95 */ rsi = (u64)(rsp + 0x10);
    /* 6fe9a */ eax ^= eax;
    /* 6fe9c */ push(0x5);
    /* 6fe9e */ ecx = 0x180;
    /* 6fea3 */ edx = 0x601;
    /* 6fea8 */ pop(rdi);
    /* 6fea9 */ call rbx;
    /* 6feab */ /* test rax, rax */
    /* 6feae */ if (((rax & rax) /* s */)) goto L_ext_6ff4e; /* outside */
    /* 6feb4 */ /* asm: r12, rax */
    /* 6feb6 */ ebp ^= ebp;

    L_6feb8:
    /* 6feb8 */ rax = *(u64*)(rsp + 0x8);
    /* 6febd */ r15 = r14;
    /* 6fec0 */ push(0x4);
    /* 6fec2 */ rsi = r12;
    /* 6fec5 */ r15 -= rbp;
    /* 6fec8 */ pop(rdi);
    /* 6fec9 */ rdx = (u64)(rax rbp);
    /* 6fecd */ rcx = r15;
    /* 6fed0 */ eax ^= eax;
    /* 6fed2 */ call rbx;
    /* 6fed4 */ /* test rax, rax */
    /* 6fed7 */ if (((rax & rax) /* le */)) goto L_6fef9;
    /* 6fed9 */ /* cmp r15, rax */
    /* 6fedc */ if (((u64)r15 < (u64)rax)) goto L_6fef9;
    /* 6fede */ rbp += rax;
    /* 6fee1 */ /* cmp rbp, r14 */
    /* 6fee4 */ if (((u64)rbp < (u64)r14)) goto L_6feb8;
    /* 6fee6 */ push(0x5F);
    /* 6fee8 */ eax ^= eax;
    /* 6feea */ rsi = r12;
    /* 6feed */ pop(rdi);
    /* 6feee */ call rbx;
    /* 6fef0 */ /* test rax, rax */
    /* 6fef3 */ bpl = (((rax & rax) == 0) ? 1 : 0); /* sete */
    /* 6fef7 */ goto L_ext_6fefb;

    L_6fef9:
    /* 6fef9 */ ebp ^= ebp;
    /* 6fefb */ rbx = (u64)&g_6fc10;
    /* 6ff02 */ push(0x6);
    /* 6ff04 */ rbx -= 0x53350;
    /* 6ff0b */ eax ^= eax;
    /* 6ff0d */ rsi = r12;
    /* 6ff10 */ pop(rdi);
    /* 6ff11 */ call rbx;
    /* 6ff13 */ /* test rax, rax */
    /* 6ff16 */ if (((rax & rax) != 0)) goto L_ext_6ff34; /* outside */
    /* 6ff18 */ /* test bpl, bpl */
    /* 6ff1b */ if (((bpl & bpl) == 0)) goto L_ext_6ff34; /* outside */
    /* 6ff1d */ rsi = (u64)(rsp + 0x10);
    /* 6ff22 */ rdx = r13;
    /* 6ff25 */ edi = 0x80;
    /* 6ff2a */ call rbx;
    /* 6ff2c */ push(0x1);
    /* 6ff2e */ /* test rax, rax */
    /* 6ff31 */ pop(rax);
    /* 6ff32 */ if (((rax & rax) == 0)) goto L_ext_6ff50; /* outside */
    /* 6ff34 */ rsi = (u64)(rsp + 0x10);
    /* 6ff39 */ eax ^= eax;
    /* 6ff3b */ push(0xA);
    /* 6ff3d */ pop(rdi);
    /* 6ff3e */ rdx = (u64)&g_6fc10;
    /* 6ff45 */ rdx -= 0x53350;
    /* 6ff4c */ call rdx;
    /* 6ff4e */ eax ^= eax;
    /* 6ff50 */ rsp += 0x98;
    /* 6ff57 */ pop(rbx);
    /* 6ff58 */ pop(rbp);
    /* 6ff59 */ pop(r12);
    /* 6ff5b */ pop(r13);
    /* 6ff5d */ pop(r14);
    /* 6ff5f */ pop(r15);
    /* 6ff61 */ return rax;
}
