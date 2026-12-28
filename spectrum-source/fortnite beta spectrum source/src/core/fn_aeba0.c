// fn_aeba0
// address 0xaeba0  size 0x1a1  instructions 91
// callers: fn_b5ff8
// calls:   fn_aea90
// global g_ef5f0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_aeba0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* aeba0 */ r10 = rdi;
    /* aeba3 */ /* cmp *(u16*)(rdi + 0x78), 0x0 */
    /* aeba8 */ if ((*(u16*)(rdi + 0x78) != 0x0)) goto L_aed03;
    /* aebae */ r11w = *(u16*)(rdi + 0x212);
    /* aebb6 */ /* cmp r11w, -0x1 */
    /* aebbb */ if ((r11w == -0x1)) goto L_aebd9;
    /* aebbd */ xmm0 = *(f32*)(rdi + 0xDC);
    /* aebc5 */ /* asm: xmm0, dword ptr [rip + 0x40a24] */
    /* aebcc */ if (/* p */ flags) goto L_aebd0;
    /* aebce */ if (/* e */ flags) goto L_aebd9;

    L_aebd0:
    /* aebd0 */ edi = (s16)r11w;
    /* aebd4 */ fn_aea90(a0, a1, a2, a3, a4, a5);

    L_aebd9:
    /* aebd9 */ edi = (s16)*(u16*)(r10 + 0x210);
    /* aebe1 */ *(u16*)(r10 + 0x214) = r11w;
    /* aebe9 */ *(u32*)(r10 + 0xDC) = 0x7F7FFFFF;
    /* aebf4 */ *(u16*)(r10 + 0x212) |= 0xFFFF;
    /* aebfd */ /* cmp di, -0x1 */
    /* aec01 */ if ((di == -0x1)) goto L_aec22;
    /* aec03 */ rax = (s16)di;
    /* aec07 */ /* asm: rax, rax, 0x74 */
    /* aec0b */ rax += *(u64*)(r10 + 0x18);
    /* aec0f */ xmm0 = *(f32*)(rax + 0x14);
    /* aec14 */ fn_aea90(a0, a1, a2, a3, a4, a5);
    /* aec19 */ *(u16*)(r10 + 0x210) |= 0xFFFF;

    L_aec22:
    /* aec22 */ /* cmp *(u16*)(r10 + 0x216), -0x1 */
    /* aec2b */ if ((*(u16*)(r10 + 0x216) != -0x1)) goto L_aec41;
    /* aec2d */ /* cmp *(u16*)(r10 + 0x218), -0x1 */
    /* aec36 */ if ((*(u16*)(r10 + 0x218) == -0x1)) goto L_aec41;
    /* aec38 */ *(u16*)(r10 + 0x218) |= 0xFFFF;

    L_aec41:
    /* aec41 */ rax = (s16)*(u16*)(r10 + 0x218);
    /* aec49 */ *(u16*)(r10 + 0x216) |= 0xFFFF;
    /* aec52 */ /* cmp ax, -0x1 */
    /* aec56 */ if ((ax == -0x1)) goto L_aed03;
    /* aec5c */ di = *(u16*)(r10 + 0x21A);
    /* aec64 */ /* test di, di */
    /* aec67 */ if (((di & di) == 0)) goto L_aed03;
    /* aec6d */ /* asm: rax, rax, 0x74 */
    /* aec71 */ rsi = *(u64*)(r10 + 0x18);
    /* aec75 */ r8d = (s16)di;
    /* aec79 */ rax += rsi;
    /* aec7c */ /* cmp di, -0x1 */
    /* aec80 */ edx = *(u32*)(rax + 0x5C);
    /* aec83 */ if (/* e */ flags) dx = *(u16*)(rax + 0x5A);
    /* aec88 */ ecx = (s16)*(u16*)(rax + 0x56);
    /* aec8c */ rdx = (s16)dx;
    /* aec90 */ /* asm: rdx, rdx, 0x74 */
    /* aec94 */ edx = (s16)*(u16*)(rsi rdx + 0x56);
    /* aec99 */ *(u16*)(rax + 0x56) = dx;
    /* aec9d */ eax = (u64)(r8 rcx);
    /* aeca1 */ rcx = (s16)di;
    /* aeca5 */ edx += r8d;
    /* aeca8 */ r9 = (u64)(rcx rcx);
    /* aecac */ rcx = (s32)eax;
    /* aecaf */ rcx += rcx;

    L_aecb2:
    /* aecb2 */ /* cmp edx, eax */
    /* aecb4 */ if ((edx == eax)) goto L_aecd1;
    /* aecb6 */ r11 = *(u64*)(r10 + 0x28);
    /* aecba */ eax += r8d;
    /* aecbd */ r11 = (s16)*(u16*)(r11 rcx);
    /* aecc2 */ rcx += r9;
    /* aecc5 */ /* asm: r11, r11, 0x74 */
    /* aecc9 */ *(u16*)(rsi r11 + 0x56) -= di;
    /* aeccf */ goto L_aecb2;

    L_aecd1:
    /* aecd1 */ edx = *(u32*)(r10 + 0x6C);
    /* aecd5 */ eax ^= eax;

    L_aecd7:
    /* aecd7 */ /* cmp edx, eax */
    /* aecd9 */ if (((s32)edx <= (s32)eax)) goto L_aecf2;
    /* aecdb */ /* asm: rcx, rax, 0x74 */
    /* aecdf */ rdi = (s16)*(u16*)(rsi rcx + 0x56);
    /* aece5 */ rcx = *(u64*)(r10 + 0x28);
    /* aece9 */ *(u16*)(rcx rdi * 2) = ax;
    /* aeced */ rax++;
    /* aecf0 */ goto L_aecd7;

    L_aecf2:
    /* aecf2 */ *(u8*)(r10 + 0x23F) = 0x1;
    /* aecfa */ *(u16*)(r10 + 0x21A) &= 0x0;

    L_aed03:
    /* aed03 */ /* cmp *(u8*)(r10 + 0x242), 0x0 */
    /* aed0b */ if ((*(u8*)(r10 + 0x242) == 0x0)) goto L_aed40;
    /* aed0d */ ecx = *(u32*)(r10 + 0x6C);
    /* aed11 */ eax ^= eax;

    L_aed13:
    /* aed13 */ /* cmp ecx, eax */
    /* aed15 */ if (((s32)ecx <= (s32)eax)) goto L_aed30;
    /* aed17 */ /* asm: rdx, rax, 0x74 */
    /* aed1b */ rdx += *(u64*)(r10 + 0x18);
    /* aed1f */ *(u16*)(rdx + 0x56) = ax;
    /* aed23 */ rdx = *(u64*)(r10 + 0x28);
    /* aed27 */ *(u16*)(rdx rax * 2) = ax;
    /* aed2b */ rax++;
    /* aed2e */ goto L_aed13;

    L_aed30:
    /* aed30 */ *(u8*)(r10 + 0x242) = 0x0;
    /* aed38 */ *(u8*)(r10 + 0x23F) = 0x1;

    L_aed40:
    /* aed40 */ return rax;
}
