// fn_a6270
// address 0xa6270  size 0x38  instructions 49
// callers: fn_a62f0, fn_aa3c0
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a6270(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a6270 */ push(r13);
    /* a6272 */ push(r12);
    /* a6274 */ r12d = esi;
    /* a6277 */ push(rbp);
    /* a6278 */ rbp = rdi;
    /* a627b */ push(rbx);
    /* a627c */ push(rdx);
    /* a627d */ ecx = *(u32*)(rdi + 0x4);
    /* a6280 */ /* cmp ecx, esi */
    /* a6282 */ if (((s32)ecx >= (s32)esi)) goto L_ext_a62df; /* outside */
    /* a6284 */ /* test ecx, ecx */
    /* a6286 */ if (((ecx & ecx) != 0)) goto L_a6292;
    /* a6288 */ push(0x8);
    /* a628a */ pop(rbx);
    /* a628b */ /* cmp esi, ebx */
    /* a628d */ if (((s32)esi >= (s32)ebx)) ebx = esi;
    /* a6290 */ goto L_ext_a62a8;

    L_a6292:
    /* a6292 */ eax = ecx;
    /* a6294 */ push(0x2);
    /* a6296 */ pop(rsi);
    /* a6297 */ /* sign extend for idiv */
    /* a6298 */ /* rax = rdx:rax s/ esi */
    /* a629a */ ebx = (u64)(rax rcx);
    /* a629d */ /* cmp ebx, r12d */
    /* a62a0 */ if (((s32)ebx < (s32)r12d)) ebx = r12d;
    /* a62a4 */ /* cmp ecx, ebx */
    /* a62a6 */ if (((s32)ecx >= (s32)ebx)) goto L_ext_a62df; /* outside */
    /* a62a8 */ rdi = (s32)ebx;
    /* a62ab */ /* asm: rdi, rdi, 0x28 */
    /* a62af */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* a62b4 */ rsi = *(u64*)(rbp + 0x8);
    /* a62b8 */ /* asm: r13, rax */
    /* a62ba */ /* test rsi, rsi */
    /* a62bd */ if (((rsi & rsi) == 0)) goto L_ext_a62d8; /* outside */
    /* a62bf */ rdx = (s32)*(u32*)(rbp);
    /* a62c3 */ rdi = r13;
    /* a62c6 */ /* asm: rdx, rdx, 0x28 */
    /* a62ca */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a62cf */ rdi = *(u64*)(rbp + 0x8);
    /* a62d3 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a62d8 */ *(u64*)(rbp + 0x8) = r13;
    /* a62dc */ *(u32*)(rbp + 0x4) = ebx;
    /* a62df */ *(u32*)(rbp) = r12d;
    /* a62e3 */ pop(rax);
    /* a62e4 */ pop(rbx);
    /* a62e5 */ pop(rbp);
    /* a62e6 */ pop(r12);
    /* a62e8 */ pop(r13);
    /* a62ea */ return rax;
}
