// fn_94590
// address 0x94590  size 0x65  instructions 41
// callers: fn_cf3e0_02x_02x_02x_02x, fn_cffe0
// calls:   fn_8aa80, fn_91540, fn_916f0_invalid_flags_isitemhovered
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_94590(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 94590 */ push(r13);
    /* 94592 */ push(r12);
    /* 94594 */ r12 = rdi;
    /* 94597 */ edi = esi;
    /* 94599 */ push(rbp);
    /* 9459a */ edi &= 0x1F;
    /* 9459d */ push(rbx);
    /* 9459e */ ebx = esi;
    /* 945a0 */ push(rcx);
    /* 945a1 */ fn_8aa80(a0, a1, a2, a3, a4, a5);
    /* 945a6 */ /* test al, al */
    /* 945a8 */ if (((al & al) == 0)) goto L_945ed;
    /* 945aa */ rbp = *(u64*)(g_143850);
    /* 945b1 */ r13 = *(u64*)(rbp + 0x1390);
    /* 945b8 */ push(0x20);
    /* 945ba */ pop(rdi);
    /* 945bb */ fn_916f0_invalid_flags_isitemhovered(a0, a1, a2, a3, a4, a5);
    /* 945c0 */ /* test al, al */
    /* 945c2 */ if (((al & al) == 0)) goto L_945ed;
    /* 945c4 */ /* test r12, r12 */
    /* 945c7 */ if (((r12 & r12) == 0)) goto L_945d9;
    /* 945c9 */ rdi = r13;
    /* 945cc */ edx ^= edx;
    /* 945ce */ rsi = r12;
    /* 945d1 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* 945d6 */ /* asm: edi, eax */
    /* 945d7 */ goto L_945df;

    L_945d9:
    /* 945d9 */ edi = *(u32*)(rbp + 0x1D70);

    L_945df:
    /* 945df */ pop(rdx);
    /* 945e0 */ esi = ebx;
    /* 945e2 */ pop(rbx);
    /* 945e3 */ pop(rbp);
    /* 945e4 */ pop(r12);
    /* 945e6 */ pop(r13);
    /* 945e8 */ return fn_94420(a0, a1, a2, a3, a4, a5); /* tail */

    L_945ed:
    /* 945ed */ pop(rax);
    /* 945ee */ pop(rbx);
    /* 945ef */ pop(rbp);
    /* 945f0 */ pop(r12);
    /* 945f2 */ pop(r13);
    /* 945f4 */ return rax;
}
