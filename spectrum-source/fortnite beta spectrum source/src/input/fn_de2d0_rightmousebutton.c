// fn_de2d0_rightmousebutton
// address 0xde2d0  size 0xd3  instructions 67
// callers: fn_de3c0_getinputmousedelta, fn_de790
// calls:   fn_d8600
// str 0x10699a "LeftMouseButton"
// str 0x1069aa "RightMouseButton"
// global g_108850 (width 8)
// global g_141940 (width 8)
// global g_141970 (width 8)
// global g_d93b2c (width 4)
// global g_d93b50 (width 4)
// global g_dfcf00 (width 1)
// global g_dfcf30 (width 1)
// global g_dfcfb8 (width 4)
// global g_dfd03c (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_de2d0_rightmousebutton(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* de2d0 */ /* cmp *(u32*)(g_d93b2c), 0x0 */
    /* de2d7 */ if ((*(u32*)(g_d93b2c) /* s */ 0x0)) goto L_de2de;
    /* de2d9 */ return fn_dcbe0_choose_keyboard_menu_key(a0, a1, a2, a3, a4, a5); /* tail */

    L_de2de:
    /* de2de */ r10d = edi;
    /* de2e1 */ r11 = (u64)&g_108850;
    /* de2e8 */ push(r8);
    /* de2ea */ r8d = esi;
    /* de2ed */ /* asm: rax, r10, 0x18 */
    /* de2f1 */ rsi = (u64)&g_dfd03c;
    /* de2f8 */ r9 = r10;
    /* de2fb */ rdi = *(u64*)(r11 rax);
    /* de2ff */ fn_d8600(a0, a1, a2, a3, a4, a5);
    /* de304 */ /* test r8d, r8d */
    /* de307 */ rcx = *(u64*)(g_141970);
    /* de30e */ dl = (/* e */ flags ? 1 : 0); /* sete */
    /* de311 */ /* test al, al */
    /* de313 */ al = *(u8*)(rcx);
    /* de315 */ if (/* e */ flags) goto L_de342;
    /* de317 */ /* test dl, dl */
    /* de319 */ if (((dl & dl) == 0)) goto L_de342;
    /* de31b */ rsi = *(u64*)(g_141940);
    /* de322 */ /* cmp *(u32*)(rsi), 0x0 */
    /* de325 */ if ((*(u32*)(rsi) /* ns */ 0x0)) goto L_de342;
    /* de327 */ edx = eax;
    /* de329 */ edx ^= 0x1;
    /* de32c */ al--;
    /* de32e */ *(u8*)(rcx) = dl;
    /* de330 */ if (/* ne */ flags) goto L_de348;
    /* de332 */ *(u8*)(g_dfcf30) = 0x0;
    /* de339 */ *(u8*)(g_dfcf00) = 0x0;
    /* de340 */ goto L_de348;

    L_de342:
    /* de342 */ /* test al, al */
    /* de344 */ if (((al & al) != 0)) goto L_de34e;
    /* de346 */ goto L_ext_de3bc;

    L_de348:
    /* de348 */ pop(rsi);
    /* de349 */ return fn_da400_setignorelookinput(a0, a1, a2, a3, a4, a5); /* tail */

    L_de34e:
    /* de34e */ /* cmp *(u32*)(g_dfcfb8), 0x0 */
    /* de355 */ if ((*(u32*)(g_dfcfb8) == 0x0)) goto L_ext_de3bc; /* outside */
    /* de357 */ rax = *(u64*)(g_141940);
    /* de35e */ /* cmp *(u32*)(rax), 0x0 */
    /* de361 */ if ((*(u32*)(rax) /* ns */ 0x0)) goto L_ext_de3bc; /* outside */
    /* de363 */ /* asm: rax, r10, 0x18 */
    /* de367 */ /* cmp *(u32*)(r11 rax + 0x10), 0x2 */
    /* de36d */ if ((*(u32*)(r11 rax + 0x10) != 0x2)) goto L_ext_de3a3; /* outside */
    /* de36f */ /* test dl, dl */
    /* de371 */ if (((dl & dl) == 0)) goto L_ext_de3a3; /* outside */
    /* de373 */ rsi = (u64)&str_10699a; /* "LeftMouseButton" */
    /* de37a */ fn_d8600(a0, a1, a2, a3, a4, a5);
    /* de37f */ /* test al, al */
    /* de381 */ if (((al & al) == 0)) goto L_de38c;
    /* de383 */ *(u32*)(g_d93b50) |= 0x1;
    /* de38a */ goto L_ext_de3a3;

    L_de38c:
    /* de38c */ rsi = (u64)&str_1069aa; /* "RightMouseButton" */
    /* de393 */ fn_d8600(a0, a1, a2, a3, a4, a5);
    /* de398 */ /* test al, al */
    /* de39a */ if (((al & al) == 0)) goto L_ext_de3a3; /* outside */
    /* de39c */ *(u32*)(g_d93b50) |= 0x2;
    /* de3a3 */ /* asm: r10, r10, 0x18 */
    /* de3a7 */ edi = *(u32*)(r11 r10 + 0x14);
    /* de3ac */ /* test edi, edi */
    /* de3ae */ if (((edi & edi) == 0)) goto L_ext_de3bc; /* outside */
    /* de3b0 */ edx = r9d;
    /* de3b3 */ esi = r8d;
    /* de3b6 */ pop(rcx);
    /* de3b7 */ return fn_ddf90(a0, a1, a2, a3, a4, a5); /* tail */
    /* de3bc */ pop(rax);
    /* de3bd */ return rax;
}
