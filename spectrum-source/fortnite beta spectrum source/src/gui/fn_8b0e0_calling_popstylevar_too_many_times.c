// fn_8b0e0_calling_popstylevar_too_many_times
// address 0x8b0e0  size 0x9a  instructions 38
// callers: fn_95f00_missing_endmultiselect, fn_9cbc0_s_s_08x, fn_9d410_missing_text, fn_bcc30_combo_02d, fn_c0c20, fn_c3dc0, fn_ca290
// calls:   fn_8af50
// str 0xe7bf7 "Calling PopStyleVar() too many times!"
// global g_e8dd0 (width 8)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b0e0_calling_popstylevar_too_many_times(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b0e0 */ push(rbx);
    /* 8b0e1 */ rbx = *(u64*)(g_143850);
    /* 8b0e8 */ /* cmp *(u32*)(rbx + 0x1E50), edi */
    /* 8b0ee */ if (((s32)*(u32*)(rbx + 0x1E50) >= (s32)edi)) goto L_8b102;
    /* 8b0f0 */ rdi = (u64)&str_e7bf7; /* "Calling PopStyleVar() too many times!" */
    /* 8b0f7 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 8b0fc */ edi = *(u32*)(rbx + 0x1E50);

    L_8b102:
    /* 8b102 */ rcx = (u64)&g_e8dd0;

    L_8b109:
    /* 8b109 */ /* test edi, edi */
    /* 8b10b */ if (((edi & edi) /* le */)) goto L_8b178;
    /* 8b10d */ rax = (s32)*(u32*)(rbx + 0x1E50);
    /* 8b114 */ rdx = rax;
    /* 8b117 */ rax--;
    /* 8b11a */ /* asm: rax, rax, 0xc */
    /* 8b11e */ rax += *(u64*)(rbx + 0x1E58);
    /* 8b125 */ r8 = (s32)*(u32*)(rax);
    /* 8b128 */ /* cmp *(u8*)(rcx r8 * 4 + 0x1), 0x8 */
    /* 8b12e */ if ((*(u8*)(rcx r8 * 4 + 0x1) != 0x8)) goto L_8b16c;
    /* 8b130 */ esi = (u16)*(u16*)(rcx r8 * 4 + 0x2);
    /* 8b136 */ r8b = *(u8*)(rcx r8 * 4);
    /* 8b13a */ rsi = (u64)(rbx rsi + 0xC10);
    /* 8b142 */ /* cmp r8b, 0x1 */
    /* 8b146 */ if ((r8b != 0x1)) goto L_8b153;
    /* 8b148 */ xmm0 = *(f32*)(rax + 0x4);
    /* 8b14d */ *(f32*)(rsi) = xmm0;
    /* 8b151 */ goto L_8b16c;

    L_8b153:
    /* 8b153 */ /* cmp r8b, 0x2 */
    /* 8b157 */ if ((r8b != 0x2)) goto L_8b16c;
    /* 8b159 */ xmm0 = *(f32*)(rax + 0x4);
    /* 8b15e */ *(f32*)(rsi) = xmm0;
    /* 8b162 */ xmm0 = *(f32*)(rax + 0x8);
    /* 8b167 */ *(f32*)(rsi + 0x4) = xmm0;

    L_8b16c:
    /* 8b16c */ edx--;
    /* 8b16e */ edi--;
    /* 8b170 */ *(u32*)(rbx + 0x1E50) = edx;
    /* 8b176 */ goto L_8b109;

    L_8b178:
    /* 8b178 */ pop(rbx);
    /* 8b179 */ return rax;
}
