// fn_bc330
// address 0xbc330  size 0x42  instructions 15
// callers: fn_b0270_missing_text, fn_be730_h_3f_s_3f_v, fn_c9390_3ff_3ff_3ff_3ff, fn_d1c30_previewing_picker
// global g_ef650 (width 8)
// global g_efb48 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bc330(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bc330 */ rax = *(u64*)(g_ef650);
    /* bc337 */ rax = *(u64*)(rax);
    /* bc33a */ rax = *(u64*)(rax + 0x1390);
    /* bc341 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* bc348 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_bc371;
    /* bc34a */ edx = *(u32*)(rax + 0x1CC);
    /* bc350 */ edx = -edx;
    /* bc352 */ /* asm: edi, edi */
    /* bc354 */ edi += 0x2;
    /* bc357 */ /* cmp *(u64*)(rax + 0x1C0), 0x0 */
    /* bc35f */ if ((*(u64*)(rax + 0x1C0) == 0x0)) goto L_bc364;
    /* bc361 */ edi |= 0x4;

    L_bc364:
    /* bc364 */ xmm0 = *(f32*)(g_efb48);
    /* bc36c */ goto L_ext_bc0e0;

    L_bc371:
    /* bc371 */ return rax;
}
