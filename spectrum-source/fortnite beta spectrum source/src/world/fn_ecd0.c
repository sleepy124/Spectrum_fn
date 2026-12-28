// fn_ecd0
// address 0xecd0  size 0x80  instructions 66
// callers: fn_de00_name_helpers_p_getassetregistry_p
// calls:   fn_15aa0, fn_15ab0
// global g_3c220 (width 8)
// global g_40316 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ecd0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0ecd0 */ push(rbp);
    /* 0ecd1 */ rbp = rsp;
    /* 0ecd4 */ rsp -= 0x30;
    /* 0ecd8 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0ecdc */ *(u64*)(rbp - 0x10) = rsi;
    /* 0ece0 */ *(u32*)(rbp - 0x14) = edx;
    /* 0ece3 */ rdi = *(u64*)(rbp - 0x8);
    /* 0ece7 */ esi = 0x22;
    /* 0ecec */ fn_15aa0(a0, a1, a2, a3, a4, a5);
    /* 0ecf1 */ *(u64*)(rbp - 0x20) = rax;
    /* 0ecf5 */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 0ecfa */ if ((*(u64*)(rbp - 0x20) == 0x0)) goto L_ext_ed99; /* outside */
    /* 0ed00 */ rax = *(u64*)(rbp - 0x20);
    /* 0ed04 */ /* cmp rax, *(u64*)(rbp - 0x8) */
    /* 0ed08 */ if (((u64)rax <= (u64)*(u64*)(rbp - 0x8))) goto L_ext_ed99; /* outside */
    /* 0ed0e */ rax = *(u64*)(rbp - 0x20);
    /* 0ed12 */ rax += -0x1;
    /* 0ed16 */ *(u64*)(rbp - 0x28) = rax;

    L_ed1a:
    /* 0ed1a */ rcx = *(u64*)(rbp - 0x28);
    /* 0ed1e */ eax ^= eax;
    /* 0ed20 */ /* cmp rcx, *(u64*)(rbp - 0x8) */
    /* 0ed24 */ *(u8*)(rbp - 0x29) = al;
    /* 0ed27 */ if (/* be */ flags) goto L_ed39;
    /* 0ed29 */ rax = *(u64*)(rbp - 0x28);
    /* 0ed2d */ eax = (s8)*(u8*)(rax);
    /* 0ed30 */ /* cmp eax, 0x22 */
    /* 0ed33 */ al = ((eax != 0x22) ? 1 : 0); /* setne */
    /* 0ed36 */ *(u8*)(rbp - 0x29) = al;

    L_ed39:
    /* 0ed39 */ al = *(u8*)(rbp - 0x29);
    /* 0ed3c */ /* test al, 0x1 */
    /* 0ed3e */ if (((al & 0x1) != 0)) goto L_ed42;
    /* 0ed40 */ goto L_ext_ed50;

    L_ed42:
    /* 0ed42 */ rax = *(u64*)(rbp - 0x28);
    /* 0ed46 */ rax += -0x1;
    /* 0ed4a */ *(u64*)(rbp - 0x28) = rax;
    /* 0ed4e */ goto L_ed1a;
    /* 0ed50 */ rax = *(u64*)(rbp - 0x28);
    /* 0ed54 */ eax = (s8)*(u8*)(rax);
    /* 0ed57 */ /* cmp eax, 0x22 */
    /* 0ed5a */ if ((eax != 0x22)) goto L_ext_ed97; /* outside */
    /* 0ed5c */ rax = *(u64*)(rbp - 0x28);
    /* 0ed60 */ /* cmp rax, *(u64*)(rbp - 0x20) */
    /* 0ed64 */ if (((u64)rax >= (u64)*(u64*)(rbp - 0x20))) goto L_ext_ed97; /* outside */
    /* 0ed66 */ rdi = *(u64*)(rbp - 0x10);
    /* 0ed6a */ rsi = (s32)*(u32*)(rbp - 0x14);
    /* 0ed6e */ rax = *(u64*)(rbp - 0x20);
    /* 0ed72 */ rcx = *(u64*)(rbp - 0x28);
    /* 0ed76 */ rax -= rcx;
    /* 0ed79 */ rax -= 0x1;
    /* 0ed7d */ ecx = eax;
    /* 0ed7f */ r8 = *(u64*)(rbp - 0x28);
    /* 0ed83 */ r8 += 0x1;
    /* 0ed87 */ rdx = (u64)&g_40316;
    /* 0ed8e */ al = 0x0;
    /* 0ed90 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0ed95 */ goto L_ext_edb3;
    /* 0ed97 */ goto L_ext_ed99;
    /* 0ed99 */ rdi = *(u64*)(rbp - 0x10);
    /* 0ed9d */ rsi = (s32)*(u32*)(rbp - 0x14);
    /* 0eda1 */ rcx = *(u64*)(rbp - 0x8);
    /* 0eda5 */ rdx = (u64)&g_3c220;
    /* 0edac */ al = 0x0;
    /* 0edae */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0edb3 */ rsp += 0x30;
    /* 0edb7 */ pop(rbp);
    /* 0edb8 */ return rax;
}
