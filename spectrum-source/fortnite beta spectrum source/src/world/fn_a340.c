// fn_a340
// address 0xa340  size 0x1e3  instructions 142
// callers: fn_20e0_fn_loadlevel_name_path_x, fn_6690_bus_s_use_cosmetic_id, fn_c5e0, fn_e580
// calls:   fn_15a90, fn_cc0
// global g_3d5ac (width 8)
// global g_41820 (width 8)
// global g_4e080 (width 8)
// global g_4e180 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a340(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0a340 */ push(rbp);
    /* 0a341 */ rbp = rsp;
    /* 0a344 */ rsp -= 0x70;
    /* 0a348 */ *(u64*)(rbp - 0x10) = rdi;
    /* 0a34c */ *(u64*)(rbp - 0x18) = rsi;
    /* 0a350 */ *(u32*)(rbp - 0x1C) = edx;
    /* 0a353 */ rsi = *(u64*)(rbp - 0x10);
    /* 0a357 */ rdi = (u64)&g_4e080;
    /* 0a35e */ edx = 0x80;
    /* 0a363 */ fn_cc0(a0, a1, a2, a3, a4, a5);
    /* 0a368 */ rdi = (u64)&g_4e180;
    /* 0a36f */ rsi = (u64)&g_3d5ac;
    /* 0a376 */ edx = 0x20;
    /* 0a37b */ fn_cc0(a0, a1, a2, a3, a4, a5);
    /* 0a380 */ *(u64*)(rbp - 0x28) = 0x0;
    /* 0a388 */ rax = *(u64*)(g_41820);
    /* 0a38f */ rax += 0x97A1AE;
    /* 0a395 */ rdi = (u64)(rbp - 0x28);
    /* 0a399 */ rsi = (u64)&g_4e180;
    /* 0a3a0 */ call rax;
    /* 0a3a2 */ rax = *(u64*)(g_41820);
    /* 0a3a9 */ rax += 0x92E166;
    /* 0a3af */ call rax;
    /* 0a3b1 */ *(u64*)(rbp - 0x30) = rax;
    /* 0a3b5 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 0a3ba */ if ((*(u64*)(rbp - 0x30) != 0x0)) goto L_a3c5;
    /* 0a3bc */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0a3c0 */ goto L_ext_a551;

    L_a3c5:
    /* 0a3c5 */ rax = *(u64*)(g_41820);
    /* 0a3cc */ rax += 0x9301FC;
    /* 0a3d2 */ rdi = *(u64*)(rbp - 0x30);
    /* 0a3d6 */ rcx = *(u64*)(rbp - 0x28);
    /* 0a3da */ esi = ecx;
    /* 0a3dc */ call rax;
    /* 0a3de */ *(u64*)(rbp - 0x38) = rax;
    /* 0a3e2 */ /* cmp *(u64*)(rbp - 0x38), 0x0 */
    /* 0a3e7 */ if ((*(u64*)(rbp - 0x38) != 0x0)) goto L_a3f2;
    /* 0a3e9 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0a3ed */ goto L_ext_a551;

    L_a3f2:
    /* 0a3f2 */ rax = *(u64*)(rbp - 0x38);
    /* 0a3f6 */ rax = *(u64*)(rax);
    /* 0a3f9 */ rax = *(u64*)(rax + 0x50);
    /* 0a3fd */ rdi = *(u64*)(rbp - 0x38);
    /* 0a401 */ call rax;
    /* 0a403 */ *(u64*)(rbp - 0x40) = rax;
    /* 0a407 */ /* cmp *(u64*)(rbp - 0x40), 0x0 */
    /* 0a40c */ if ((*(u64*)(rbp - 0x40) != 0x0)) goto L_a417;
    /* 0a40e */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0a412 */ goto L_ext_a551;

    L_a417:
    /* 0a417 */ *(u32*)(rbp - 0x44) = 0x0;

    L_a41e:
    /* 0a41e */ rcx = (s32)*(u32*)(rbp - 0x44);
    /* 0a422 */ rax = (u64)&g_4e080;
    /* 0a429 */ /* cmp *(u16*)(rax rcx * 2), 0x0 */
    /* 0a42e */ if ((*(u16*)(rax rcx * 2) == 0x0)) goto L_a43b;
    /* 0a430 */ eax = *(u32*)(rbp - 0x44);
    /* 0a433 */ eax += 0x1;
    /* 0a436 */ *(u32*)(rbp - 0x44) = eax;
    /* 0a439 */ goto L_a41e;

    L_a43b:
    /* 0a43b */ rax = *(u64*)(rbp - 0x40);
    /* 0a43f */ rax = *(u64*)(rax);
    /* 0a442 */ rax = *(u64*)(rax + 0xC8);
    /* 0a449 */ rdi = *(u64*)(rbp - 0x40);
    /* 0a44d */ edx = *(u32*)(rbp - 0x44);
    /* 0a450 */ rsi = (u64)&g_4e080;
    /* 0a457 */ call rax;
    /* 0a459 */ eax = eax;
    /* 0a45b */ *(u64*)(rbp - 0x50) = rax;
    /* 0a45f */ /* cmp *(u64*)(rbp - 0x50), 0x0 */
    /* 0a464 */ if ((*(u64*)(rbp - 0x50) != 0x0)) goto L_a46f;
    /* 0a466 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0a46a */ goto L_ext_a551;

    L_a46f:
    /* 0a46f */ rdi = (u64)(rbp - 0x60);
    /* 0a473 */ esi ^= esi;
    /* 0a475 */ edx = 0x10;
    /* 0a47a */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0a47f */ rax = *(u64*)(g_41820);
    /* 0a486 */ rax += 0x97E236;
    /* 0a48c */ rdi = (u64)(rbp - 0x50);
    /* 0a490 */ rsi = (u64)(rbp - 0x60);
    /* 0a494 */ call rax;
    /* 0a496 */ /* cmp *(u64*)(rbp - 0x60), 0x0 */
    /* 0a49b */ if ((*(u64*)(rbp - 0x60) == 0x0)) goto L_a4a3;
    /* 0a49d */ /* cmp *(u32*)(rbp - 0x58), 0x2 */
    /* 0a4a1 */ if (((s32)*(u32*)(rbp - 0x58) >= (s32)0x2)) goto L_a4ac;

    L_a4a3:
    /* 0a4a3 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 0a4a7 */ goto L_ext_a551;

    L_a4ac:
    /* 0a4ac */ *(u32*)(rbp - 0x64) = 0x0;

    L_a4b3:
    /* 0a4b3 */ ecx = *(u32*)(rbp - 0x64);
    /* 0a4b6 */ edx = *(u32*)(rbp - 0x58);
    /* 0a4b9 */ edx -= 0x1;
    /* 0a4bc */ eax ^= eax;
    /* 0a4be */ /* cmp ecx, edx */
    /* 0a4c0 */ *(u8*)(rbp - 0x65) = al;
    /* 0a4c3 */ if (/* ge */ flags) goto L_a4ec;
    /* 0a4c5 */ ecx = *(u32*)(rbp - 0x64);
    /* 0a4c8 */ edx = *(u32*)(rbp - 0x1C);
    /* 0a4cb */ edx -= 0x1;
    /* 0a4ce */ eax ^= eax;
    /* 0a4d0 */ /* cmp ecx, edx */
    /* 0a4d2 */ *(u8*)(rbp - 0x65) = al;
    /* 0a4d5 */ if (/* ge */ flags) goto L_a4ec;
    /* 0a4d7 */ rax = *(u64*)(rbp - 0x60);
    /* 0a4db */ rcx = (s32)*(u32*)(rbp - 0x64);
    /* 0a4df */ eax = (u16)*(u16*)(rax rcx * 2);
    /* 0a4e3 */ /* cmp eax, 0x0 */
    /* 0a4e6 */ al = ((eax != 0x0) ? 1 : 0); /* setne */
    /* 0a4e9 */ *(u8*)(rbp - 0x65) = al;

    L_a4ec:
    /* 0a4ec */ al = *(u8*)(rbp - 0x65);
    /* 0a4ef */ /* test al, 0x1 */
    /* 0a4f1 */ if (((al & 0x1) != 0)) goto L_a4f5;
    /* 0a4f3 */ goto L_ext_a541;

    L_a4f5:
    /* 0a4f5 */ rax = *(u64*)(rbp - 0x60);
    /* 0a4f9 */ rcx = (s32)*(u32*)(rbp - 0x64);
    /* 0a4fd */ eax = (u16)*(u16*)(rax rcx * 2);
    /* 0a501 */ /* cmp eax, 0x80 */
    /* 0a506 */ if (((s32)eax >= (s32)0x80)) goto L_a519;
    /* 0a508 */ rax = *(u64*)(rbp - 0x60);
    /* 0a50c */ rcx = (s32)*(u32*)(rbp - 0x64);
    /* 0a510 */ eax = (u16)*(u16*)(rax rcx * 2);
    /* 0a514 */ *(u32*)(rbp - 0x6C) = eax;
    /* 0a517 */ goto L_ext_a523;

    L_a519:
    /* 0a519 */ eax = 0x3F;
    /* 0a51e */ *(u32*)(rbp - 0x6C) = eax;
    /* 0a521 */ goto L_ext_a523;
    /* 0a523 */ eax = *(u32*)(rbp - 0x6C);
    /* 0a526 */ dl = al;
    /* 0a528 */ rax = *(u64*)(rbp - 0x18);
    /* 0a52c */ rcx = (s32)*(u32*)(rbp - 0x64);
    /* 0a530 */ *(u8*)(rax rcx) = dl;
    /* 0a533 */ eax = *(u32*)(rbp - 0x64);
    /* 0a536 */ eax += 0x1;
    /* 0a539 */ *(u32*)(rbp - 0x64) = eax;
    /* 0a53c */ goto L_a4b3;
    /* 0a541 */ rax = *(u64*)(rbp - 0x18);
    /* 0a545 */ rcx = (s32)*(u32*)(rbp - 0x64);
    /* 0a549 */ *(u8*)(rax rcx) = 0x0;
    /* 0a54d */ *(u8*)(rbp - 0x1) = 0x1;
    /* 0a551 */ al = *(u8*)(rbp - 0x1);
    /* 0a554 */ al &= 0x1;
    /* 0a556 */ rsp += 0x70;
    /* 0a55a */ pop(rbp);
    /* 0a55b */ return rax;
}
