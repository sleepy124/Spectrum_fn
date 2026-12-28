// fn_94600
// address 0x94600  size 0x1  instructions 47
// callers: fn_94000, fn_99e40_navupdatewindowing
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_94600(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 94600 */ push(rbp);
    /* 94601 */ push(rbx);
    /* 94602 */ push(rcx);
    /* 94603 */ rbx = *(u64*)(g_143850);
    /* 9460a */ r11d = *(u32*)(rbx + 0x1EA0);
    /* 94611 */ /* test r11d, r11d */
    /* 94614 */ if (((r11d & r11d) == 0)) goto L_ext_9467f; /* outside */
    /* 94616 */ ecx = esi;
    /* 94618 */ r8 = rdi;
    /* 9461b */ edx ^= edx;
    /* 9461d */ r10d ^= r10d;
    /* 94620 */ /* test rdi, rdi */
    /* 94623 */ if (((rdi & rdi) == 0)) goto L_ext_9466c; /* outside */
    /* 94625 */ r10d = edx;
    /* 94628 */ /* cmp r11d, edx */
    /* 9462b */ if (((s32)r11d <= (s32)edx)) goto L_ext_9467f; /* outside */
    /* 9462d */ /* asm: rax, rdx, 0x38 */
    /* 94631 */ rbp = *(u64*)(rbx + 0x1EA8);
    /* 94638 */ r9 = rdx;
    /* 9463b */ /* cmp *(u64*)(rbp rax + 0x8), 0x0 */
    /* 94641 */ if ((*(u64*)(rbp rax + 0x8) == 0x0)) goto L_ext_94667; /* outside */
    /* 94643 */ /* cmp r11d, r9d */
    /* 94646 */ if (((s32)r11d <= (s32)r9d)) goto L_ext_9466c; /* outside */
    /* 94648 */ /* asm: rax, r9, 0x38 */
    /* 9464c */ rsi = *(u64*)(rbp rax + 0x8);
    /* 94651 */ /* test rsi, rsi */
    /* 94654 */ if (((rsi & rsi) == 0)) goto L_ext_94662; /* outside */
    /* 94656 */ rdi = r8;
    /* 94659 */ fn_89b00(a0, a1, a2, a3, a4, a5);
    /* 9465e */ /* test al, al */
    /* 94660 */ if (((al & al) != 0)) goto L_ext_94667; /* outside */
    /* 94662 */ r9++;
    /* 94665 */ goto L_ext_94643;
    /* 94667 */ rdx++;
    /* 9466a */ goto L_ext_94625;
    /* 9466c */ /* cmp r11d, r10d */
    /* 9466f */ if (((s32)r11d <= (s32)r10d)) goto L_ext_9467f; /* outside */
    /* 94671 */ pop(rdx);
    /* 94672 */ esi = (u8)cl;
    /* 94675 */ pop(rbx);
    /* 94676 */ edi = r10d;
    /* 94679 */ pop(rbp);
    /* 9467a */ return fn_94380(a0, a1, a2, a3, a4, a5); /* tail */
    /* 9467f */ pop(rax);
    /* 94680 */ pop(rbx);
    /* 94681 */ pop(rbp);
    /* 94682 */ return rax;
}
