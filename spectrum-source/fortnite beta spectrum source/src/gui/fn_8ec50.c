// fn_8ec50
// address 0x8ec50  size 0x53  instructions 75
// callers: fn_8ed20, fn_8ee20, fn_8eed0
// calls:   fn_87a80, fn_87b90, fn_d59e0, fn_d5a20
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ec50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ec50 */ push(r15);
    /* 8ec52 */ push(r14);
    /* 8ec54 */ r14 = rdx;
    /* 8ec57 */ push(r13);
    /* 8ec59 */ push(r12);
    /* 8ec5b */ push(rbp);
    /* 8ec5c */ push(rbx);
    /* 8ec5d */ rbx = rdi;
    /* 8ec60 */ push(rcx);
    /* 8ec61 */ r15 = *(u64*)(rdi + 0x8);
    /* 8ec65 */ ecx = *(u32*)(rdi);
    /* 8ec67 */ rsi -= r15;
    /* 8ec6a */ r13 = rsi;
    /* 8ec6d */ rbp = rsi;
    /* 8ec70 */ r13 >>= 0x4;
    /* 8ec74 */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* 8ec77 */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_ext_8ecda; /* outside */
    /* 8ec79 */ r12d = (u64)(rcx + 0x1);
    /* 8ec7d */ /* test ecx, ecx */
    /* 8ec7f */ if (((ecx & ecx) != 0)) goto L_8ec8d;
    /* 8ec81 */ push(0x8);
    /* 8ec83 */ pop(rax);
    /* 8ec84 */ /* cmp r12d, eax */
    /* 8ec87 */ if (((s32)r12d < (s32)eax)) r12d = eax;
    /* 8ec8b */ goto L_ext_8eca3;

    L_8ec8d:
    /* 8ec8d */ eax = ecx;
    /* 8ec8f */ push(0x2);
    /* 8ec91 */ pop(rsi);
    /* 8ec92 */ /* sign extend for idiv */
    /* 8ec93 */ /* rax = rdx:rax s/ esi */
    /* 8ec95 */ eax += ecx;
    /* 8ec97 */ /* cmp eax, r12d */
    /* 8ec9a */ if (((s32)eax >= (s32)r12d)) r12d = eax;
    /* 8ec9e */ /* cmp ecx, r12d */
    /* 8eca1 */ if (((s32)ecx >= (s32)r12d)) goto L_ext_8ecda; /* outside */
    /* 8eca3 */ rdi = (s32)r12d;
    /* 8eca6 */ rdi <<= 0x4;
    /* 8ecaa */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 8ecaf */ rsi = *(u64*)(rbx + 0x8);
    /* 8ecb3 */ /* asm: r15, rax */
    /* 8ecb5 */ /* test rsi, rsi */
    /* 8ecb8 */ if (((rsi & rsi) == 0)) goto L_ext_8ecd2; /* outside */
    /* 8ecba */ rdx = (s32)*(u32*)(rbx);
    /* 8ecbd */ rdi = r15;
    /* 8ecc0 */ rdx <<= 0x4;
    /* 8ecc4 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 8ecc9 */ rdi = *(u64*)(rbx + 0x8);
    /* 8eccd */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 8ecd2 */ *(u64*)(rbx + 0x8) = r15;
    /* 8ecd6 */ *(u32*)(rbx + 0x4) = r12d;
    /* 8ecda */ rdx = (s32)*(u32*)(rbx);
    /* 8ecdd */ /* cmp rdx, r13 */
    /* 8ece0 */ if (((s64)rdx <= (s64)r13)) goto L_ext_8ecf7; /* outside */
    /* 8ece2 */ rdx -= r13;
    /* 8ece5 */ rsi = (u64)(r15 rbp);
    /* 8ece9 */ rdi = (u64)(r15 rbp + 0x10);
    /* 8ecee */ rdx <<= 0x4;
    /* 8ecf2 */ fn_d5a20(a0, a1, a2, a3, a4, a5);
    /* 8ecf7 */ rdi = *(u64*)(rbx + 0x8);
    /* 8ecfb */ push(0x10);
    /* 8ecfd */ rsi = r14;
    /* 8ed00 */ pop(rdx);
    /* 8ed01 */ rdi += rbp;
    /* 8ed04 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 8ed09 */ *(u32*)(rbx)++;
    /* 8ed0b */ /* asm: rbp, rax */
    /* 8ed0d */ rax += *(u64*)(rbx + 0x8);
    /* 8ed11 */ pop(rdx);
    /* 8ed12 */ pop(rbx);
    /* 8ed13 */ pop(rbp);
    /* 8ed14 */ pop(r12);
    /* 8ed16 */ pop(r13);
    /* 8ed18 */ pop(r14);
    /* 8ed1a */ pop(r15);
    /* 8ed1c */ return rax;
}
