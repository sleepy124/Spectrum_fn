// fn_91010
// address 0x91010  size 0x83  instructions 37
// callers: fn_965b0_collapse
// calls:   fn_87a80, fn_87b90, fn_90fc0, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91010(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91010 */ push(r13);
    /* 91012 */ push(r12);
    /* 91014 */ push(rbp);
    /* 91015 */ push(rbx);
    /* 91016 */ rbx = rdi;
    /* 91019 */ push(rdx);
    /* 9101a */ rax = *(u64*)(rdi + 0x2C0);
    /* 91021 */ *(u8*)(rdi + 0x424) = 0x0;
    /* 91028 */ esi = *(u32*)(rdi + 0x41C);
    /* 9102e */ rdi = (u64)(rax + 0x10);
    /* 91032 */ fn_90fc0(a0, a1, a2, a3, a4, a5);
    /* 91037 */ rbp = *(u64*)(rbx + 0x2C0);
    /* 9103e */ r12d = *(u32*)(rbx + 0x420);
    /* 91045 */ /* cmp r12d, *(u32*)(rbp + 0x24) */
    /* 91049 */ if (((s32)r12d <= (s32)*(u32*)(rbp + 0x24))) goto L_91083;
    /* 9104b */ rdi = (s32)r12d;
    /* 9104e */ /* asm: rdi, rdi, 0x14 */
    /* 91052 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 91057 */ rsi = *(u64*)(rbp + 0x28);
    /* 9105b */ /* asm: r13, rax */
    /* 9105d */ /* test rsi, rsi */
    /* 91060 */ if (((rsi & rsi) == 0)) goto L_9107b;
    /* 91062 */ rdx = (s32)*(u32*)(rbp + 0x20);
    /* 91066 */ rdi = r13;
    /* 91069 */ /* asm: rdx, rdx, 0x14 */
    /* 9106d */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 91072 */ rdi = *(u64*)(rbp + 0x28);
    /* 91076 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_9107b:
    /* 9107b */ *(u64*)(rbp + 0x28) = r13;
    /* 9107f */ *(u32*)(rbp + 0x24) = r12d;

    L_91083:
    /* 91083 */ *(u64*)(rbx + 0x41C) &= 0x0;
    /* 9108b */ pop(rax);
    /* 9108c */ pop(rbx);
    /* 9108d */ pop(rbp);
    /* 9108e */ pop(r12);
    /* 91090 */ pop(r13);
    /* 91092 */ return rax;
}
