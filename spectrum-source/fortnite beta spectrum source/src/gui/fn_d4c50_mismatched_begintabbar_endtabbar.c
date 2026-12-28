// fn_d4c50_mismatched_begintabbar_endtabbar
// address 0xd4c50  size 0x9f  instructions 76
// callers: fn_95f00_missing_endmultiselect
// calls:   fn_8b340_calling_popid_too_many_times, fn_d3eb0
// str 0xefa4e "Mismatched BeginTabBar()/EndTabBar()!"
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d4c50_mismatched_begintabbar_endtabbar(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d4c50 */ push(r13);
    /* d4c52 */ push(r12);
    /* d4c54 */ push(rbp);
    /* d4c55 */ push(rbx);
    /* d4c56 */ push(rcx);
    /* d4c57 */ rbx = *(u64*)(g_ef650);
    /* d4c5e */ r12 = *(u64*)(rbx);
    /* d4c61 */ r13 = *(u64*)(r12 + 0x1390);
    /* d4c69 */ /* cmp *(u8*)(r13 + 0xD1), 0x0 */
    /* d4c71 */ if ((*(u8*)(r13 + 0xD1) != 0x0)) goto L_ext_d4d70; /* outside */
    /* d4c77 */ rbp = *(u64*)(r12 + 0x2230);
    /* d4c7f */ /* test rbp, rbp */
    /* d4c82 */ if (((rbp & rbp) != 0)) goto L_d4c97;
    /* d4c84 */ pop(rdx);
    /* d4c85 */ rdi = (u64)&str_efa4e; /* "Mismatched BeginTabBar()/EndTabBar()!" */
    /* d4c8c */ pop(rbx);
    /* d4c8d */ pop(rbp);
    /* d4c8e */ pop(r12);
    /* d4c90 */ pop(r13);
    /* d4c92 */ return fn_8af50(a0, a1, a2, a3, a4, a5); /* tail */

    L_d4c97:
    /* d4c97 */ /* cmp *(u8*)(rbp + 0x7B), 0x0 */
    /* d4c9b */ if ((*(u8*)(rbp + 0x7B) == 0x0)) goto L_d4ca5;
    /* d4c9d */ rdi = rbp;
    /* d4ca0 */ fn_d3eb0(a0, a1, a2, a3, a4, a5);

    L_d4ca5:
    /* d4ca5 */ xmm0 = *(f32*)(rbp + 0x40);
    /* d4caa */ /* cmp *(u8*)(rbp + 0x7C), 0x0 */
    /* d4cae */ if ((*(u8*)(rbp + 0x7C) != 0x0)) goto L_d4cc5;
    /* d4cb0 */ eax = *(u32*)(rbp + 0x30);
    /* d4cb3 */ eax++;
    /* d4cb5 */ /* cmp eax, *(u32*)(r12 + 0x12D8) */
    /* d4cbd */ if (((s32)eax < (s32)*(u32*)(r12 + 0x12D8))) goto L_d4cc5;
    /* d4cbf */ /* cmp *(u32*)(rbp + 0x28), 0x0 */
    /* d4cc3 */ if ((*(u32*)(rbp + 0x28) != 0x0)) goto L_d4cea;

    L_d4cc5:
    /* d4cc5 */ xmm2 = *(f32*)(r13 + 0x11C);
    /* d4cce */ xmm1 = *(f32*)(rbp + 0x44);
    /* d4cd3 */ /* asm: xmm2, xmm0 */
    /* d4cd7 */ /* asm: xmm2, xmm1 */
    /* d4cda */ if (/* b */ flags) goto L_d4cdf;
    /* d4cdc */ xmm1 = xmm2;

    L_d4cdf:
    /* d4cdf */ /* asm: xmm0, xmm1 */
    /* d4ce3 */ *(f32*)(rbp + 0x44) = xmm1;
    /* d4ce8 */ goto L_ext_d4cef;

    L_d4cea:
    /* d4cea */ /* asm: xmm0, dword ptr [rbp + 0x48] */
    /* d4cef */ /* cmp *(u8*)(rbp + 0x7A), 0x1 */
    /* d4cf3 */ if (((s8)*(u8*)(rbp + 0x7A) > (s8)0x1)) goto L_ext_d4d00; /* outside */
    /* d4cf5 */ *(f32*)(r13 + 0x11C) = xmm0;
    /* d4cfe */ goto L_ext_d4d0e;
    /* d4d00 */ rax = *(u64*)(rbp + 0x90);
    /* d4d07 */ *(u64*)(r13 + 0x118) = rax;
    /* d4d0e */ *(u16*)(rbp + 0x80) |= 0xFFFF;
    /* d4d16 */ /* test *(u8*)(rbp + 0x1A), 0x10 */
    /* d4d1a */ if (((*(u8*)(rbp + 0x1A) & 0x10) != 0)) goto L_ext_d4d21; /* outside */
    /* d4d1c */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* d4d21 */ eax = *(u32*)(r12 + 0x2260);
    /* d4d29 */ edx = 0x0;
    /* d4d2e */ eax--;
    /* d4d30 */ *(u32*)(r12 + 0x2260) = eax;
    /* d4d38 */ if (/* e */ flags) goto L_ext_d4d68; /* outside */
    /* d4d3a */ rax = (s64)eax;
    /* d4d3c */ rax--;
    /* d4d3f */ rax <<= 0x4;
    /* d4d43 */ rax += *(u64*)(r12 + 0x2268);
    /* d4d4b */ rdx = *(u64*)(rax);
    /* d4d4e */ /* test rdx, rdx */
    /* d4d51 */ if (((rdx & rdx) != 0)) goto L_ext_d4d68; /* outside */
    /* d4d53 */ rcx = *(u64*)(rbx);
    /* d4d56 */ rdx = (s32)*(u32*)(rax + 0x8);
    /* d4d5a */ /* asm: rdx, rdx, 0xa8 */
    /* d4d61 */ rdx += *(u64*)(rcx + 0x2240);
    /* d4d68 */ *(u64*)(r12 + 0x2230) = rdx;
    /* d4d70 */ pop(rax);
    /* d4d71 */ pop(rbx);
    /* d4d72 */ pop(rbp);
    /* d4d73 */ pop(r12);
    /* d4d75 */ pop(r13);
    /* d4d77 */ return rax;
}
