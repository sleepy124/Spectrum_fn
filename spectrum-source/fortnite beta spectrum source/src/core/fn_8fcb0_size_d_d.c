// fn_8fcb0_size_d_d
// address 0x8fcb0  size 0x172  instructions 112
// callers: (none)
// str 0xe7d39 "[%s][%s]\n"
// str 0xe7d43 "IsChild=1\n"
// str 0xe7d4e "Size=%d,%d\n"
// str 0xe7d5a "Pos=%d,%d\n"
// str 0xe7d65 "Collapsed=1\n"
// global g_e7d72 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8fcb0_size_d_d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8fcb0 */ push(r15);
    /* 8fcb2 */ push(r14);
    /* 8fcb4 */ push(r13);
    /* 8fcb6 */ r13 = rsi;
    /* 8fcb9 */ push(r12);
    /* 8fcbb */ r12 = rdi;
    /* 8fcbe */ push(rbp);
    /* 8fcbf */ rbp = rdx;
    /* 8fcc2 */ push(rbx);
    /* 8fcc3 */ push(rcx);
    /* 8fcc4 */ r15 = *(u64*)(rdi + 0x1338);
    /* 8fccb */ rax = (s32)*(u32*)(rdi + 0x1330);
    /* 8fcd2 */ rbx = (u64)(r15 rax * 8);

    L_8fcd6:
    /* 8fcd6 */ /* cmp rbx, r15 */
    /* 8fcd9 */ if ((rbx == r15)) goto L_8fd53;
    /* 8fcdb */ r14 = *(u64*)(r15);
    /* 8fcde */ /* test *(u8*)(r14 + 0x15), 0x1 */
    /* 8fce3 */ if (((*(u8*)(r14 + 0x15) & 0x1) != 0)) goto L_8fd4d;
    /* 8fce5 */ rdi = r14;
    /* 8fce8 */ fn_8db80(a0, a1, a2, a3, a4, a5);
    /* 8fced */ /* test rax, rax */
    /* 8fcf0 */ if (((rax & rax) != 0)) goto L_8fd0d;
    /* 8fcf2 */ rdi = *(u64*)(r14 + 0x8);
    /* 8fcf6 */ fn_8fba0(a0, a1, a2, a3, a4, a5);
    /* 8fcfb */ rdx = rax;
    /* 8fcfe */ rdx -= *(u64*)(r12 + 0x25E0);
    /* 8fd06 */ *(u32*)(r14 + 0x2BC) = edx;

    L_8fd0d:
    /* 8fd0d */ /* asm: edx, dword ptr [r14 + 0x2c] */
    /* 8fd13 */ /* asm: ecx, dword ptr [r14 + 0x28] */
    /* 8fd19 */ *(u16*)(rax + 0x6) = dx;
    /* 8fd1d */ /* asm: edx, dword ptr [r14 + 0x3c] */
    /* 8fd23 */ *(u16*)(rax + 0x4) = cx;
    /* 8fd27 */ /* asm: ecx, dword ptr [r14 + 0x38] */
    /* 8fd2d */ *(u16*)(rax + 0xA) = dx;
    /* 8fd31 */ dl = *(u8*)(r14 + 0x17);
    /* 8fd35 */ *(u16*)(rax + 0x8) = cx;
    /* 8fd39 */ edx &= 0x1;
    /* 8fd3c */ *(u8*)(rax + 0xD) = dl;
    /* 8fd3f */ dl = *(u8*)(r14 + 0xCF);
    /* 8fd46 */ *(u8*)(rax + 0xF) = 0x0;
    /* 8fd4a */ *(u8*)(rax + 0xC) = dl;

    L_8fd4d:
    /* 8fd4d */ r15 += 0x8;
    /* 8fd51 */ goto L_8fcd6;

    L_8fd53:
    /* 8fd53 */ /* asm: esi, dword ptr [r12 + 0x25d8], 6 */
    /* 8fd5c */ eax = *(u32*)(rbp);
    /* 8fd5f */ rdi = rbp;
    /* 8fd62 */ /* cmp eax, 0x1 */
    /* 8fd65 */ /* asm: eax, -1 */
    /* 8fd68 */ esi += eax;
    /* 8fd6a */ fn_8e7e0(a0, a1, a2, a3, a4, a5);
    /* 8fd6f */ rbx = *(u64*)(r12 + 0x25E0);
    /* 8fd77 */ /* test rbx, rbx */
    /* 8fd7a */ if (((rbx & rbx) == 0)) goto L_ext_8fe58; /* outside */
    /* 8fd80 */ rbx += 0x4;

    L_8fd84:
    /* 8fd84 */ /* cmp *(u8*)(rbx + 0xF), 0x0 */
    /* 8fd88 */ if ((*(u8*)(rbx + 0xF) != 0x0)) goto L_ext_8fe33; /* outside */
    /* 8fd8e */ rdx = *(u64*)(r13);
    /* 8fd92 */ eax ^= eax;
    /* 8fd94 */ rcx = (u64)(rbx + 0x10);
    /* 8fd98 */ rdi = rbp;
    /* 8fd9b */ rsi = (u64)&str_e7d39; /* "[%s][%s]\n" */
    /* 8fda2 */ fn_8f090(a0, a1, a2, a3, a4, a5);
    /* 8fda7 */ /* cmp *(u8*)(rbx + 0xD), 0x0 */
    /* 8fdab */ if ((*(u8*)(rbx + 0xD) == 0x0)) goto L_8fdd9;
    /* 8fdad */ rdi = rbp;
    /* 8fdb0 */ eax ^= eax;
    /* 8fdb2 */ rsi = (u64)&str_e7d43; /* "IsChild=1\n" */
    /* 8fdb9 */ fn_8f090(a0, a1, a2, a3, a4, a5);
    /* 8fdbe */ ecx = (s16)*(u16*)(rbx + 0xA);
    /* 8fdc2 */ edx = (s16)*(u16*)(rbx + 0x8);
    /* 8fdc6 */ rdi = rbp;
    /* 8fdc9 */ rsi = (u64)&str_e7d4e; /* "Size=%d,%d\n" */
    /* 8fdd0 */ eax ^= eax;
    /* 8fdd2 */ fn_8f090(a0, a1, a2, a3, a4, a5);
    /* 8fdd7 */ goto L_ext_8fe22;

    L_8fdd9:
    /* 8fdd9 */ ecx = (s16)*(u16*)(rbx + 0x6);
    /* 8fddd */ edx = (s16)*(u16*)(rbx + 0x4);
    /* 8fde1 */ eax ^= eax;
    /* 8fde3 */ rdi = rbp;
    /* 8fde6 */ rsi = (u64)&str_e7d5a; /* "Pos=%d,%d\n" */
    /* 8fded */ fn_8f090(a0, a1, a2, a3, a4, a5);
    /* 8fdf2 */ ecx = (s16)*(u16*)(rbx + 0xA);
    /* 8fdf6 */ edx = (s16)*(u16*)(rbx + 0x8);
    /* 8fdfa */ eax ^= eax;
    /* 8fdfc */ rsi = (u64)&str_e7d4e; /* "Size=%d,%d\n" */
    /* 8fe03 */ rdi = rbp;
    /* 8fe06 */ fn_8f090(a0, a1, a2, a3, a4, a5);
    /* 8fe0b */ /* cmp *(u8*)(rbx + 0xC), 0x0 */
    /* 8fe0f */ if ((*(u8*)(rbx + 0xC) == 0x0)) goto L_ext_8fe22; /* outside */
    /* 8fe11 */ rsi = (u64)&str_e7d65; /* "Collapsed=1\n" */
    /* 8fe18 */ rdi = rbp;
    /* 8fe1b */ eax ^= eax;
    /* 8fe1d */ fn_8f090(a0, a1, a2, a3, a4, a5);
    /* 8fe22 */ edx ^= edx;
    /* 8fe24 */ rsi = (u64)&g_e7d72;
    /* 8fe2b */ rdi = rbp;
    /* 8fe2e */ fn_8ef60(a0, a1, a2, a3, a4, a5);
    /* 8fe33 */ rax = (s32)*(u32*)(rbx - 0x4);
    /* 8fe37 */ rdx = *(u64*)(r12 + 0x25E0);
    /* 8fe3f */ rbx += rax;
    /* 8fe42 */ rax = (s32)*(u32*)(r12 + 0x25D8);
    /* 8fe4a */ rax = (u64)(rdx rax + 0x4);
    /* 8fe4f */ /* cmp rbx, rax */
    /* 8fe52 */ if ((rbx != rax)) goto L_8fd84;
    /* 8fe58 */ pop(rax);
    /* 8fe59 */ pop(rbx);
    /* 8fe5a */ pop(rbp);
    /* 8fe5b */ pop(r12);
    /* 8fe5d */ pop(r13);
    /* 8fe5f */ pop(r14);
    /* 8fe61 */ pop(r15);
    /* 8fe63 */ return rax;
}
