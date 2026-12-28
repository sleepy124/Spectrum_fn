// fn_73c0_p_gone
// address 0x73c0  size 0x7b  instructions 103
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_15a90, fn_6200, fn_cc00, fn_cef0_p_live, imp_-14e0
// str 0x2d5c4 "  %p (gone)"
// str 0x31bae "none"
// global g_3ba82 (width 8)
// global g_3d1d3 (width 8)
// global g_3d5c3 (width 8)
// global g_3ddd4 (width 8)
// global g_3e4bc (width 8)
// global g_40321 (width 8)
// global g_41830 (width 8)
// global g_41fa0 (width 4)
// global g_41fb0 (width 8)
// global g_4b640 (width 8)
// global g_4b648 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_73c0_p_gone(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 073c0 */ push(rbp);
    /* 073c1 */ rbp = rsp;
    /* 073c4 */ rsp -= 0xF0;
    /* 073cb */ *(u64*)(rbp - 0x8) = rdi;
    /* 073cf */ /* cmp *(u64*)(g_4b640), 0x0 */
    /* 073d7 */ if ((*(u64*)(g_4b640) != 0x0)) goto L_73f3;
    /* 073d9 */ rdi = (u64)&g_3d5c3;
    /* 073e0 */ rsi = (u64)&g_3ddd4;
    /* 073e7 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 073ec */ *(u64*)(g_4b640) = rax;

    L_73f3:
    /* 073f3 */ /* cmp *(u64*)(g_4b648), 0x0 */
    /* 073fb */ if ((*(u64*)(g_4b648) != 0x0)) goto L_7417;
    /* 073fd */ rdi = (u64)&g_3d5c3;
    /* 07404 */ rsi = (u64)&g_3d1d3;
    /* 0740b */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 07410 */ *(u64*)(g_4b648) = rax;

    L_7417:
    /* 07417 */ /* cmp *(u32*)(g_41fa0), 0x8 */
    /* 0741e */ if (((s32)*(u32*)(g_41fa0) >= (s32)0x8)) goto L_742e;
    /* 07420 */ eax = *(u32*)(g_41fa0);
    /* 07426 */ *(u32*)(rbp - 0xDC) = eax;
    /* 0742c */ goto L_ext_743b;

    L_742e:
    /* 0742e */ eax = 0x8;
    /* 07433 */ *(u32*)(rbp - 0xDC) = eax;
    /* 07439 */ goto L_ext_743b;
    /* 0743b */ eax = *(u32*)(rbp - 0xDC);
    /* 07441 */ *(u32*)(rbp - 0xC) = eax;
    /* 07444 */ /* cmp *(u32*)(rbp - 0xC), 0x0 */
    /* 07448 */ if ((*(u32*)(rbp - 0xC) != 0x0)) goto L_ext_7461; /* outside */
    /* 0744a */ rdi = *(u64*)(rbp - 0x8);
    /* 0744e */ rsi = (u64)&g_40321;
    /* 07455 */ al = 0x0;
    /* 07457 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0745c */ goto L_ext_75aa;
    /* 07461 */ *(u32*)(rbp - 0x10) = 0x0;
    /* 07468 */ eax = *(u32*)(rbp - 0x10);
    /* 0746b */ /* cmp eax, *(u32*)(rbp - 0xC) */
    /* 0746e */ if (((s32)eax >= (s32)*(u32*)(rbp - 0xC))) goto L_ext_75aa; /* outside */
    /* 07474 */ rcx = (s32)*(u32*)(rbp - 0x10);
    /* 07478 */ rax = (u64)&g_41fb0;
    /* 0747f */ rax = *(u64*)(rax rcx * 8);
    /* 07483 */ *(u64*)(rbp - 0x18) = rax;
    /* 07487 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 0748c */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_ext_749b; /* outside */
    /* 0748e */ rdi = *(u64*)(rbp - 0x18);
    /* 07492 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 07497 */ /* test al, 0x1 */
    /* 07499 */ if (((al & 0x1) != 0)) goto L_ext_74b6; /* outside */
    /* 0749b */ rdi = *(u64*)(rbp - 0x8);
    /* 0749f */ rdx = *(u64*)(rbp - 0x18);
    /* 074a3 */ rsi = (u64)&str_2d5c4; /* "  %p (gone)" */
    /* 074aa */ al = 0x0;
    /* 074ac */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 074b1 */ goto L_ext_759c;
    /* 074b6 */ rdi = (u64)(rbp - 0xC8);
    /* 074bd */ esi ^= esi;
    /* 074bf */ edx = 0x8;
    /* 074c4 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 074c9 */ rdi = (u64)(rbp - 0xD0);
    /* 074d0 */ esi ^= esi;
    /* 074d2 */ edx = 0x8;
    /* 074d7 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 074dc */ /* cmp *(u64*)(g_4b640), 0x0 */
    /* 074e4 */ if ((*(u64*)(g_4b640) == 0x0)) goto L_ext_7501; /* outside */
    /* 074e6 */ rax = *(u64*)(g_41830);
    /* 074ed */ rdi = *(u64*)(rbp - 0x18);
    /* 074f1 */ rsi = *(u64*)(g_4b640);
    /* 074f8 */ rdx = (u64)(rbp - 0xC8);
    /* 074ff */ call rax;
    /* 07501 */ /* cmp *(u64*)(g_4b648), 0x0 */
    /* 07509 */ if ((*(u64*)(g_4b648) == 0x0)) goto L_ext_7526; /* outside */
    /* 0750b */ rax = *(u64*)(g_41830);
    /* 07512 */ rdi = *(u64*)(rbp - 0x18);
    /* 07516 */ rsi = *(u64*)(g_4b648);
    /* 0751d */ rdx = (u64)(rbp - 0xD0);
    /* 07524 */ call rax;
    /* 07526 */ rax = *(u64*)(rbp - 0x18);
    /* 0752a */ rax = *(u64*)(rax + 0x180);
    /* 07531 */ *(u64*)(rbp - 0xD8) = rax;
    /* 07538 */ rax = *(u64*)(rbp - 0x8);
    /* 0753c */ *(u64*)(rbp - 0xE8) = rax;
    /* 07543 */ rdi = *(u64*)(rbp - 0x18);
    /* 07547 */ rsi = (u64)(rbp - 0xC0);
    /* 0754e */ edx = 0xA0;
    /* 07553 */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 07558 */ rdi = *(u64*)(rbp - 0xE8);
    /* 0755f */ rdx = rax;
    /* 07562 */ ecx = (u8)*(u8*)(rbp - 0xC8);
    /* 07569 */ r8d = (u8)*(u8*)(rbp - 0xD0);
    /* 07571 */ rsi = *(u64*)(rbp - 0xD8);
    /* 07578 */ r9 = (u64)&str_31bae; /* "none" */
    /* 0757f */ rax = (u64)&g_3ba82;
    /* 07586 */ /* cmp rsi, 0x0 */
    /* 0758a */ if ((rsi != 0x0)) r9 = rax;
    /* 0758e */ rsi = (u64)&g_3e4bc;
    /* 07595 */ al = 0x0;
    /* 07597 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0759c */ eax = *(u32*)(rbp - 0x10);
    /* 0759f */ eax += 0x1;
    /* 075a2 */ *(u32*)(rbp - 0x10) = eax;
    /* 075a5 */ goto L_ext_7468;
    /* 075aa */ rsp += 0xF0;
    /* 075b1 */ pop(rbp);
    /* 075b2 */ return rax;
}
