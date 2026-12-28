// fn_ea60_skin_scanned_d_character_parts
// address 0xea60  size 0x1c5  instructions 134
// callers: fn_d470_skin_character_part_functions_found
// calls:   fn_15ab0, fn_15b80, fn_6200, fn_ccd0_script_fortnitegame, fn_cd10, fn_ce60, fn_d030, fn_e8b0
// str 0x2d1e1 "CP_Head_F_EmptyHead"
// str 0x31b53 "[skin] scanned %d character parts, %d empty ones. per slot: head=%s hat=%s tail=%s face=%s"
// str 0x31fb9 "empty"
// str 0x32351 "CP_M_MED_Hat_Empty"
// global g_32364 (width 8)
// global g_3c220 (width 8)
// global g_406f2 (width 8)
// global g_41820 (width 8)
// global g_4b1c0 (width 8)
// global g_4b340 (width 1)
// global g_4b3a0 (width 1)
// global g_4b4c0 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ea60_skin_scanned_d_character_parts(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0ea60 */ push(rbp);
    /* 0ea61 */ rbp = rsp;
    /* 0ea64 */ rsp -= 0x140;
    /* 0ea6b */ *(u64*)(rbp - 0x8) = rdi;
    /* 0ea6f */ /* test *(u8*)(g_4b4c0), 0x1 */
    /* 0ea76 */ if (((*(u8*)(g_4b4c0) & 0x1) == 0)) goto L_ea7d;
    /* 0ea78 */ goto L_ext_ecc6;

    L_ea7d:
    /* 0ea7d */ *(u8*)(g_4b4c0) = 0x1;
    /* 0ea84 */ rdi = (u64)&g_4b1c0;
    /* 0ea8b */ esi = 0x60;
    /* 0ea90 */ rdx = (u64)&str_2d1e1; /* "CP_Head_F_EmptyHead" */
    /* 0ea97 */ al = 0x0;
    /* 0ea99 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0ea9e */ rdi = (u64)&g_4b1c0;
    /* 0eaa5 */ rdi += 0xC0;
    /* 0eaac */ esi = 0x60;
    /* 0eab1 */ rdx = (u64)&str_32351; /* "CP_M_MED_Hat_Empty" */
    /* 0eab8 */ al = 0x0;
    /* 0eaba */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0eabf */ rdi = (u64)&g_406f2;
    /* 0eac6 */ fn_ccd0_script_fortnitegame(a0, a1, a2, a3, a4, a5);
    /* 0eacb */ *(u64*)(rbp - 0x18) = rax;
    /* 0eacf */ *(u64*)(rbp - 0x10) = rdx;
    /* 0ead3 */ *(u32*)(rbp - 0x1C) = 0x0;
    /* 0eada */ *(u32*)(rbp - 0x20) = 0x0;

    L_eae1:
    /* 0eae1 */ ecx = *(u32*)(rbp - 0x20);
    /* 0eae4 */ eax ^= eax;
    /* 0eae6 */ /* cmp ecx, *(u32*)(rbp - 0x10) */
    /* 0eae9 */ *(u8*)(rbp - 0x12A) = al;
    /* 0eaef */ if (/* ge */ flags) goto L_eaff;
    /* 0eaf1 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 0eaf6 */ al = ((*(u64*)(rbp - 0x18) != 0x0) ? 1 : 0); /* setne */
    /* 0eaf9 */ *(u8*)(rbp - 0x12A) = al;

    L_eaff:
    /* 0eaff */ al = *(u8*)(rbp - 0x12A);
    /* 0eb05 */ /* test al, 0x1 */
    /* 0eb07 */ if (((al & 0x1) != 0)) goto L_eb0e;
    /* 0eb09 */ goto L_ext_ec33;

    L_eb0e:
    /* 0eb0e */ rdi = *(u64*)(rbp - 0x18);
    /* 0eb12 */ /* asm: eax, dword ptr [rbp - 0x20], 0x38 */
    /* 0eb16 */ rax = (s64)eax;
    /* 0eb18 */ rdi += rax;
    /* 0eb1b */ rsi = (u64)(rbp - 0xA0);
    /* 0eb22 */ edx = 0x80;
    /* 0eb27 */ fn_cd10(a0, a1, a2, a3, a4, a5);
    /* 0eb2c */ rdi = (u64)(rbp - 0x120);
    /* 0eb33 */ rcx = (u64)(rbp - 0xA0);
    /* 0eb3a */ esi = 0x80;
    /* 0eb3f */ rdx = (u64)&g_3c220;
    /* 0eb46 */ al = 0x0;
    /* 0eb48 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0eb4d */ rdi = (u64)(rbp - 0x120);
    /* 0eb54 */ fn_d030(a0, a1, a2, a3, a4, a5);
    /* 0eb59 */ rdi = (u64)(rbp - 0x120);
    /* 0eb60 */ rsi = (u64)&str_31fb9; /* "empty" */
    /* 0eb67 */ fn_15b80(a0, a1, a2, a3, a4, a5);
    /* 0eb6c */ /* cmp rax, 0x0 */
    /* 0eb70 */ if ((rax != 0x0)) goto L_eb77;
    /* 0eb72 */ goto L_ext_ec25;

    L_eb77:
    /* 0eb77 */ rdi = *(u64*)(rbp - 0x18);
    /* 0eb7b */ /* asm: eax, dword ptr [rbp - 0x20], 0x38 */
    /* 0eb7f */ rax = (s64)eax;
    /* 0eb81 */ rdi += rax;
    /* 0eb84 */ fn_ce60(a0, a1, a2, a3, a4, a5);
    /* 0eb89 */ *(u64*)(rbp - 0x128) = rax;
    /* 0eb90 */ /* cmp *(u64*)(rbp - 0x128), 0x0 */
    /* 0eb98 */ if ((*(u64*)(rbp - 0x128) == 0x0)) goto L_ebb1;
    /* 0eb9a */ rdi = *(u64*)(rbp - 0x128);
    /* 0eba1 */ rsi = (u64)&g_406f2;
    /* 0eba8 */ fn_e8b0(a0, a1, a2, a3, a4, a5);
    /* 0ebad */ /* test al, 0x1 */
    /* 0ebaf */ if (((al & 0x1) != 0)) goto L_ebb3;

    L_ebb1:
    /* 0ebb1 */ goto L_ext_ec25;

    L_ebb3:
    /* 0ebb3 */ rax = *(u64*)(rbp - 0x128);
    /* 0ebba */ al = *(u8*)(rax + 0x5A);
    /* 0ebbd */ *(u8*)(rbp - 0x129) = al;
    /* 0ebc3 */ eax = *(u32*)(rbp - 0x1C);
    /* 0ebc6 */ eax += 0x1;
    /* 0ebc9 */ *(u32*)(rbp - 0x1C) = eax;
    /* 0ebcc */ eax = (u8)*(u8*)(rbp - 0x129);
    /* 0ebd3 */ /* cmp eax, 0x8 */
    /* 0ebd6 */ if (((s32)eax >= (s32)0x8)) goto L_ec23;
    /* 0ebd8 */ eax = (u8)*(u8*)(rbp - 0x129);
    /* 0ebdf */ ecx = eax;
    /* 0ebe1 */ rax = (u64)&g_4b1c0;
    /* 0ebe8 */ /* asm: rcx, rcx, 0x60 */
    /* 0ebec */ rax += rcx;
    /* 0ebef */ /* cmp *(u8*)(rax), 0x0 */
    /* 0ebf2 */ if ((*(u8*)(rax) != 0x0)) goto L_ec23;
    /* 0ebf4 */ eax = (u8)*(u8*)(rbp - 0x129);
    /* 0ebfb */ rdi = (u64)&g_4b1c0;
    /* 0ec02 */ /* asm: rax, rax, 0x60 */
    /* 0ec06 */ rdi += rax;
    /* 0ec09 */ rcx = (u64)(rbp - 0xA0);
    /* 0ec10 */ esi = 0x60;
    /* 0ec15 */ rdx = (u64)&g_3c220;
    /* 0ec1c */ al = 0x0;
    /* 0ec1e */ fn_15ab0(a0, a1, a2, a3, a4, a5);

    L_ec23:
    /* 0ec23 */ goto L_ext_ec25;
    /* 0ec25 */ eax = *(u32*)(rbp - 0x20);
    /* 0ec28 */ eax += 0x1;
    /* 0ec2b */ *(u32*)(rbp - 0x20) = eax;
    /* 0ec2e */ goto L_eae1;
    /* 0ec33 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 0ec38 */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_ext_ec4d; /* outside */
    /* 0ec3a */ rax = *(u64*)(g_41820);
    /* 0ec41 */ rax += 0x7D5160;
    /* 0ec47 */ rdi = *(u64*)(rbp - 0x18);
    /* 0ec4b */ call rax;
    /* 0ec4d */ rdi = *(u64*)(rbp - 0x8);
    /* 0ec51 */ edx = *(u32*)(rbp - 0x10);
    /* 0ec54 */ ecx = *(u32*)(rbp - 0x1C);
    /* 0ec57 */ esi = (s8)*(u8*)(g_4b340);
    /* 0ec5e */ r10 = (u64)&g_32364;
    /* 0ec65 */ rax = (u64)&g_4b1c0;
    /* 0ec6c */ rax += 0x180;
    /* 0ec72 */ /* cmp esi, 0x0 */
    /* 0ec75 */ if ((esi != 0x0)) r10 = rax;
    /* 0ec79 */ r8d = (s8)*(u8*)(g_4b3a0);
    /* 0ec81 */ rax = (u64)&g_32364;
    /* 0ec88 */ rsi = (u64)&g_4b1c0;
    /* 0ec8f */ rsi += 0x1E0;
    /* 0ec96 */ /* cmp r8d, 0x0 */
    /* 0ec9a */ if ((r8d != 0x0)) rax = rsi;
    /* 0ec9e */ rsi = (u64)&str_31b53; /* "[skin] scanned %d character parts, %d em" */
    /* 0eca5 */ r8 = (u64)&g_4b1c0;
    /* 0ecac */ r9 = r8;
    /* 0ecaf */ r9 += 0xC0;
    /* 0ecb6 */ *(u64*)(rsp) = r10;
    /* 0ecba */ *(u64*)(rsp + 0x8) = rax;
    /* 0ecbf */ al = 0x0;
    /* 0ecc1 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0ecc6 */ rsp += 0x140;
    /* 0eccd */ pop(rbp);
    /* 0ecce */ return rax;
}
