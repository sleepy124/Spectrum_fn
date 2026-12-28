// fn_b0a0
// address 0xb0a0  size 0x97  instructions 68
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_6200, imp_-1590
// global g_3cbaf (width 8)
// global g_3db9b (width 8)
// global g_41820 (width 8)
// global g_4e660 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b0a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0b0a0 */ push(rbp);
    /* 0b0a1 */ rbp = rsp;
    /* 0b0a4 */ rsp -= 0x40;
    /* 0b0a8 */ *(u64*)(rbp - 0x10) = rdi;
    /* 0b0ac */ *(u64*)(rbp - 0x18) = rsi;
    /* 0b0b0 */ imp_-1590(a0, a1, a2, a3, a4, a5);
    /* 0b0b5 */ *(u64*)(rbp - 0x20) = rax;
    /* 0b0b9 */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 0b0be */ if ((*(u64*)(rbp - 0x20) != 0x0)) goto L_b0db;
    /* 0b0c0 */ rdi = *(u64*)(rbp - 0x10);
    /* 0b0c4 */ rsi = (u64)&g_3db9b;
    /* 0b0cb */ al = 0x0;
    /* 0b0cd */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0b0d2 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0b0d6 */ goto L_ext_b196;

    L_b0db:
    /* 0b0db */ *(u32*)(rbp - 0x24) = 0x0;

    L_b0e2:
    /* 0b0e2 */ rax = *(u64*)(rbp - 0x18);
    /* 0b0e6 */ rcx = (s32)*(u32*)(rbp - 0x24);
    /* 0b0ea */ ecx = (s8)*(u8*)(rax rcx);
    /* 0b0ee */ eax ^= eax;
    /* 0b0f0 */ /* cmp ecx, 0x0 */
    /* 0b0f3 */ *(u8*)(rbp - 0x39) = al;
    /* 0b0f6 */ if (/* e */ flags) goto L_b105;
    /* 0b0f8 */ /* cmp *(u32*)(rbp - 0x24), 0xFF */
    /* 0b0ff */ al = (((s32)*(u32*)(rbp - 0x24) < (s32)0xFF) ? 1 : 0); /* setl */
    /* 0b102 */ *(u8*)(rbp - 0x39) = al;

    L_b105:
    /* 0b105 */ al = *(u8*)(rbp - 0x39);
    /* 0b108 */ /* test al, 0x1 */
    /* 0b10a */ if (((al & 0x1) != 0)) goto L_b10e;
    /* 0b10c */ goto L_ext_b137;

    L_b10e:
    /* 0b10e */ rax = *(u64*)(rbp - 0x18);
    /* 0b112 */ rcx = (s32)*(u32*)(rbp - 0x24);
    /* 0b116 */ eax = (u8)*(u8*)(rax rcx);
    /* 0b11a */ dx = ax;
    /* 0b11d */ rcx = (s32)*(u32*)(rbp - 0x24);
    /* 0b121 */ rax = (u64)&g_4e660;
    /* 0b128 */ *(u16*)(rax rcx * 2) = dx;
    /* 0b12c */ eax = *(u32*)(rbp - 0x24);
    /* 0b12f */ eax += 0x1;
    /* 0b132 */ *(u32*)(rbp - 0x24) = eax;
    /* 0b135 */ goto L_b0e2;
    /* 0b137 */ rcx = (s32)*(u32*)(rbp - 0x24);
    /* 0b13b */ rax = (u64)&g_4e660;
    /* 0b142 */ *(u16*)(rax rcx * 2) = 0x0;
    /* 0b148 */ rax = (u64)&g_4e660;
    /* 0b14f */ *(u64*)(rbp - 0x38) = rax;
    /* 0b153 */ eax = *(u32*)(rbp - 0x24);
    /* 0b156 */ eax += 0x1;
    /* 0b159 */ *(u32*)(rbp - 0x30) = eax;
    /* 0b15c */ eax = *(u32*)(rbp - 0x24);
    /* 0b15f */ eax += 0x1;
    /* 0b162 */ *(u32*)(rbp - 0x2C) = eax;
    /* 0b165 */ rax = *(u64*)(g_41820);
    /* 0b16c */ rax += 0x8E31F50;
    /* 0b172 */ rdi = *(u64*)(rbp - 0x20);
    /* 0b176 */ rsi = (u64)(rbp - 0x38);
    /* 0b17a */ call rax;
    /* 0b17c */ rdi = *(u64*)(rbp - 0x10);
    /* 0b180 */ rdx = *(u64*)(rbp - 0x18);
    /* 0b184 */ rsi = (u64)&g_3cbaf;
    /* 0b18b */ al = 0x0;
    /* 0b18d */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0b192 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 0b196 */ al = *(u8*)(rbp - 0x1);
    /* 0b199 */ al &= 0x1;
    /* 0b19b */ rsp += 0x40;
    /* 0b19f */ pop(rbp);
    /* 0b1a0 */ return rax;
}
