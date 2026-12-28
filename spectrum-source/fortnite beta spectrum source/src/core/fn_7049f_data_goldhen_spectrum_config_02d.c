// fn_7049f_data_goldhen_spectrum_config_02d
// address 0x7049f  size 0x21e  instructions 127
// callers: (none)
// str 0x7885e "/data/GoldHEN/Spectrum/config_%02d.bin"
// str 0x788bb "Folder unavailable"
// str 0x788e3 "Invalid settings"
// str 0x788f4 "Saved Config %02d"
// str 0x78906 "Saved; auto-load fail"
// str 0x7891c "Save failed"
// global g_6fc10 (width 8)
// global g_78b30 (width 8)
// global g_78b50 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7049f_data_goldhen_spectrum_config_02d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7049f */ rsp -= 0x88;
    /* 704a6 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 704ab */ /* test eax, eax */
    /* 704ad */ if (((eax & eax) != 0)) goto L_ext_706d1; /* outside */
    /* 704b3 */ fn_70120_loaded_config_02d(a0, a1, a2, a3, a4, a5);
    /* 704b8 */ /* asm: ebp, eax */
    /* 704b9 */ /* test ebp, ebp */
    /* 704bb */ if (((ebp & ebp) == 0)) goto L_ext_706d1; /* outside */
    /* 704c1 */ fn_6ffc0(a0, a1, a2, a3, a4, a5);
    /* 704c6 */ /* asm: ebp, eax */
    /* 704c7 */ /* test ebp, ebp */
    /* 704c9 */ if (((ebp & ebp) == 0)) goto L_ext_706d1; /* outside */
    /* 704cf */ *(u32*)(rbx - 0x13FA0) &= 0x0;
    /* 704d6 */ fn_70000_data_goldhen_spectrum(a0, a1, a2, a3, a4, a5);
    /* 704db */ /* asm: ebp, eax */
    /* 704dc */ /* test ebp, ebp */
    /* 704de */ if (((ebp & ebp) != 0)) goto L_704f8;
    /* 704e0 */ rsi = (u64)&str_788bb; /* "Folder unavailable" */
    /* 704e7 */ rdi = (u64)(rbx - 0x13FE0);
    /* 704ee */ fn_70070(a0, a1, a2, a3, a4, a5);
    /* 704f3 */ goto L_ext_706cc;

    L_704f8:
    /* 704f8 */ /* cmp *(u64*)(rbx - 0x16648), 0x0 */
    /* 70500 */ if ((*(u64*)(rbx - 0x16648) == 0x0)) goto L_70620;
    /* 70506 */ rbp = (u64)(rbx - 0x13940);
    /* 7050d */ rdx = (u64)(rbx - 0x132E8);
    /* 70514 */ rax = rbp;

    L_70517:
    /* 70517 */ *(u8*)(rax) = 0x0;
    /* 7051a */ rax++;
    /* 7051d */ /* cmp rax, rdx */
    /* 70520 */ if ((rax != rdx)) goto L_70517;
    /* 70522 */ rax = 0x3130304746435053;
    /* 7052c */ rsi = (u64)&g_78b50;
    /* 70533 */ ecx ^= ecx;
    /* 70535 */ *(u64*)(rbx - 0x13940) = rax;
    /* 7053c */ rax = 0x65800000001;
    /* 70546 */ *(u64*)(rbx - 0x13938) = rax;
    /* 7054d */ rax = 0x5D99796D0000005E;
    /* 70557 */ *(u64*)(rbx - 0x13930) = rax;

    L_7055e:
    /* 7055e */ rdi = rsi;
    /* 70561 */ fn_6fc90(a0, a1, a2, a3, a4, a5);
    /* 70566 */ edx = *(u32*)(rsi + 0x14);
    /* 70569 */ *(u64*)(rbx rcx * 8 - 0x13920) = rax;
    /* 70571 */ /* test edx, edx */
    /* 70573 */ if (((edx & edx) == 0)) goto L_70596;
    /* 70575 */ rax = (u64)&g_6fc10;
    /* 7057c */ /* test *(u32*)(rax - 0x13FEC), edx */
    /* 70582 */ if (((*(u32*)(rax - 0x13FEC) & edx) == 0)) goto L_70596;
    /* 70584 */ edx = ecx;
    /* 70586 */ rax = *(u64*)(rax rdx * 8 - 0x13F78);
    /* 7058e */ *(u64*)(rbx rcx * 8 - 0x13920) = rax;

    L_70596:
    /* 70596 */ rcx++;
    /* 70599 */ rsi += 0x18;
    /* 7059d */ /* cmp rcx, 0x5E */
    /* 705a1 */ if ((rcx != 0x5E)) goto L_7055e;
    /* 705a3 */ r9 = (u64)&g_78b30;
    /* 705aa */ rdi = (u64)(rbx - 0x13630);
    /* 705b1 */ r10 = (u64)(rbx - 0x13360);
    /* 705b8 */ r8 = (u64)&g_6fc10;

    L_705bf:
    /* 705bf */ eax = *(u32*)(r9);
    /* 705c2 */ push(0x78);
    /* 705c4 */ r9 += 0x4;
    /* 705c8 */ pop(rdx);
    /* 705c9 */ rsi = (u64)(r8 rax - 0x6C400);
    /* 705d1 */ fn_6fc10(a0, a1, a2, a3, a4, a5);
    /* 705d6 */ *(u8*)(rdi + 0x77) = 0x0;
    /* 705da */ rdi += 0x78;
    /* 705de */ /* cmp rdi, r10 */
    /* 705e1 */ if ((rdi != r10)) goto L_705bf;
    /* 705e3 */ rsi = (u64)(r8 - 0x26DD0);
    /* 705ea */ rdi = (u64)(rbx - 0x13360);
    /* 705f1 */ fn_6fc10(a0, a1, a2, a3, a4, a5);
    /* 705f6 */ *(u8*)(rbx - 0x132E9) = 0x0;
    /* 705fd */ esi = 0x638;
    /* 70602 */ rdi = (u64)(rbx - 0x13920);
    /* 70609 */ fn_6fc30(a0, a1, a2, a3, a4, a5);
    /* 7060e */ rdi = rbp;
    /* 70611 */ *(u32*)(rbx - 0x13928) = eax;
    /* 70617 */ fn_6fcb0(a0, a1, a2, a3, a4, a5);
    /* 7061c */ /* test eax, eax */
    /* 7061e */ if (((eax & eax) != 0)) goto L_7063a;

    L_70620:
    /* 70620 */ rsi = (u64)&str_788e3; /* "Invalid settings" */
    /* 70627 */ rdi = (u64)(rbx - 0x13FE0);
    /* 7062e */ ebp ^= ebp;
    /* 70630 */ fn_70070(a0, a1, a2, a3, a4, a5);
    /* 70635 */ goto L_ext_706cc;

    L_7063a:
    /* 7063a */ ecx = *(u32*)(rbx - 0x13FF8);
    /* 70640 */ esi = 0x80;
    /* 70645 */ rdi = rsp;
    /* 70648 */ eax ^= eax;
    /* 7064a */ rdx = (u64)&str_7885e; /* "/data/GoldHEN/Spectrum/config_%02d.bin" */
    /* 70651 */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* 70656 */ edx = 0x658;
    /* 7065b */ rsi = rbp;
    /* 7065e */ rdi = rsp;
    /* 70661 */ fn_6fe50_s_tmp(a0, a1, a2, a3, a4, a5);
    /* 70666 */ /* asm: r13d, eax */
    /* 70668 */ /* test r13d, r13d */
    /* 7066b */ if (((r13d & r13d) == 0)) goto L_706b6;
    /* 7066d */ edi = *(u32*)(rbx - 0x13FF8);
    /* 70673 */ *(u32*)(rbx - 0x13FF4) = edi;
    /* 70679 */ fn_6ff70_data_goldhen_spectrum_active_bin(a0, a1, a2, a3, a4, a5);
    /* 7067e */ /* asm: ebp, eax */
    /* 7067f */ /* test ebp, ebp */
    /* 70681 */ if (((ebp & ebp) == 0)) goto L_706a3;
    /* 70683 */ ecx = *(u32*)(rbx - 0x13FF8);
    /* 70689 */ push(0x40);
    /* 7068b */ rdx = (u64)&str_788f4; /* "Saved Config %02d" */
    /* 70692 */ eax ^= eax;
    /* 70694 */ pop(rsi);
    /* 70695 */ rdi = (u64)(rbx - 0x13FE0);
    /* 7069c */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* 706a1 */ goto L_ext_706cc;

    L_706a3:
    /* 706a3 */ *(u32*)(rbx - 0x13FA0) = 0x1;
    /* 706ad */ rsi = (u64)&str_78906; /* "Saved; auto-load fail" */
    /* 706b4 */ goto L_ext_706bd;

    L_706b6:
    /* 706b6 */ rsi = (u64)&str_7891c; /* "Save failed" */
    /* 706bd */ rdi = (u64)(rbx - 0x13FE0);
    /* 706c4 */ ebp = r13d;
    /* 706c7 */ fn_70070(a0, a1, a2, a3, a4, a5);
    /* 706cc */ fn_6ffe0(a0, a1, a2, a3, a4, a5);
    /* 706d1 */ rsp += 0x88;
    /* 706d8 */ /* asm: ebp, eax */
    /* 706d9 */ pop(rbx);
    /* 706da */ pop(rbp);
    /* 706db */ pop(r12);
    /* 706dd */ pop(r13);
    /* 706df */ return rax;
}
