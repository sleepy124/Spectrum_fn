// fn_fb40_s_d_fn_console_ime
// address 0xfb40  size 0x1b9  instructions 104
// callers: fn_1670_ps4_keyboard_unavailable_couldn_t, fn_f720_trophy_lib_ctx_p_handle
// calls:   fn_159f0, fn_15a20, fn_15a60
// str 0x2d333 "sceUserServiceGetInitialUser"
// str 0x30c08 "../fn_console_unlocker/source/main.c"
// str 0x3175e "(%s:%d) [fn_console] ime: init=%p status=%p result=%p term=%p user=%p\n"
// str 0x323c2 "sceImeDialogGetResult"
// str 0x336ad "sceImeDialogInit"
// str 0x33947 "sceImeDialogTerm"
// global g_3baaf (width 8)
// global g_3de0f (width 8)
// global g_3e850 (width 8)
// global g_4b810 (width 8)
// global g_4b878 (width 1)
// global g_4b880 (width 8)
// global g_4b888 (width 8)
// global g_4b890 (width 8)
// global g_4b898 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_fb40_s_d_fn_console_ime(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0fb40 */ push(rbp);
    /* 0fb41 */ rbp = rsp;
    /* 0fb44 */ rsp -= 0x20;
    /* 0fb48 */ /* test *(u8*)(g_4b878), 0x1 */
    /* 0fb4f */ if (((*(u8*)(g_4b878) & 0x1) == 0)) goto L_fba8;
    /* 0fb51 */ eax ^= eax;
    /* 0fb53 */ /* cmp *(u64*)(g_4b880), 0x0 */
    /* 0fb5b */ *(u8*)(rbp - 0xD) = al;
    /* 0fb5e */ if (/* e */ flags) goto L_fb9b;
    /* 0fb60 */ eax ^= eax;
    /* 0fb62 */ /* cmp *(u64*)(g_4b888), 0x0 */
    /* 0fb6a */ *(u8*)(rbp - 0xD) = al;
    /* 0fb6d */ if (/* e */ flags) goto L_fb9b;
    /* 0fb6f */ eax ^= eax;
    /* 0fb71 */ /* cmp *(u64*)(g_4b890), 0x0 */
    /* 0fb79 */ *(u8*)(rbp - 0xD) = al;
    /* 0fb7c */ if (/* e */ flags) goto L_fb9b;
    /* 0fb7e */ eax ^= eax;
    /* 0fb80 */ /* cmp *(u64*)(g_4b898), 0x0 */
    /* 0fb88 */ *(u8*)(rbp - 0xD) = al;
    /* 0fb8b */ if (/* e */ flags) goto L_fb9b;
    /* 0fb8d */ /* cmp *(u64*)(g_4b810), 0x0 */
    /* 0fb95 */ al = ((*(u64*)(g_4b810) != 0x0) ? 1 : 0); /* setne */
    /* 0fb98 */ *(u8*)(rbp - 0xD) = al;

    L_fb9b:
    /* 0fb9b */ al = *(u8*)(rbp - 0xD);
    /* 0fb9e */ al &= 0x1;
    /* 0fba0 */ *(u8*)(rbp - 0x1) = al;
    /* 0fba3 */ goto L_ext_fcf9;

    L_fba8:
    /* 0fba8 */ *(u8*)(g_4b878) = 0x1;
    /* 0fbaf */ *(u32*)(rbp - 0x8) = 0x0;
    /* 0fbb6 */ rdi = (u64)&g_3e850;
    /* 0fbbd */ rsi = (u64)(rbp - 0x8);
    /* 0fbc1 */ fn_15a20(a0, a1, a2, a3, a4, a5);
    /* 0fbc6 */ /* cmp eax, 0x0 */
    /* 0fbc9 */ if ((eax == 0x0)) goto L_fbd1;
    /* 0fbcb */ /* cmp *(u32*)(rbp - 0x8), 0x0 */
    /* 0fbcf */ if ((*(u32*)(rbp - 0x8) == 0x0)) goto L_fc29;

    L_fbd1:
    /* 0fbd1 */ edi = *(u32*)(rbp - 0x8);
    /* 0fbd4 */ rsi = (u64)&str_336ad; /* "sceImeDialogInit" */
    /* 0fbdb */ rdx = (u64)&g_4b880;
    /* 0fbe2 */ fn_159f0(a0, a1, a2, a3, a4, a5);
    /* 0fbe7 */ edi = *(u32*)(rbp - 0x8);
    /* 0fbea */ rsi = (u64)&g_3baaf;
    /* 0fbf1 */ rdx = (u64)&g_4b888;
    /* 0fbf8 */ fn_159f0(a0, a1, a2, a3, a4, a5);
    /* 0fbfd */ edi = *(u32*)(rbp - 0x8);
    /* 0fc00 */ rsi = (u64)&str_323c2; /* "sceImeDialogGetResult" */
    /* 0fc07 */ rdx = (u64)&g_4b890;
    /* 0fc0e */ fn_159f0(a0, a1, a2, a3, a4, a5);
    /* 0fc13 */ edi = *(u32*)(rbp - 0x8);
    /* 0fc16 */ rsi = (u64)&str_33947; /* "sceImeDialogTerm" */
    /* 0fc1d */ rdx = (u64)&g_4b898;
    /* 0fc24 */ fn_159f0(a0, a1, a2, a3, a4, a5);

    L_fc29:
    /* 0fc29 */ *(u32*)(rbp - 0xC) = 0x0;
    /* 0fc30 */ rdi = (u64)&g_3de0f;
    /* 0fc37 */ rsi = (u64)(rbp - 0xC);
    /* 0fc3b */ fn_15a20(a0, a1, a2, a3, a4, a5);
    /* 0fc40 */ /* cmp eax, 0x0 */
    /* 0fc43 */ if ((eax == 0x0)) goto L_fc4b;
    /* 0fc45 */ /* cmp *(u32*)(rbp - 0xC), 0x0 */
    /* 0fc49 */ if ((*(u32*)(rbp - 0xC) == 0x0)) goto L_fc61;

    L_fc4b:
    /* 0fc4b */ edi = *(u32*)(rbp - 0xC);
    /* 0fc4e */ rsi = (u64)&str_2d333; /* "sceUserServiceGetInitialUser" */
    /* 0fc55 */ rdx = (u64)&g_4b810;
    /* 0fc5c */ fn_159f0(a0, a1, a2, a3, a4, a5);

    L_fc61:
    /* 0fc61 */ rcx = *(u64*)(g_4b880);
    /* 0fc68 */ r8 = *(u64*)(g_4b888);
    /* 0fc6f */ r9 = *(u64*)(g_4b890);
    /* 0fc76 */ r10 = *(u64*)(g_4b898);
    /* 0fc7d */ rax = *(u64*)(g_4b810);
    /* 0fc84 */ rdi = (u64)&str_3175e; /* "(%s:%d) [fn_console] ime: init=%p status" */
    /* 0fc8b */ rsi = (u64)&str_30c08; /* "../fn_console_unlocker/source/main.c" */
    /* 0fc92 */ edx = 0x1C39;
    /* 0fc97 */ *(u64*)(rsp) = r10;
    /* 0fc9b */ *(u64*)(rsp + 0x8) = rax;
    /* 0fca0 */ al = 0x0;
    /* 0fca2 */ fn_15a60(a0, a1, a2, a3, a4, a5);
    /* 0fca7 */ eax ^= eax;
    /* 0fca9 */ /* cmp *(u64*)(g_4b880), 0x0 */
    /* 0fcb1 */ *(u8*)(rbp - 0xE) = al;
    /* 0fcb4 */ if (/* e */ flags) goto L_fcf1;
    /* 0fcb6 */ eax ^= eax;
    /* 0fcb8 */ /* cmp *(u64*)(g_4b888), 0x0 */
    /* 0fcc0 */ *(u8*)(rbp - 0xE) = al;
    /* 0fcc3 */ if (/* e */ flags) goto L_fcf1;
    /* 0fcc5 */ eax ^= eax;
    /* 0fcc7 */ /* cmp *(u64*)(g_4b890), 0x0 */
    /* 0fccf */ *(u8*)(rbp - 0xE) = al;
    /* 0fcd2 */ if (/* e */ flags) goto L_fcf1;
    /* 0fcd4 */ eax ^= eax;
    /* 0fcd6 */ /* cmp *(u64*)(g_4b898), 0x0 */
    /* 0fcde */ *(u8*)(rbp - 0xE) = al;
    /* 0fce1 */ if (/* e */ flags) goto L_fcf1;
    /* 0fce3 */ /* cmp *(u64*)(g_4b810), 0x0 */
    /* 0fceb */ al = ((*(u64*)(g_4b810) != 0x0) ? 1 : 0); /* setne */
    /* 0fcee */ *(u8*)(rbp - 0xE) = al;

    L_fcf1:
    /* 0fcf1 */ al = *(u8*)(rbp - 0xE);
    /* 0fcf4 */ al &= 0x1;
    /* 0fcf6 */ *(u8*)(rbp - 0x1) = al;
    /* 0fcf9 */ al = *(u8*)(rbp - 0x1);
    /* 0fcfc */ al &= 0x1;
    /* 0fcfe */ rsp += 0x20;
    /* 0fd02 */ pop(rbp);
    /* 0fd03 */ return rax;
}
