// fn_9543d
// address 0x9543d  size 0x1  instructions 87
// callers: (none)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9543d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9543e */ /* cmp eax, r12d */
    /* 95441 */ if ((eax == r12d)) goto L_ext_9548f; /* outside */
    /* 95443 */ /* ebx, 0xa */
    /* 95447 */ if (/* b */ flags) goto L_ext_95421; /* outside */
    /* 95449 */ /* cmp *(u8*)(rbp + 0xBA), 0x0 */
    /* 95450 */ if ((*(u8*)(rbp + 0xBA) == 0x0)) goto L_ext_9545e; /* outside */
    /* 95452 */ edi = r13d;
    /* 95455 */ fn_83ca0(a0, a1, a2, a3, a4, a5);
    /* 9545a */ /* test al, al */
    /* 9545c */ if (((al & al) != 0)) goto L_ext_95421; /* outside */
    /* 9545e */ /* ebx, 0xf */
    /* 95462 */ if (/* b */ flags) goto L_ext_9548f; /* outside */
    /* 95464 */ /* cmp *(u8*)(rbp + 0x1D24), 0x0 */
    /* 9546b */ if ((*(u8*)(rbp + 0x1D24) == 0x0)) goto L_ext_9548f; /* outside */
    /* 9546d */ eax = r13d;
    /* 95470 */ eax &= 0xFFFF0FFF;
    /* 95475 */ if (/* ne */ flags) goto L_ext_95485; /* outside */
    /* 95477 */ edi = r13d;
    /* 9547a */ edi &= 0xF000;
    /* 95480 */ fn_85030(a0, a1, a2, a3, a4, a5);
    /* 95485 */ eax -= 0x200;
    /* 9548a */ /* cmp eax, 0x77 */
    /* 9548d */ if (((u32)eax <= (u32)0x77)) goto L_ext_95421; /* outside */
    /* 9548f */ /* ebx, 0x11 */
    /* 95493 */ if (/* b */ flags) goto L_ext_9549d; /* outside */
    /* 95495 */ ecx = *(u32*)(rbp + 0x1D2C);
    /* 9549b */ goto L_ext_954ae;
    /* 9549d */ rax = *(u64*)(rbp + 0x1390);
    /* 954a4 */ rax = *(u64*)(rax + 0x3B0);
    /* 954ab */ ecx = *(u32*)(rax + 0x10);
    /* 954ae */ /* ebx, 0xb */
    /* 954b2 */ rdx = *(u64*)(g_143850);
    /* 954b9 */ if (/* ae */ flags) goto L_ext_95506; /* outside */
    /* 954bb */ /* test r12d, r12d */
    /* 954be */ if (((r12d & r12d) == 0)) goto L_ext_954ce; /* outside */
    /* 954c0 */ /* cmp r12d, *(u32*)(rdx + 0x1404) */
    /* 954c7 */ if ((r12d != *(u32*)(rdx + 0x1404))) goto L_ext_954ce; /* outside */
    /* 954c9 */ push(0x1);
    /* 954cb */ pop(rbp);
    /* 954cc */ goto L_ext_9554a;
    /* 954ce */ /* test ecx, ecx */
    /* 954d0 */ if (((ecx & ecx) == 0)) goto L_ext_95421; /* outside */
    /* 954d6 */ esi = *(u32*)(rdx + 0x1F08);
    /* 954dc */ eax ^= eax;
    /* 954de */ /* cmp esi, eax */
    /* 954e0 */ if (((s32)esi <= (s32)eax)) goto L_ext_95421; /* outside */
    /* 954e6 */ rdi = *(u64*)(rdx + 0x1F10);
    /* 954ed */ /* cmp ecx, *(u32*)(rdi rax * 8) */
    /* 954f0 */ if ((ecx != *(u32*)(rdi rax * 8))) goto L_ext_95501; /* outside */
    /* 954f2 */ ebp = (u64)(rax + 0x3);
    /* 954f5 */ /* cmp eax, 0xFC */
    /* 954fa */ if ((eax != 0xFC)) goto L_ext_9554a; /* outside */
    /* 954fc */ goto L_ext_95421;
    /* 95501 */ rax++;
    /* 95504 */ goto L_ext_954de;
    /* 95506 */ ebp = ebx;
    /* 95508 */ ebp &= 0x400;
    /* 9550e */ if (/* e */ flags) goto L_ext_95528; /* outside */
    /* 95510 */ /* test r12d, r12d */
    /* 95513 */ if (((r12d & r12d) == 0)) goto L_ext_95421; /* outside */
    /* 95519 */ /* cmp r12d, *(u32*)(rdx + 0x1404) */
    /* 95520 */ if ((r12d != *(u32*)(rdx + 0x1404))) goto L_ext_95421; /* outside */
    /* 95526 */ goto L_ext_954c9;
    /* 95528 */ eax = ebx;
    /* 9552a */ eax &= 0x9000;
    /* 9552f */ /* cmp eax, 0x1000 */
    /* 95534 */ if ((eax != 0x1000)) goto L_ext_9554a; /* outside */
    /* 95536 */ ebx &= 0x4000;
    /* 9553c */ /* cmp ebx, 0x1 */
    /* 9553f */ /* asm: ebp, ebp */
    /* 95541 */ ebp &= 0xFC;
    /* 95547 */ ebp += 0x2;
    /* 9554a */ edi = r13d;
    /* 9554d */ fn_95320(a0, a1, a2, a3, a4, a5);
    /* 95552 */ edx = (u8)*(u8*)(rax + 0x5);
    /* 95556 */ /* cmp edx, ebp */
    /* 95558 */ if (((s32)edx <= (s32)ebp)) goto L_ext_95562; /* outside */
    /* 9555a */ *(u32*)(rax + 0xC) = r12d;
    /* 9555e */ *(u8*)(rax + 0x5) = bpl;
    /* 95562 */ /* cmp *(u32*)(rax + 0x8), r12d */
    /* 95566 */ al = ((*(u32*)(rax + 0x8) == r12d) ? 1 : 0); /* sete */
    /* 95569 */ pop(rdx);
    /* 9556a */ pop(rbx);
    /* 9556b */ pop(rbp);
    /* 9556c */ pop(r12);
    /* 9556e */ pop(r13);
    /* 95570 */ return rax;
}
