// fn_12d0
// address 0x12d0  size 0x63  instructions 35
// callers: (none)
// global g_38910 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_12d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 012d0 */ push(rbp);
    /* 012d1 */ rbp = rsp;
    /* 012d4 */ *(u32*)(rbp - 0x8) = edi;
    /* 012d7 */ *(u32*)(rbp - 0xC) = esi;
    /* 012da */ eax = *(u32*)(rbp - 0x8);
    /* 012dd */ *(u32*)(rbp - 0x10) = eax;
    /* 012e0 */ *(u32*)(rbp - 0x14) = 0x0;

    L_12e7:
    /* 012e7 */ /* cmp *(u32*)(rbp - 0x14), 0x39 */
    /* 012eb */ if (((s32)*(u32*)(rbp - 0x14) >= (s32)0x39)) goto L_132d;
    /* 012ed */ eax = *(u32*)(rbp - 0x10);
    /* 012f0 */ eax += *(u32*)(rbp - 0xC);
    /* 012f3 */ eax += 0x39;
    /* 012f6 */ ecx = 0x39;
    /* 012fb */ /* sign extend for idiv */
    /* 012fc */ /* rax = rdx:rax s/ ecx */
    /* 012fe */ *(u32*)(rbp - 0x10) = edx;
    /* 01301 */ rcx = (s32)*(u32*)(rbp - 0x10);
    /* 01305 */ rax = (u64)&g_38910;
    /* 0130c */ /* asm: rcx, rcx, 0x18 */
    /* 01310 */ rax += rcx;
    /* 01313 */ /* cmp *(u32*)(rax), 0x0 */
    /* 01316 */ if ((*(u32*)(rax) == 0x0)) goto L_1320;
    /* 01318 */ eax = *(u32*)(rbp - 0x10);
    /* 0131b */ *(u32*)(rbp - 0x4) = eax;
    /* 0131e */ goto L_ext_1333;

    L_1320:
    /* 01320 */ goto L_1322;

    L_1322:
    /* 01322 */ eax = *(u32*)(rbp - 0x14);
    /* 01325 */ eax += 0x1;
    /* 01328 */ *(u32*)(rbp - 0x14) = eax;
    /* 0132b */ goto L_12e7;

    L_132d:
    /* 0132d */ eax = *(u32*)(rbp - 0x8);
    /* 01330 */ *(u32*)(rbp - 0x4) = eax;
    /* 01333 */ eax = *(u32*)(rbp - 0x4);
    /* 01336 */ pop(rbp);
    /* 01337 */ return rax;
}
