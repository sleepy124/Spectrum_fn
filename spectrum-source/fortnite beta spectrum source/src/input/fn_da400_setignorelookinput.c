// fn_da400_setignorelookinput
// address 0xda400  size 0xa6  instructions 89
// callers: fn_dc8f0_press_controller_keyboard_key, fn_de3c0_getinputmousedelta, fn_de790
// calls:   fn_6f23e, fn_6f318, fn_6f341, fn_da330, fn_da380
// str 0x106131 "SetIgnoreLookInput"
// str 0x106144 "Controller"
// str 0x10614f "SetIgnoreMoveInput"
// global g_141940 (width 8)
// global g_141970 (width 8)
// global g_d935f0 (width 8)
// global g_d93af8 (width 8)
// global g_d93b18 (width 8)
// global g_d93b20 (width 8)
// global g_d93b28 (width 4)
// global g_d93b2c (width 4)
// global g_d93b39 (width 1)
// global g_d93b3a (width 1)
// global g_d93b3b (width 1)
// global g_dfcfb8 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_da400_setignorelookinput(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* da400 */ push(rbp);
    /* da401 */ push(rbx);
    /* da402 */ push(rcx);
    /* da403 */ fn_6f341(a0, a1, a2, a3, a4, a5);
    /* da408 */ rbx = rax;
    /* da40b */ /* asm: rdi, rax */
    /* da40d */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* da412 */ /* test eax, eax */
    /* da414 */ if (((eax & eax) != 0)) goto L_da41e;

    L_da416:
    /* da416 */ pop(rdx);
    /* da417 */ pop(rbx);
    /* da418 */ pop(rbp);
    /* da419 */ return fn_da380(a0, a1, a2, a3, a4, a5); /* tail */

    L_da41e:
    /* da41e */ /* cmp *(u64*)(g_d93af8), rbx */
    /* da425 */ ebp = *(u32*)(rbx + 0xC);
    /* da428 */ if (/* ne */ flags) goto L_da432;
    /* da42a */ /* cmp *(u32*)(g_d93b28), ebp */
    /* da430 */ if ((*(u32*)(g_d93b28) == ebp)) goto L_da481;

    L_da432:
    /* da432 */ fn_da380(a0, a1, a2, a3, a4, a5);
    /* da437 */ *(u64*)(g_d93af8) = rbx;
    /* da43e */ edx ^= edx;
    /* da440 */ rax = (u64)&g_d935f0;
    /* da447 */ *(u32*)(g_d93b28) = ebp;
    /* da44d */ rcx = (u64)(rax + 0x228);
    /* da454 */ *(u8*)(g_d93b3b) = 0x0;
    /* da45b */ *(u32*)(g_d93b2c) |= 0xFFFFFFFF;

    L_da462:
    /* da462 */ *(u8*)(rax + 0x1CC) = 0x0;
    /* da469 */ rax++;
    /* da46c */ *(u8*)(rax + 0x16F) = 0x0;
    /* da473 */ *(u64*)(rcx rdx * 8) &= 0x0;
    /* da478 */ rdx++;
    /* da47b */ /* cmp rdx, 0x5C */
    /* da47f */ if ((rdx != 0x5C)) goto L_da462;

    L_da481:
    /* da481 */ rax = *(u64*)(g_141970);
    /* da488 */ /* cmp *(u8*)(rax), 0x0 */
    /* da48b */ if ((*(u8*)(rax) == 0x0)) goto L_da496;
    /* da48d */ /* cmp *(u32*)(g_dfcfb8), 0x0 */
    /* da494 */ if ((*(u32*)(g_dfcfb8) != 0x0)) goto L_da49a;

    L_da496:
    /* da496 */ ebp ^= ebp;
    /* da498 */ goto L_ext_da4a6;

    L_da49a:
    /* da49a */ rax = *(u64*)(g_141940);
    /* da4a1 */ ebp = *(u32*)(rax);
    /* da4a3 */ ebp >>= 0x1F;
    /* da4a6 */ rdi = *(u64*)(g_d93b18);
    /* da4ad */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* da4b2 */ /* test eax, eax */
    /* da4b4 */ if (((eax & eax) != 0)) goto L_ext_da4d0; /* outside */
    /* da4b6 */ rsi = (u64)&str_106131; /* "SetIgnoreLookInput" */
    /* da4bd */ rdi = (u64)&str_106144; /* "Controller" */
    /* da4c4 */ fn_6f318(a0, a1, a2, a3, a4, a5);
    /* da4c9 */ *(u64*)(g_d93b18) = rax;
    /* da4d0 */ rdi = *(u64*)(g_d93b20);
    /* da4d7 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* da4dc */ /* test eax, eax */
    /* da4de */ if (((eax & eax) != 0)) goto L_ext_da4fa; /* outside */
    /* da4e0 */ rsi = (u64)&str_10614f; /* "SetIgnoreMoveInput" */
    /* da4e7 */ rdi = (u64)&str_106144; /* "Controller" */
    /* da4ee */ fn_6f318(a0, a1, a2, a3, a4, a5);
    /* da4f3 */ *(u64*)(g_d93b20) = rax;
    /* da4fa */ /* test bpl, bpl */
    /* da4fd */ if (((bpl & bpl) == 0)) goto L_da416;
    /* da503 */ /* cmp *(u8*)(g_d93b39), 0x0 */
    /* da50a */ if ((*(u8*)(g_d93b39) != 0x0)) goto L_ext_da535; /* outside */
    /* da50c */ rdi = *(u64*)(g_d93b18);
    /* da513 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* da518 */ /* test eax, eax */
    /* da51a */ if (((eax & eax) == 0)) goto L_ext_da535; /* outside */
    /* da51c */ push(0x1);
    /* da51e */ rsi = *(u64*)(g_d93b18);
    /* da525 */ rdi = rbx;
    /* da528 */ pop(rdx);
    /* da529 */ fn_da330(a0, a1, a2, a3, a4, a5);
    /* da52e */ *(u8*)(g_d93b39) = 0x1;
    /* da535 */ /* cmp *(u8*)(g_d93b3a), 0x0 */
    /* da53c */ if ((*(u8*)(g_d93b3a) != 0x0)) goto L_ext_da567; /* outside */
    /* da53e */ rdi = *(u64*)(g_d93b20);
    /* da545 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* da54a */ /* test eax, eax */
    /* da54c */ if (((eax & eax) == 0)) goto L_ext_da567; /* outside */
    /* da54e */ push(0x1);
    /* da550 */ rsi = *(u64*)(g_d93b20);
    /* da557 */ rdi = rbx;
    /* da55a */ pop(rdx);
    /* da55b */ fn_da330(a0, a1, a2, a3, a4, a5);
    /* da560 */ *(u8*)(g_d93b3a) = 0x1;
    /* da567 */ pop(rax);
    /* da568 */ pop(rbx);
    /* da569 */ pop(rbp);
    /* da56a */ return rax;
}
