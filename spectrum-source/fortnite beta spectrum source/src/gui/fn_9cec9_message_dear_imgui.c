// fn_9cec9_message_dear_imgui
// address 0x9cec9  size 0x138  instructions 72
// callers: (none)
// str 0xe800e "##Tooltip_Error"
// str 0xe801e "MESSAGE FROM DEAR IMGUI"
// global g_e8648 (width 4)
// global g_e8754 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9cec9_message_dear_imgui(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9cec9 */ rsp -= 0x18;
    /* 9cecd */ rbx = *(u64*)(g_143850);
    /* 9ced4 */ fn_89800(a0, a1, a2, a3, a4, a5);
    /* 9ced9 */ /* test rax, rax */
    /* 9cedc */ bpl = (((rax & rax) != 0) ? 1 : 0); /* setne */
    /* 9cee0 */ bpl &= *(u8*)(rbx + 0x104);
    /* 9cee7 */ if (/* e */ flags) goto L_9cef0;
    /* 9cee9 */ bpl = *(u8*)(rax + 0xCD);

    L_9cef0:
    /* 9cef0 */ xmm0 = *(f32*)(g_e8648);
    /* 9cef8 */ xmm2 = *(f32*)(rbx + 0xD4C);
    /* 9cf00 */ rsi = rsp;
    /* 9cf03 */ xmm3 = *(f32*)(g_e8754);
    /* 9cf0b */ xmm4 = *(f32*)(rbx + 0xD58);
    /* 9cf13 */ xmm1 = xmm0;
    /* 9cf16 */ xmm5 = *(f32*)(rbx + 0xD54);
    /* 9cf1e */ xmm6 = *(f32*)(rbx + 0xD50);
    /* 9cf26 */ /* asm: xmm1, xmm2 */
    /* 9cf2a */ /* asm: xmm0, xmm4 */
    /* 9cf2e */ /* asm: xmm1, xmm3 */
    /* 9cf32 */ /* asm: xmm0, xmm3 */
    /* 9cf36 */ /* asm: xmm1, xmm2 */
    /* 9cf3a */ /* asm: xmm0, xmm4 */
    /* 9cf3e */ *(f32*)(rsp) = xmm1;
    /* 9cf43 */ xmm1 = 0;
    /* 9cf46 */ xmm2 = xmm1;
    /* 9cf49 */ /* asm: xmm1, xmm5 */
    /* 9cf4d */ *(f32*)(rsp + 0xC) = xmm0;
    /* 9cf53 */ /* asm: xmm2, xmm6 */
    /* 9cf57 */ /* asm: xmm1, xmm3 */
    /* 9cf5b */ /* asm: xmm2, xmm3 */
    /* 9cf5f */ /* asm: xmm1, xmm5 */
    /* 9cf63 */ /* asm: xmm2, xmm6 */
    /* 9cf67 */ *(f32*)(rsp + 0x8) = xmm1;
    /* 9cf6d */ *(f32*)(rsp + 0x4) = xmm2;
    /* 9cf73 */ push(0x4);
    /* 9cf75 */ pop(rdi);
    /* 9cf76 */ fn_90090(a0, a1, a2, a3, a4, a5);
    /* 9cf7b */ /* test bpl, bpl */
    /* 9cf7e */ if (((bpl & bpl) == 0)) goto L_9cf96;
    /* 9cf80 */ rdi = (u64)(rbx + 0x26C0);
    /* 9cf87 */ rdx = rsp;
    /* 9cf8a */ esi ^= esi;
    /* 9cf8c */ *(u64*)(rsp) &= 0x0;
    /* 9cf91 */ fn_89e40(a0, a1, a2, a3, a4, a5);

    L_9cf96:
    /* 9cf96 */ esi ^= esi;
    /* 9cf98 */ rdi = (u64)&str_e800e; /* "##Tooltip_Error" */
    /* 9cf9f */ edx = 0x200016F;
    /* 9cfa4 */ fn_965b0_collapse(a0, a1, a2, a3, a4, a5);
    /* 9cfa9 */ push(0x1);
    /* 9cfab */ pop(rdi);
    /* 9cfac */ ebp = eax;
    /* 9cfae */ fn_8b080_calling_popstylecolor_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 9cfb3 */ /* test bpl, bpl */
    /* 9cfb6 */ if (((bpl & bpl) == 0)) goto L_9cffc;
    /* 9cfb8 */ rax = *(u64*)(rbx + 0x1390);
    /* 9cfbf */ /* cmp *(u16*)(rax + 0xDA), 0x1 */
    /* 9cfc7 */ if ((*(u16*)(rax + 0xDA) != 0x1)) goto L_ext_9d001; /* outside */
    /* 9cfc9 */ rdi = (u64)&str_e801e; /* "MESSAGE FROM DEAR IMGUI" */
    /* 9cfd0 */ fn_bc750(a0, a1, a2, a3, a4, a5);
    /* 9cfd5 */ rdi = *(u64*)(rbx + 0x1390);
    /* 9cfdc */ fn_8ca10(a0, a1, a2, a3, a4, a5);
    /* 9cfe1 */ rdi = *(u64*)(rbx + 0x1390);
    /* 9cfe8 */ fn_8c9c0(a0, a1, a2, a3, a4, a5);
    /* 9cfed */ fn_89ce0(a0, a1, a2, a3, a4, a5);
    /* 9cff2 */ *(f64*)(rbx + 0x26C0) = xmm0;
    /* 9cffa */ goto L_ext_9d001;

    L_9cffc:
    /* 9cffc */ fn_960f0_calling_end_too_many_times(a0, a1, a2, a3, a4, a5);
    /* 9d001 */ rsp += 0x18;
    /* 9d005 */ eax = ebp;
    /* 9d007 */ pop(rbx);
    /* 9d008 */ pop(rbp);
    /* 9d009 */ return rax;
}
