// fn_13700_s_d_fn_console_vtable
// address 0x13700  size 0xd9  instructions 115
// callers: (none)
// str 0x30c08 "../fn_console_unlocker/source/main.c"
// str 0x33e01 "(%s:%d) [fn_console] vtable write failed for %p slot 0x%x\n"
// global g_3d655 (width 8)
// global g_51dac (width 4)
// global g_51db0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_13700_s_d_fn_console_vtable(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 13700 */ push(rbp);
    /* 13701 */ rbp = rsp;
    /* 13704 */ rsp -= 0x40;
    /* 13708 */ *(u64*)(rbp - 0x8) = rdi;
    /* 1370c */ *(u32*)(rbp - 0xC) = esi;
    /* 1370f */ *(u64*)(rbp - 0x18) = rdx;
    /* 13713 */ rax = *(u64*)(rbp - 0x8);
    /* 13717 */ rax = *(u64*)(rax);
    /* 1371a */ *(u64*)(rbp - 0x20) = rax;
    /* 1371e */ *(u32*)(rbp - 0x24) = 0x0;

    L_13725:
    /* 13725 */ eax = *(u32*)(rbp - 0x24);
    /* 13728 */ ecx = *(u32*)(g_51dac);
    /* 1372e */ /* cmp eax, ecx */
    /* 13730 */ if (((s32)eax >= (s32)ecx)) goto L_13779;
    /* 13732 */ rcx = (s32)*(u32*)(rbp - 0x24);
    /* 13736 */ rax = (u64)&g_51db0;
    /* 1373d */ /* asm: rcx, rcx, 0x18 */
    /* 13741 */ rax += rcx;
    /* 13744 */ rax = *(u64*)(rax);
    /* 13747 */ /* cmp rax, *(u64*)(rbp - 0x20) */
    /* 1374b */ if ((rax != *(u64*)(rbp - 0x20))) goto L_1376c;
    /* 1374d */ rcx = (s32)*(u32*)(rbp - 0x24);
    /* 13751 */ rax = (u64)&g_51db0;
    /* 13758 */ /* asm: rcx, rcx, 0x18 */
    /* 1375c */ rax += rcx;
    /* 1375f */ eax = *(u32*)(rax + 0x8);
    /* 13762 */ /* cmp eax, *(u32*)(rbp - 0xC) */
    /* 13765 */ if ((eax != *(u32*)(rbp - 0xC))) goto L_1376c;
    /* 13767 */ goto L_ext_138b3;

    L_1376c:
    /* 1376c */ goto L_1376e;

    L_1376e:
    /* 1376e */ eax = *(u32*)(rbp - 0x24);
    /* 13771 */ eax += 0x1;
    /* 13774 */ *(u32*)(rbp - 0x24) = eax;
    /* 13777 */ goto L_13725;

    L_13779:
    /* 13779 */ eax = *(u32*)(g_51dac);
    /* 1377f */ /* cmp eax, 0x60 */
    /* 13782 */ if (((s32)eax < (s32)0x60)) goto L_13789;
    /* 13784 */ goto L_ext_138b3;

    L_13789:
    /* 13789 */ rax = *(u64*)(rbp - 0x20);
    /* 1378d */ *(u64*)(rbp - 0x40) = rax;
    /* 13791 */ eax = *(u32*)(rbp - 0xC);
    /* 13794 */ ecx = 0x8;
    /* 13799 */ /* sign extend for idiv */
    /* 1379a */ /* rax = rdx:rax s/ ecx */
    /* 1379c */ ecx = eax;
    /* 1379e */ rax = *(u64*)(rbp - 0x40);
    /* 137a2 */ rcx = (s32)ecx;
    /* 137a5 */ rcx <<= 0x3;
    /* 137a9 */ rax += rcx;
    /* 137ac */ *(u64*)(rbp - 0x30) = rax;
    /* 137b0 */ rax = *(u64*)(rbp - 0x30);
    /* 137b4 */ rax = *(u64*)(rax);
    /* 137b7 */ *(u64*)(rbp - 0x38) = rax;
    /* 137bb */ rax = *(u64*)(rbp - 0x38);
    /* 137bf */ /* cmp rax, *(u64*)(rbp - 0x18) */
    /* 137c3 */ if ((rax == *(u64*)(rbp - 0x18))) goto L_137d4;
    /* 137c5 */ rdi = *(u64*)(rbp - 0x38);
    /* 137c9 */ fn_13a10(a0, a1, a2, a3, a4, a5);
    /* 137ce */ /* test al, 0x1 */
    /* 137d0 */ if (((al & 0x1) != 0)) goto L_137d4;
    /* 137d2 */ goto L_ext_137d9;

    L_137d4:
    /* 137d4 */ goto L_ext_138b3;
    /* 137d9 */ rcx = *(u64*)(rbp - 0x20);
    /* 137dd */ eax = *(u32*)(g_51dac);
    /* 137e3 */ rdx = (s32)eax;
    /* 137e6 */ rax = (u64)&g_51db0;
    /* 137ed */ /* asm: rdx, rdx, 0x18 */
    /* 137f1 */ rax += rdx;
    /* 137f4 */ *(u64*)(rax) = rcx;
    /* 137f7 */ ecx = *(u32*)(rbp - 0xC);
    /* 137fa */ eax = *(u32*)(g_51dac);
    /* 13800 */ rdx = (s32)eax;
    /* 13803 */ rax = (u64)&g_51db0;
    /* 1380a */ /* asm: rdx, rdx, 0x18 */
    /* 1380e */ rax += rdx;
    /* 13811 */ *(u32*)(rax + 0x8) = ecx;
    /* 13814 */ rcx = *(u64*)(rbp - 0x38);
    /* 13818 */ eax = *(u32*)(g_51dac);
    /* 1381e */ rdx = (s32)eax;
    /* 13821 */ rax = (u64)&g_51db0;
    /* 13828 */ /* asm: rdx, rdx, 0x18 */
    /* 1382c */ rax += rdx;
    /* 1382f */ *(u64*)(rax + 0x10) = rcx;
    /* 13833 */ eax = *(u32*)(g_51dac);
    /* 13839 */ eax += 0x1;
    /* 1383c */ *(u32*)(g_51dac) = eax;
    /* 13842 */ rdi = *(u64*)(rbp - 0x30);
    /* 13846 */ rsi = (u64)(rbp - 0x18);
    /* 1384a */ edx = 0x8;
    /* 1384f */ fn_12970(a0, a1, a2, a3, a4, a5);
    /* 13854 */ /* test al, 0x1 */
    /* 13856 */ if (((al & 0x1) != 0)) goto L_ext_1385a; /* outside */
    /* 13858 */ goto L_ext_13882;
    /* 1385a */ rcx = *(u64*)(rbp - 0x20);
    /* 1385e */ r8d = *(u32*)(rbp - 0xC);
    /* 13862 */ r9 = *(u64*)(rbp - 0x38);
    /* 13866 */ rdi = (u64)&g_3d655;
    /* 1386d */ rsi = (u64)&str_30c08; /* "../fn_console_unlocker/source/main.c" */
    /* 13874 */ edx = 0x262;
    /* 13879 */ al = 0x0;
    /* 1387b */ fn_15a60(a0, a1, a2, a3, a4, a5);
    /* 13880 */ goto L_ext_138b3;
    /* 13882 */ rcx = *(u64*)(rbp - 0x20);
    /* 13886 */ r8d = *(u32*)(rbp - 0xC);
    /* 1388a */ rdi = (u64)&str_33e01; /* "(%s:%d) [fn_console] vtable write failed" */
    /* 13891 */ rsi = (u64)&str_30c08; /* "../fn_console_unlocker/source/main.c" */
    /* 13898 */ edx = 0x263;
    /* 1389d */ al = 0x0;
    /* 1389f */ fn_15a60(a0, a1, a2, a3, a4, a5);
    /* 138a4 */ eax = *(u32*)(g_51dac);
    /* 138aa */ eax += -0x1;
    /* 138ad */ *(u32*)(g_51dac) = eax;
    /* 138b3 */ rsp += 0x40;
    /* 138b7 */ pop(rbp);
    /* 138b8 */ return rax;
}
