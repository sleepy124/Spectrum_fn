// fn_dd180
// address 0xdd180  size 0x81  instructions 37
// callers: fn_ddf90, fn_df920_advanced_tabs
// calls:   fn_dd120
// global g_dfd090 (width 8)
// global g_dfd094 (width 4)
// global g_dfd098 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dd180(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dd180 */ fn_dd120(a0, a1, a2, a3, a4, a5);
    /* dd185 */ r9 = rdi;
    /* dd188 */ rdx = (s32)*(u32*)(g_dfd098);
    /* dd18f */ rcx = (u64)&g_dfd090;
    /* dd196 */ /* cmp eax, -0x1 */
    /* dd199 */ if ((eax == -0x1)) goto L_dd1dc;
    /* dd19b */ r8d = (u64)(rax + 0x1);
    /* dd19f */ eax = eax;
    /* dd1a1 */ r9 = (u64)(rcx + 0x28);
    /* dd1a5 */ /* asm: rax, rax, 0x84 */
    /* dd1ac */ rax += rcx;

    L_dd1af:
    /* dd1af */ /* cmp edx, r8d */
    /* dd1b2 */ if (((s32)edx <= (s32)r8d)) goto L_dd1d2;
    /* dd1b4 */ /* asm: rsi, r8, 0x84 */
    /* dd1bb */ rax += 0x84;
    /* dd1c1 */ push(0x21);
    /* dd1c3 */ r8++;
    /* dd1c6 */ rdi = (u64)(rax - 0x5C);
    /* dd1ca */ pop(rcx);
    /* dd1cb */ rsi += r9;
    /* dd1ce */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* dd1d0 */ goto L_dd1af;

    L_dd1d2:
    /* dd1d2 */ edx--;
    /* dd1d4 */ *(u32*)(g_dfd098) = edx;
    /* dd1da */ goto L_ext_dd201;

    L_dd1dc:
    /* dd1dc */ /* cmp edx, 0x3FF */
    /* dd1e2 */ if (((s32)edx > (s32)0x3FF)) goto L_ext_dd201; /* outside */
    /* dd1e4 */ eax = (u64)(rdx + 0x1);
    /* dd1e7 */ push(0x21);
    /* dd1e9 */ rsi = r9;
    /* dd1ec */ /* asm: rdx, rdx, 0x84 */
    /* dd1f3 */ *(u32*)(g_dfd098) = eax;
    /* dd1f9 */ rdi = (u64)(rcx rdx + 0x28);
    /* dd1fe */ pop(rcx);
    /* dd1ff */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* dd201 */ *(u32*)(g_dfd094) = 0x1;
    /* dd20b */ return rax;
}
