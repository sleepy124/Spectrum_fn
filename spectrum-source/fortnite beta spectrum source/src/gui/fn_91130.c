// fn_91130
// address 0x91130  size 0x38  instructions 49
// callers: fn_965b0_collapse, fn_99e40_navupdatewindowing
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91130(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91130 */ push(r13);
    /* 91132 */ push(r12);
    /* 91134 */ r12d = esi;
    /* 91137 */ push(rbp);
    /* 91138 */ rbp = rdi;
    /* 9113b */ push(rbx);
    /* 9113c */ push(rdx);
    /* 9113d */ ecx = *(u32*)(rdi + 0x4);
    /* 91140 */ /* cmp ecx, esi */
    /* 91142 */ if (((s32)ecx >= (s32)esi)) goto L_ext_9119f; /* outside */
    /* 91144 */ /* test ecx, ecx */
    /* 91146 */ if (((ecx & ecx) != 0)) goto L_91152;
    /* 91148 */ push(0x8);
    /* 9114a */ pop(rbx);
    /* 9114b */ /* cmp esi, ebx */
    /* 9114d */ if (((s32)esi >= (s32)ebx)) ebx = esi;
    /* 91150 */ goto L_ext_91168;

    L_91152:
    /* 91152 */ eax = ecx;
    /* 91154 */ push(0x2);
    /* 91156 */ pop(rsi);
    /* 91157 */ /* sign extend for idiv */
    /* 91158 */ /* rax = rdx:rax s/ esi */
    /* 9115a */ ebx = (u64)(rax rcx);
    /* 9115d */ /* cmp ebx, r12d */
    /* 91160 */ if (((s32)ebx < (s32)r12d)) ebx = r12d;
    /* 91164 */ /* cmp ecx, ebx */
    /* 91166 */ if (((s32)ecx >= (s32)ebx)) goto L_ext_9119f; /* outside */
    /* 91168 */ rdi = (s32)ebx;
    /* 9116b */ /* asm: rdi, rdi, 0x78 */
    /* 9116f */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 91174 */ rsi = *(u64*)(rbp + 0x8);
    /* 91178 */ /* asm: r13, rax */
    /* 9117a */ /* test rsi, rsi */
    /* 9117d */ if (((rsi & rsi) == 0)) goto L_ext_91198; /* outside */
    /* 9117f */ rdx = (s32)*(u32*)(rbp);
    /* 91183 */ rdi = r13;
    /* 91186 */ /* asm: rdx, rdx, 0x78 */
    /* 9118a */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 9118f */ rdi = *(u64*)(rbp + 0x8);
    /* 91193 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 91198 */ *(u64*)(rbp + 0x8) = r13;
    /* 9119c */ *(u32*)(rbp + 0x4) = ebx;
    /* 9119f */ *(u32*)(rbp) = r12d;
    /* 911a3 */ pop(rax);
    /* 911a4 */ pop(rbx);
    /* 911a5 */ pop(rbp);
    /* 911a6 */ pop(r12);
    /* 911a8 */ pop(r13);
    /* 911aa */ return rax;
}
