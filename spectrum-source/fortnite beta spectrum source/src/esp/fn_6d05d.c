// fn_6d05d
// address 0x6d05d  size 0x25  instructions 83
// callers: fn_6d958_getskinnedmeshcomponentsforparttype, fn_6e7f2
// calls:   fn_6f366
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6d05d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6d05d */ push(r14);
    /* 6d05f */ ecx ^= ecx;
    /* 6d061 */ push(r13);
    /* 6d063 */ push(r12);
    /* 6d065 */ push(rbp);
    /* 6d066 */ push(rbx);
    /* 6d067 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6d06c */ /* asm: rbx, rax */

    L_6d06e:
    /* 6d06e */ /* cmp rcx, 0x11 */
    /* 6d072 */ if ((rcx == 0x11)) goto L_6d07b;
    /* 6d074 */ rax = *(u64*)(rbx rcx * 8 + 0x38);
    /* 6d079 */ goto L_ext_6d082;

    L_6d07b:
    /* 6d07b */ rax = *(u64*)(rbx + 0xC0);
    /* 6d082 */ /* cmp rax, rsi */
    /* 6d085 */ if ((rax == rsi)) goto L_ext_6d092; /* outside */
    /* 6d087 */ rcx++;
    /* 6d08a */ /* cmp rcx, 0x12 */
    /* 6d08e */ if ((rcx != 0x12)) goto L_6d06e;
    /* 6d090 */ goto L_ext_6d099;
    /* 6d092 */ ebp = ecx;
    /* 6d094 */ /* test rbx, rbx */
    /* 6d097 */ if (((rbx & rbx) != 0)) goto L_ext_6d0b7; /* outside */
    /* 6d099 */ rax = (u64)&g_3d810;
    /* 6d0a0 */ rax = *(u64*)(rax + 0xAF10);
    /* 6d0a7 */ pop(rbx);
    /* 6d0a8 */ pop(rbp);
    /* 6d0a9 */ pop(r12);
    /* 6d0ab */ rax += 0x2029BDC;
    /* 6d0b1 */ pop(r13);
    /* 6d0b3 */ pop(r14);
    /* 6d0b5 */ /* jmp rax */
    /* 6d0b7 */ ecx = *(u32*)(rdi + 0xC);
    /* 6d0ba */ rax = rdi;
    /* 6d0bd */ r9 = *(u64*)(rdi + 0x5D0);
    /* 6d0c4 */ rax >>= 0x4;
    /* 6d0c8 */ r8 = *(u64*)(rdi + 0x5D8);
    /* 6d0cf */ eax ^= ecx;
    /* 6d0d1 */ /* asm: r12d, eax */
    /* 6d0d3 */ r12d &= 0x3F;
    /* 6d0d7 */ /* asm: rdx, r12, 0x48 */
    /* 6d0db */ rdx += rbx;
    /* 6d0de */ /* cmp *(u64*)(rdx + 0xD5A8), rdi */
    /* 6d0e5 */ if ((*(u64*)(rdx + 0xD5A8) != rdi)) goto L_ext_6d101; /* outside */
    /* 6d0e7 */ /* cmp *(u32*)(rdx + 0xD5C0), ecx */
    /* 6d0ed */ if ((*(u32*)(rdx + 0xD5C0) != ecx)) goto L_ext_6d101; /* outside */
    /* 6d0ef */ /* cmp *(u64*)(rdx + 0xD5B0), r9 */
    /* 6d0f6 */ if ((*(u64*)(rdx + 0xD5B0) != r9)) goto L_ext_6d101; /* outside */
    /* 6d0f8 */ /* cmp *(u64*)(rdx + 0xD5B8), r8 */
    /* 6d0ff */ if ((*(u64*)(rdx + 0xD5B8) == r8)) goto L_ext_6d12c; /* outside */
    /* 6d101 */ /* asm: rdx, r12, 0x48 */
    /* 6d105 */ *(u64*)(rbx rdx + 0xD5A8) = rdi;
    /* 6d10d */ *(u32*)(rbx rdx + 0xD5C0) = ecx;
    /* 6d114 */ *(u64*)(rbx rdx + 0xD5B0) = r9;
    /* 6d11c */ *(u64*)(rbx rdx + 0xD5B8) = r8;
    /* 6d124 */ *(u32*)(rbx rdx + 0xD5C4) &= 0x0;
    /* 6d12c */ /* asm: r13, r12, 0x48 */
    /* 6d130 */ push(0x1);
    /* 6d132 */ ecx = ebp;
    /* 6d134 */ pop(r14);
    /* 6d136 */ r14d <<= cl;
    /* 6d139 */ /* test *(u32*)(rbx r13 + 0xD5C4), r14d */
    /* 6d141 */ if (((*(u32*)(rbx r13 + 0xD5C4) & r14d) != 0)) goto L_ext_6d17b; /* outside */
    /* 6d143 */ rax = (u64)&g_3d810;
    /* 6d14a */ rax = *(u64*)(rax + 0xAF10);
    /* 6d151 */ rax += 0x2029BDC;
    /* 6d157 */ call rax;
    /* 6d159 */ /* cmp eax, 0x7FFF */
    /* 6d15e */ if (((s32)eax > (s32)0x7FFF)) goto L_ext_6d18e; /* outside */
    /* 6d160 */ /* asm: rcx, r12, 0x24 */
    /* 6d164 */ edx = ebp;
    /* 6d166 */ rdx = (u64)(rdx rcx + 0x6AE0);
    /* 6d16e */ *(u16*)(rbx rdx * 2 + 0x8) = ax;
    /* 6d173 */ *(u32*)(rbx r13 + 0xD5C4) |= r14d;
    /* 6d17b */ /* asm: rax, r12, 0x24 */
    /* 6d17f */ ecx = ebp;
    /* 6d181 */ rax = (u64)(rcx rax + 0x6AE0);
    /* 6d189 */ eax = (s16)*(u16*)(rbx rax * 2 + 0x8);
    /* 6d18e */ pop(rbx);
    /* 6d18f */ pop(rbp);
    /* 6d190 */ pop(r12);
    /* 6d192 */ pop(r13);
    /* 6d194 */ pop(r14);
    /* 6d196 */ return rax;
}
