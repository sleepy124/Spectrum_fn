// fn_922f0
// address 0x922f0  size 0x4d  instructions 35
// callers: fn_92340, fn_923e0
// calls:   fn_920d0, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_922f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 922f0 */ push(rbp);
    /* 922f1 */ rbp = rsi;
    /* 922f4 */ push(rbx);
    /* 922f5 */ rbx = rdi;
    /* 922f8 */ push(rdx);
    /* 922f9 */ ecx = *(u32*)(rdi);
    /* 922fb */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* 922fe */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_92321;
    /* 92300 */ push(0x8);
    /* 92302 */ esi = (u64)(rcx + 0x1);
    /* 92305 */ pop(rax);
    /* 92306 */ /* test ecx, ecx */
    /* 92308 */ if (((ecx & ecx) == 0)) goto L_92314;
    /* 9230a */ eax = ecx;
    /* 9230c */ push(0x2);
    /* 9230e */ pop(rdi);
    /* 9230f */ /* sign extend for idiv */
    /* 92310 */ /* rax = rdx:rax s/ edi */
    /* 92312 */ eax += ecx;

    L_92314:
    /* 92314 */ /* cmp esi, eax */
    /* 92316 */ rdi = rbx;
    /* 92319 */ if (/* l */ flags) esi = eax;
    /* 9231c */ fn_920d0(a0, a1, a2, a3, a4, a5);

    L_92321:
    /* 92321 */ rdi = (s32)*(u32*)(rbx);
    /* 92324 */ rsi = rbp;
    /* 92327 */ /* asm: rdi, rdi, 0xc */
    /* 9232b */ rdi += *(u64*)(rbx + 0x8);
    /* 9232f */ push(0xC);
    /* 92331 */ pop(rdx);
    /* 92332 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 92337 */ *(u32*)(rbx)++;
    /* 92339 */ pop(rax);
    /* 9233a */ pop(rbx);
    /* 9233b */ pop(rbp);
    /* 9233c */ return rax;
}
