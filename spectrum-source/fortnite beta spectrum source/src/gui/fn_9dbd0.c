// fn_9dbd0
// address 0x9dbd0  size 0x6c  instructions 38
// callers: (none)
// calls:   fn_8aa80, fn_91540, fn_916f0_invalid_flags_isitemhovered, fn_94420
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9dbd0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9dbd0 */ rax = *(u64*)(g_143850);
    /* 9dbd7 */ rcx = *(u64*)(rax + 0x1390);
    /* 9dbde */ /* cmp *(u8*)(rcx + 0xD1), 0x0 */
    /* 9dbe5 */ if ((*(u8*)(rcx + 0xD1) != 0x0)) goto L_9dc39;
    /* 9dbe7 */ push(rbp);
    /* 9dbe8 */ ebp = esi;
    /* 9dbea */ rsi = rdi;
    /* 9dbed */ push(rbx);
    /* 9dbee */ push(rdx);
    /* 9dbef */ /* test rdi, rdi */
    /* 9dbf2 */ if (((rdi & rdi) == 0)) goto L_9dc01;
    /* 9dbf4 */ edx ^= edx;
    /* 9dbf6 */ rdi = rcx;
    /* 9dbf9 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* 9dbfe */ /* asm: ebx, eax */
    /* 9dbff */ goto L_9dc07;

    L_9dc01:
    /* 9dc01 */ ebx = *(u32*)(rax + 0x1D70);

    L_9dc07:
    /* 9dc07 */ edi = ebp;
    /* 9dc09 */ edi &= 0x1F;
    /* 9dc0c */ fn_8aa80(a0, a1, a2, a3, a4, a5);
    /* 9dc11 */ /* test al, al */
    /* 9dc13 */ if (((al & al) == 0)) goto L_9dc2a;
    /* 9dc15 */ push(0x20);
    /* 9dc17 */ pop(rdi);
    /* 9dc18 */ fn_916f0_invalid_flags_isitemhovered(a0, a1, a2, a3, a4, a5);
    /* 9dc1d */ /* test al, al */
    /* 9dc1f */ if (((al & al) == 0)) goto L_9dc2a;
    /* 9dc21 */ esi = ebp;
    /* 9dc23 */ edi = ebx;
    /* 9dc25 */ fn_94420(a0, a1, a2, a3, a4, a5);

    L_9dc2a:
    /* 9dc2a */ pop(rax);
    /* 9dc2b */ edi = ebx;
    /* 9dc2d */ esi = 0x141;
    /* 9dc32 */ pop(rbx);
    /* 9dc33 */ pop(rbp);
    /* 9dc34 */ return fn_9db10_popup_08x(a0, a1, a2, a3, a4, a5); /* tail */

    L_9dc39:
    /* 9dc39 */ eax ^= eax;
    /* 9dc3b */ return rax;
}
