// fn_df031
// address 0xdf031  size 0x164  instructions 82
// callers: (none)
// global g_107e68 (width 8)
// global g_107f58 (width 16)
// global g_141980 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_df031(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* df031 */ rsp -= 0x50;
    /* df035 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* df03a */ push(0x6);
    /* df03c */ rdi = rbx;
    /* df03f */ pop(rcx);
    /* df040 */ /* asm: r12, rax */
    /* df042 */ eax ^= eax;
    /* df044 */ /* asm: dword ptr [rdi], eax */
    /* df046 */ /* test r12, r12 */
    /* df049 */ if (((r12 & r12) == 0)) goto L_df186;
    /* df04f */ rax = *(u64*)(r12 + 0xAD48);
    /* df057 */ /* test rax, rax */
    /* df05a */ if (((rax & rax) == 0)) goto L_df186;
    /* df060 */ r14d = *(u32*)(r12 + 0xAD50);
    /* df068 */ rdx = rbp;
    /* df06b */ rsi = r13;
    /* df06e */ rdi = rbx;
    /* df071 */ *(u32*)(r12 + 0xAD50) = 0x1;
    /* df07d */ call rax;
    /* df07f */ *(u32*)(r12 + 0xAD50) = r14d;
    /* df087 */ /* test r14d, r14d */
    /* df08a */ if (((r14d & r14d) != 0)) goto L_df186;
    /* df090 */ /* test rbp, rbp */
    /* df093 */ if (((rbp & rbp) == 0)) goto L_df186;
    /* df099 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* df09e */ /* test eax, eax */
    /* df0a0 */ if (((eax & eax) != 0)) goto L_df186;
    /* df0a6 */ /* cmp *(u32*)(r12 + 0x28), 0x0 */
    /* df0ac */ if ((*(u32*)(r12 + 0x28) == 0x0)) goto L_df186;
    /* df0b2 */ rax = *(u64*)(g_141980);
    /* df0b9 */ /* cmp *(u8*)(rax), 0x0 */
    /* df0bc */ if ((*(u8*)(rax) == 0x0)) goto L_df186;
    /* df0c2 */ xmm0 = *(v4f32*)(rbx);
    /* df0c5 */ rsp -= 0x20;
    /* df0c9 */ *(v4f32*)(rsp) = xmm0;
    /* df0cd */ rax = *(u64*)(rbx + 0x10);
    /* df0d1 */ *(u64*)(rsp + 0x10) = rax;
    /* df0d6 */ fn_d8770(a0, a1, a2, a3, a4, a5);
    /* df0db */ rsp += 0x20;
    /* df0df */ /* test al, al */
    /* df0e1 */ if (((al & al) == 0)) goto L_df186;
    /* df0e7 */ rdx = (u64)(rsp + 0x20);
    /* df0ec */ rsi = (u64)(rsp + 0x8);
    /* df0f1 */ rdi = r13;
    /* df0f4 */ fn_da6f0(a0, a1, a2, a3, a4, a5);
    /* df0f9 */ /* test al, al */
    /* df0fb */ if (((al & al) == 0)) goto L_df186;
    /* df101 */ xmm5 = *(f64*)(rsp + 0x20);
    /* df107 */ xmm4 = *(f64*)(rsp + 0x28);
    /* df10d */ rsp -= 0x20;
    /* df111 */ xmm3 = *(f64*)(rsp + 0x50);
    /* df117 */ /* asm: xmm5, qword ptr [rbx] */
    /* df11b */ /* asm: xmm4, qword ptr [rbx + 8] */
    /* df120 */ /* asm: xmm3, qword ptr [rbx + 0x10] */
    /* df125 */ *(f64*)(rsp + 0x58) = xmm5;
    /* df12b */ *(f64*)(rsp + 0x60) = xmm4;
    /* df131 */ *(f64*)(rsp + 0x68) = xmm3;
    /* df137 */ rax = *(u64*)(rsp + 0x68);
    /* df13c */ xmm0 = *(v4f32*)(rsp + 0x58);
    /* df141 */ *(u64*)(rsp + 0x10) = rax;
    /* df146 */ *(v4f32*)(rsp) = xmm0;
    /* df14a */ fn_d9650(a0, a1, a2, a3, a4, a5);
    /* df14f */ rsp += 0x20;
    /* df153 */ /* asm: xmm0, xmmword ptr [rip + 0x28dfd] */
    /* df15b */ if (/* be */ flags) goto L_df186;
    /* df15d */ xmm1 = *(f64*)(g_107e68);
    /* df165 */ /* asm: xmm1, xmm0 */
    /* df169 */ if (/* be */ flags) goto L_df186;
    /* df16b */ /* asm: xmm5, xmm0 */
    /* df16f */ /* asm: xmm4, xmm0 */
    /* df173 */ *(f64*)(rbp) = xmm5;
    /* df178 */ /* asm: xmm3, xmm0 */
    /* df17c */ *(f64*)(rbp + 0x8) = xmm4;
    /* df181 */ *(f64*)(rbp + 0x10) = xmm3;

    L_df186:
    /* df186 */ rsp += 0x50;
    /* df18a */ /* asm: rbx, rax */
    /* df18c */ pop(rbx);
    /* df18d */ pop(rbp);
    /* df18e */ pop(r12);
    /* df190 */ pop(r13);
    /* df192 */ pop(r14);
    /* df194 */ return rax;
}
