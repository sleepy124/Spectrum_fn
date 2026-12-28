// fn_b8130
// address 0xb8130  size 0x5f  instructions 73
// callers: fn_ca7e0_333
// calls:   fn_87a80, fn_87b90, fn_d59e0
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8130(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8130 */ push(r15);
    /* b8132 */ push(r14);
    /* b8134 */ push(r13);
    /* b8136 */ push(r12);
    /* b8138 */ push(rbp);
    /* b8139 */ ebp = edi;
    /* b813b */ push(rbx);
    /* b813c */ push(rdx);
    /* b813d */ rax = *(u64*)(g_ef650);
    /* b8144 */ r12 = *(u64*)(rax);
    /* b8147 */ eax = *(u32*)(r12 + 0x1EC0);
    /* b814f */ ecx = *(u32*)(r12 + 0x1EC4);
    /* b8157 */ r14 = *(u64*)(r12 + 0x1390);
    /* b815f */ ebx = (u64)(rax + 0x1);
    /* b8162 */ /* cmp ebx, ecx */
    /* b8164 */ if (((s32)ebx <= (s32)ecx)) goto L_ext_b81db; /* outside */
    /* b8166 */ /* test ecx, ecx */
    /* b8168 */ if (((ecx & ecx) != 0)) goto L_b8177;
    /* b816a */ push(0x8);
    /* b816c */ pop(r13);
    /* b816e */ /* cmp ebx, r13d */
    /* b8171 */ if (((s32)ebx >= (s32)r13d)) r13d = ebx;
    /* b8175 */ goto L_ext_b818f;

    L_b8177:
    /* b8177 */ eax = ecx;
    /* b8179 */ push(0x2);
    /* b817b */ pop(rsi);
    /* b817c */ /* sign extend for idiv */
    /* b817d */ /* rax = rdx:rax s/ esi */
    /* b817f */ r13d = (u64)(rax rcx);
    /* b8183 */ /* cmp r13d, ebx */
    /* b8186 */ if (((s32)r13d < (s32)ebx)) r13d = ebx;
    /* b818a */ /* cmp ecx, r13d */
    /* b818d */ if (((s32)ecx >= (s32)r13d)) goto L_ext_b81db; /* outside */
    /* b818f */ rdi = (s32)r13d;
    /* b8192 */ /* asm: rdi, rdi, 0x1c */
    /* b8196 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* b819b */ rsi = *(u64*)(r12 + 0x1EC8);
    /* b81a3 */ /* asm: r15, rax */
    /* b81a5 */ /* test rsi, rsi */
    /* b81a8 */ if (((rsi & rsi) == 0)) goto L_ext_b81cb; /* outside */
    /* b81aa */ rdx = (s32)*(u32*)(r12 + 0x1EC0);
    /* b81b2 */ rdi = r15;
    /* b81b5 */ /* asm: rdx, rdx, 0x1c */
    /* b81b9 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b81be */ rdi = *(u64*)(r12 + 0x1EC8);
    /* b81c6 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* b81cb */ *(u64*)(r12 + 0x1EC8) = r15;
    /* b81d3 */ *(u32*)(r12 + 0x1EC4) = r13d;
    /* b81db */ *(u32*)(r12 + 0x1EC0) = ebx;
    /* b81e3 */ rbx = (s32)ebx;
    /* b81e6 */ eax = *(u32*)(r12 + 0x1D70);
    /* b81ee */ rbx--;
    /* b81f1 */ ecx = *(u32*)(r14 + 0x1A0);
    /* b81f8 */ xmm0 = *(v4f32*)(r12 + 0x1D8C);
    /* b8201 */ /* asm: rbx, rbx, 0x1c */
    /* b8205 */ rbx += *(u64*)(r12 + 0x1EC8);
    /* b820d */ *(u32*)(rbx) = eax;
    /* b820f */ *(u32*)(rbx + 0x4) = ebp;
    /* b8212 */ eax = *(u32*)(r12 + 0x1D74);
    /* b821a */ *(v4f32*)(rbx + 0xC) = xmm0;
    /* b821e */ *(u32*)(rbx + 0x8) = eax;
    /* b8221 */ push(0x1);
    /* b8223 */ pop(rax);
    /* b8224 */ eax <<= cl;
    /* b8226 */ *(u32*)(r14 + 0x1A4) |= eax;
    /* b822d */ pop(rax);
    /* b822e */ pop(rbx);
    /* b822f */ pop(rbp);
    /* b8230 */ pop(r12);
    /* b8232 */ pop(r13);
    /* b8234 */ pop(r14);
    /* b8236 */ pop(r15);
    /* b8238 */ return rax;
}
