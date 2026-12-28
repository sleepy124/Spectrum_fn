// fn_b14f0
// address 0xb14f0  size 0xcb  instructions 52
// callers: (none)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b14f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b14f0 */ push(r15);
    /* b14f2 */ push(r14);
    /* b14f4 */ push(r13);
    /* b14f6 */ push(r12);
    /* b14f8 */ r12 = rdi;
    /* b14fb */ push(rbp);
    /* b14fc */ push(rbx);
    /* b14fd */ push(rdx);
    /* b14fe */ rax = *(u64*)(g_ef650);
    /* b1505 */ r15d = *(u32*)(rdi);
    /* b1508 */ rbx = *(u64*)(rax);
    /* b150b */ rax = 0x14C1BACF914C1BAD;
    /* b1515 */ rbp = *(u64*)(rbx + 0x21F0);
    /* b151c */ r12 -= rbp;
    /* b151f */ r12 >>= 0x4;
    /* b1523 */ r12 *= rax;
    /* b1527 */ r13 = (s32)r12d;
    /* b152a */ /* asm: r14, r13, 0x250 */
    /* b1531 */ rbp += r14;
    /* b1534 */ rdi = *(u64*)(rbp + 0x8);
    /* b1538 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* b153d */ rdi = *(u64*)(rbp + 0x1E8);
    /* b1544 */ /* test rdi, rdi */
    /* b1547 */ if (((rdi & rdi) == 0)) goto L_b154e;
    /* b1549 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_b154e:
    /* b154e */ rdi = *(u64*)(rbp + 0x1C8);
    /* b1555 */ /* test rdi, rdi */
    /* b1558 */ if (((rdi & rdi) == 0)) goto L_b155f;
    /* b155a */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_b155f:
    /* b155f */ rdi = *(u64*)(rbp + 0x198);
    /* b1566 */ /* test rdi, rdi */
    /* b1569 */ if (((rdi & rdi) == 0)) goto L_b1570;
    /* b156b */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_b1570:
    /* b1570 */ edx = *(u32*)(rbx + 0x2208);
    /* b1576 */ rax = *(u64*)(rbx + 0x21F0);
    /* b157d */ rdi = (u64)(rbx + 0x21F8);
    /* b1584 */ esi = r15d;
    /* b1587 */ *(u32*)(rax r14) = edx;
    /* b158b */ edx |= 0xFFFFFFFF;
    /* b158e */ *(u32*)(rbx + 0x2208) = r12d;
    /* b1595 */ fn_8ee20(a0, a1, a2, a3, a4, a5);
    /* b159a */ rax = *(u64*)(rbx + 0x2218);
    /* b15a1 */ *(u32*)(rbx + 0x220C)--;
    /* b15a7 */ *(u32*)(rax r13 * 4) = 0xBF800000;
    /* b15af */ pop(rax);
    /* b15b0 */ pop(rbx);
    /* b15b1 */ pop(rbp);
    /* b15b2 */ pop(r12);
    /* b15b4 */ pop(r13);
    /* b15b6 */ pop(r14);
    /* b15b8 */ pop(r15);
    /* b15ba */ return rax;
}
