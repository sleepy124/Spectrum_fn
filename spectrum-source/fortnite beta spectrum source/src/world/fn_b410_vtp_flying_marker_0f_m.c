// fn_b410_vtp_flying_marker_0f_m
// address 0xb410  size 0x72  instructions 177
// callers: fn_5970, fn_5a20_input_fwd_2f_right_2f
// calls:   fn_12620_vtp_s, fn_12890, fn_15a80, fn_6200, fn_8e10_marker_position_unavailable, imp_-14e0, imp_-1590
// str 0x2d688 "cancelled"
// str 0x32f4a "vtp: flying to marker (%.0f m away) at %.0f m/s - run it again to cancel"
// global g_17d70 (width 8)
// global g_3b77f (width 8)
// global g_3bff3 (width 8)
// global g_409c8 (width 8)
// global g_40e40 (width 8)
// global g_419e8 (width 8)
// global g_41d28 (width 1)
// global g_4e860 (width 8)
// global g_4e868 (width 8)
// global g_4e870 (width 8)
// global g_4e878 (width 8)
// global g_4e880 (width 8)
// global g_4e888 (width 8)
// global g_4e890 (width 1)
// global g_4e898 (width 8)
// global g_4e8a0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b410_vtp_flying_marker_0f_m(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0b410 */ push(rbp);
    /* 0b411 */ rbp = rsp;
    /* 0b414 */ rsp -= 0xA0;
    /* 0b41b */ al = sil;
    /* 0b41e */ *(u64*)(rbp - 0x8) = rdi;
    /* 0b422 */ *(f64*)(rbp - 0x10) = xmm0;
    /* 0b427 */ al &= 0x1;
    /* 0b429 */ *(u8*)(rbp - 0x11) = al;
    /* 0b42c */ /* test *(u8*)(g_41d28), 0x1 */
    /* 0b433 */ if (((*(u8*)(g_41d28) & 0x1) == 0)) goto L_b446;
    /* 0b435 */ rdi = (u64)&str_2d688; /* "cancelled" */
    /* 0b43c */ fn_12620_vtp_s(a0, a1, a2, a3, a4, a5);
    /* 0b441 */ goto L_ext_b716;

    L_b446:
    /* 0b446 */ imp_-1590(a0, a1, a2, a3, a4, a5);
    /* 0b44b */ *(u64*)(rbp - 0x20) = rax;
    /* 0b44f */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 0b454 */ if ((*(u64*)(rbp - 0x20) != 0x0)) goto L_b45b;
    /* 0b456 */ goto L_ext_b716;

    L_b45b:
    /* 0b45b */ rax = *(u64*)(rbp - 0x20);
    /* 0b45f */ rdi = *(u64*)(rax + 0x310);
    /* 0b466 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0b46b */ /* test al, 0x1 */
    /* 0b46d */ if (((al & 0x1) != 0)) goto L_b471;
    /* 0b46f */ goto L_ext_b482;

    L_b471:
    /* 0b471 */ rax = *(u64*)(rbp - 0x20);
    /* 0b475 */ rax = *(u64*)(rax + 0x310);
    /* 0b47c */ *(u64*)(rbp - 0x80) = rax;
    /* 0b480 */ goto L_ext_b48a;
    /* 0b482 */ eax ^= eax;
    /* 0b484 */ *(u64*)(rbp - 0x80) = rax;
    /* 0b488 */ goto L_ext_b48a;
    /* 0b48a */ rax = *(u64*)(rbp - 0x80);
    /* 0b48e */ *(u64*)(rbp - 0x28) = rax;
    /* 0b492 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 0b497 */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_ext_b4de; /* outside */
    /* 0b499 */ rax = *(u64*)(rbp - 0x28);
    /* 0b49d */ rdi = *(u64*)(rax + 0x2CB0);
    /* 0b4a4 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0b4a9 */ /* test al, 0x1 */
    /* 0b4ab */ if (((al & 0x1) != 0)) goto L_ext_b4af; /* outside */
    /* 0b4ad */ goto L_ext_b4c3;
    /* 0b4af */ rax = *(u64*)(rbp - 0x28);
    /* 0b4b3 */ rax = *(u64*)(rax + 0x2CB0);
    /* 0b4ba */ *(u64*)(rbp - 0x88) = rax;
    /* 0b4c1 */ goto L_ext_b4ce;
    /* 0b4c3 */ eax ^= eax;
    /* 0b4c5 */ *(u64*)(rbp - 0x88) = rax;
    /* 0b4cc */ goto L_ext_b4ce;
    /* 0b4ce */ rax = *(u64*)(rbp - 0x88);
    /* 0b4d5 */ *(u64*)(rbp - 0x90) = rax;
    /* 0b4dc */ goto L_ext_b4e9;
    /* 0b4de */ eax ^= eax;
    /* 0b4e0 */ *(u64*)(rbp - 0x90) = rax;
    /* 0b4e7 */ goto L_ext_b4e9;
    /* 0b4e9 */ rax = *(u64*)(rbp - 0x90);
    /* 0b4f0 */ *(u64*)(rbp - 0x30) = rax;
    /* 0b4f4 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 0b4f9 */ if ((*(u64*)(rbp - 0x30) != 0x0)) goto L_ext_b512; /* outside */
    /* 0b4fb */ rdi = *(u64*)(rbp - 0x8);
    /* 0b4ff */ rsi = (u64)&g_3bff3;
    /* 0b506 */ al = 0x0;
    /* 0b508 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0b50d */ goto L_ext_b716;
    /* 0b512 */ rdi = *(u64*)(rbp - 0x8);
    /* 0b516 */ rsi = *(u64*)(rbp - 0x20);
    /* 0b51a */ rdx = (u64)(rbp - 0x48);
    /* 0b51e */ fn_8e10_marker_position_unavailable(a0, a1, a2, a3, a4, a5);
    /* 0b523 */ /* test al, 0x1 */
    /* 0b525 */ if (((al & 0x1) != 0)) goto L_ext_b52c; /* outside */
    /* 0b527 */ goto L_ext_b716;
    /* 0b52c */ rax = *(u64*)(rbp - 0x30);
    /* 0b530 */ rdi = *(u64*)(rax + 0x1B0);
    /* 0b537 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0b53c */ /* test al, 0x1 */
    /* 0b53e */ if (((al & 0x1) != 0)) goto L_ext_b542; /* outside */
    /* 0b540 */ goto L_ext_b556;
    /* 0b542 */ rax = *(u64*)(rbp - 0x30);
    /* 0b546 */ rax = *(u64*)(rax + 0x1B0);
    /* 0b54d */ *(u64*)(rbp - 0x98) = rax;
    /* 0b554 */ goto L_ext_b561;
    /* 0b556 */ eax ^= eax;
    /* 0b558 */ *(u64*)(rbp - 0x98) = rax;
    /* 0b55f */ goto L_ext_b561;
    /* 0b561 */ rax = *(u64*)(rbp - 0x98);
    /* 0b568 */ *(u64*)(rbp - 0x50) = rax;
    /* 0b56c */ /* cmp *(u64*)(rbp - 0x50), 0x0 */
    /* 0b571 */ if ((*(u64*)(rbp - 0x50) != 0x0)) goto L_ext_b578; /* outside */
    /* 0b573 */ goto L_ext_b716;
    /* 0b578 */ rax = *(u64*)(rbp - 0x50);
    /* 0b57c */ rcx = *(u64*)(rax + 0x138);
    /* 0b583 */ *(u64*)(rbp - 0x68) = rcx;
    /* 0b587 */ rcx = *(u64*)(rax + 0x140);
    /* 0b58e */ *(u64*)(rbp - 0x60) = rcx;
    /* 0b592 */ rax = *(u64*)(rax + 0x148);
    /* 0b599 */ *(u64*)(rbp - 0x58) = rax;
    /* 0b59d */ xmm0 = *(f64*)(rbp - 0x10);
    /* 0b5a2 */ /* asm: xmm0, qword ptr [rbp - 0x38] */
    /* 0b5a7 */ *(f64*)(rbp - 0x38) = xmm0;
    /* 0b5ac */ rax = *(u64*)(rbp - 0x48);
    /* 0b5b0 */ *(u64*)(g_4e860) = rax;
    /* 0b5b7 */ rax = *(u64*)(rbp - 0x40);
    /* 0b5bb */ *(u64*)(g_4e868) = rax;
    /* 0b5c2 */ rax = *(u64*)(rbp - 0x38);
    /* 0b5c6 */ *(u64*)(g_4e870) = rax;
    /* 0b5cd */ xmm3 = *(f64*)(rbp - 0x58);
    /* 0b5d2 */ xmm2 = *(f64*)(rbp - 0x38);
    /* 0b5d7 */ xmm4 = xmm2;
    /* 0b5da */ xmm0 = xmm3;
    /* 0b5dd */ /* asm: xmm0, xmm0 */
    /* 0b5e2 */ xmm1 = xmm0;
    /* 0b5e5 */ /* asm: xmm1, xmm4 */
    /* 0b5e9 */ /* asm: xmm2, xmm3 */
    /* 0b5ed */ /* asm: xmm0, xmm2 */
    /* 0b5f1 */ /* asm: xmm0, xmm1 */
    /* 0b5f5 */ /* asm: xmm0, qword ptr [rip + 0x35843] */
    /* 0b5fd */ *(f64*)(g_4e878) = xmm0;
    /* 0b605 */ rax = *(u64*)(rbp - 0x30);
    /* 0b609 */ *(u64*)(g_4e880) = rax;
    /* 0b610 */ rax = *(u64*)(rbp - 0x8);
    /* 0b614 */ *(u64*)(g_4e888) = rax;
    /* 0b61b */ *(u8*)(g_41d28) = 0x1;
    /* 0b622 */ al = *(u8*)(rbp - 0x11);
    /* 0b625 */ al &= 0x1;
    /* 0b627 */ *(u8*)(g_4e890) = al;
    /* 0b62d */ rax = *(u64*)(rbp - 0x30);
    /* 0b631 */ *(u64*)(g_419e8) = rax;
    /* 0b638 */ fn_15a80(a0, a1, a2, a3, a4, a5);
    /* 0b63d */ *(u64*)(g_4e898) = rax;
    /* 0b644 */ rax = *(u64*)(g_4e898);
    /* 0b64b */ sil = *(u8*)(rbp - 0x11);
    /* 0b64f */ ecx = 0xABA9500;
    /* 0b654 */ edx = 0x4C4B40;
    /* 0b659 */ /* test sil, 0x1 */
    /* 0b65d */ if (((sil & 0x1) != 0)) rcx = rdx;
    /* 0b661 */ rax += rcx;
    /* 0b664 */ *(u64*)(g_4e8a0) = rax;
    /* 0b66b */ rax = *(u64*)(rbp - 0x30);
    /* 0b66f */ rax = *(u64*)(rax);
    /* 0b672 */ rax = *(u64*)(rax + 0x1558);
    /* 0b679 */ rdi = *(u64*)(rbp - 0x30);
    /* 0b67d */ esi ^= esi;
    /* 0b67f */ call rax;
    /* 0b681 */ /* test *(u8*)(rbp - 0x11), 0x1 */
    /* 0b685 */ if (((*(u8*)(rbp - 0x11) & 0x1) == 0)) goto L_ext_b6a6; /* outside */
    /* 0b687 */ rdi = *(u64*)(rbp - 0x30);
    /* 0b68b */ esi ^= esi;
    /* 0b68d */ fn_12890(a0, a1, a2, a3, a4, a5);
    /* 0b692 */ rdi = *(u64*)(rbp - 0x8);
    /* 0b696 */ rsi = (u64)&g_3b77f;
    /* 0b69d */ al = 0x0;
    /* 0b69f */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0b6a4 */ goto L_ext_b716;
    /* 0b6a6 */ xmm0 = *(f64*)(rbp - 0x48);
    /* 0b6ab */ /* asm: xmm0, qword ptr [rbp - 0x68] */
    /* 0b6b0 */ *(f64*)(rbp - 0x70) = xmm0;
    /* 0b6b5 */ xmm0 = *(f64*)(rbp - 0x40);
    /* 0b6ba */ /* asm: xmm0, qword ptr [rbp - 0x60] */
    /* 0b6bf */ *(f64*)(rbp - 0x78) = xmm0;
    /* 0b6c4 */ rdi = *(u64*)(rbp - 0x8);
    /* 0b6c8 */ xmm0 = *(f64*)(rbp - 0x70);
    /* 0b6cd */ xmm2 = *(f64*)(rbp - 0x70);
    /* 0b6d2 */ xmm1 = *(f64*)(rbp - 0x78);
    /* 0b6d7 */ /* asm: xmm1, qword ptr [rbp - 0x78] */
    /* 0b6dc */ /* asm: xmm0, xmm2 */
    /* 0b6e0 */ /* asm: xmm0, xmm1 */
    /* 0b6e4 */ /* asm: xmm0, xmm0 */
    /* 0b6e8 */ xmm1 = *(f64*)(g_17d70);
    /* 0b6f0 */ /* asm: xmm0, xmm1 */
    /* 0b6f4 */ xmm1 = *(f64*)(g_409c8);
    /* 0b6fc */ xmm2 = *(f64*)(g_17d70);
    /* 0b704 */ /* asm: xmm1, xmm2 */
    /* 0b708 */ rsi = (u64)&str_32f4a; /* "vtp: flying to marker (%.0f m away) at %" */
    /* 0b70f */ al = 0x2;
    /* 0b711 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0b716 */ rsp += 0xA0;
    /* 0b71d */ pop(rbp);
    /* 0b71e */ return rax;
}
