// fn_6fcb0
// address 0x6fcb0  size 0x98  instructions 57
// callers: fn_70090_data_goldhen_spectrum_config_02d
// calls:   fn_6fc30
// global g_78b50 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6fcb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6fcb0 */ /* cmp *(u32*)(rdi), 0x46435053 */
    /* 6fcb6 */ if ((*(u32*)(rdi) != 0x46435053)) goto L_6fcc1;
    /* 6fcb8 */ /* cmp *(u32*)(rdi + 0x4), 0x31303047 */
    /* 6fcbf */ if ((*(u32*)(rdi + 0x4) == 0x31303047)) goto L_6fcc4;

    L_6fcc1:
    /* 6fcc1 */ eax ^= eax;
    /* 6fcc3 */ return rax;

    L_6fcc4:
    /* 6fcc4 */ /* cmp *(u32*)(rdi + 0x8), 0x1 */
    /* 6fcc8 */ if ((*(u32*)(rdi + 0x8) != 0x1)) goto L_6fcc1;
    /* 6fcca */ /* cmp *(u32*)(rdi + 0xC), 0x658 */
    /* 6fcd1 */ if ((*(u32*)(rdi + 0xC) != 0x658)) goto L_6fcc1;
    /* 6fcd3 */ /* cmp *(u32*)(rdi + 0x10), 0x5E */
    /* 6fcd7 */ if ((*(u32*)(rdi + 0x10) != 0x5E)) goto L_6fcc1;
    /* 6fcd9 */ /* cmp *(u32*)(rdi + 0x14), 0x5D99796D */
    /* 6fce0 */ if ((*(u32*)(rdi + 0x14) != 0x5D99796D)) goto L_6fcc1;
    /* 6fce2 */ /* cmp *(u32*)(rdi + 0x1C), 0x0 */
    /* 6fce6 */ if ((*(u32*)(rdi + 0x1C) != 0x0)) goto L_6fcc1;
    /* 6fce8 */ r10d = *(u32*)(rdi + 0x18);
    /* 6fcec */ r9 = rdi;
    /* 6fcef */ esi = 0x638;
    /* 6fcf4 */ rdi = (u64)(rdi + 0x20);
    /* 6fcf8 */ fn_6fc30(a0, a1, a2, a3, a4, a5);
    /* 6fcfd */ /* cmp r10d, eax */
    /* 6fd00 */ if ((r10d != eax)) goto L_6fcc1;
    /* 6fd02 */ rax = (u64)&g_78b50;
    /* 6fd09 */ ecx ^= ecx;

    L_6fd0b:
    /* 6fd0b */ rdx = *(u64*)(r9 rcx * 8 + 0x20);
    /* 6fd10 */ rsi = (s32)*(u32*)(rax + 0xC);
    /* 6fd14 */ /* cmp *(u8*)(rax + 0x5), 0x2 */
    /* 6fd18 */ if ((*(u8*)(rax + 0x5) != 0x2)) goto L_6fd36;
    /* 6fd1a */ /* asm: xmm1, esi */
    /* 6fd1e */ xmm0 = rdx;
    /* 6fd23 */ /* asm: xmm0, xmm1 */
    /* 6fd27 */ if (/* b */ flags) goto L_6fcc1;
    /* 6fd29 */ /* asm: xmm1, dword ptr [rax + 0x10] */
    /* 6fd2e */ /* asm: xmm1, xmm0 */
    /* 6fd32 */ if (/* ae */ flags) goto L_ext_6fd48; /* outside */
    /* 6fd34 */ goto L_6fcc1;

    L_6fd36:
    /* 6fd36 */ /* cmp rdx, rsi */
    /* 6fd39 */ if (((s64)rdx < (s64)rsi)) goto L_6fcc1;
    /* 6fd3b */ rsi = (s32)*(u32*)(rax + 0x10);
    /* 6fd3f */ /* cmp rdx, rsi */
    /* 6fd42 */ if (((s64)rdx > (s64)rsi)) goto L_6fcc1;
    /* 6fd48 */ rcx++;
    /* 6fd4b */ rax += 0x18;
    /* 6fd4f */ /* cmp rcx, 0x5E */
    /* 6fd53 */ if ((rcx != 0x5E)) goto L_6fd0b;
    /* 6fd55 */ rax = (u64)(r9 + 0x387);
    /* 6fd5c */ rdx = (u64)(r9 + 0x657);
    /* 6fd63 */ /* cmp *(u8*)(rax), 0x0 */
    /* 6fd66 */ if ((*(u8*)(rax) != 0x0)) goto L_6fcc1;
    /* 6fd6c */ rax += 0x78;
    /* 6fd70 */ /* cmp rax, rdx */
    /* 6fd73 */ if ((rax != rdx)) goto L_ext_6fd63; /* outside */
    /* 6fd75 */ eax ^= eax;
    /* 6fd77 */ /* cmp *(u8*)(r9 + 0x657), 0x0 */
    /* 6fd7f */ al = ((*(u8*)(r9 + 0x657) == 0x0) ? 1 : 0); /* sete */
    /* 6fd82 */ return rax;
}
