// fn_91c20
// address 0x91c20  size 0x4d  instructions 35
// callers: fn_91c70, fn_91f60, fn_92020, fn_92060, fn_965b0_collapse
// calls:   fn_91bd0, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91c20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91c20 */ push(rbp);
    /* 91c21 */ rbp = rsi;
    /* 91c24 */ push(rbx);
    /* 91c25 */ rbx = rdi;
    /* 91c28 */ push(rdx);
    /* 91c29 */ ecx = *(u32*)(rdi);
    /* 91c2b */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* 91c2e */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_91c51;
    /* 91c30 */ push(0x8);
    /* 91c32 */ esi = (u64)(rcx + 0x1);
    /* 91c35 */ pop(rax);
    /* 91c36 */ /* test ecx, ecx */
    /* 91c38 */ if (((ecx & ecx) == 0)) goto L_91c44;
    /* 91c3a */ eax = ecx;
    /* 91c3c */ push(0x2);
    /* 91c3e */ pop(rdi);
    /* 91c3f */ /* sign extend for idiv */
    /* 91c40 */ /* rax = rdx:rax s/ edi */
    /* 91c42 */ eax += ecx;

    L_91c44:
    /* 91c44 */ /* cmp esi, eax */
    /* 91c46 */ rdi = rbx;
    /* 91c49 */ if (/* l */ flags) esi = eax;
    /* 91c4c */ fn_91bd0(a0, a1, a2, a3, a4, a5);

    L_91c51:
    /* 91c51 */ rdx = (s32)*(u32*)(rbx);
    /* 91c54 */ rax = *(u64*)(rbx + 0x8);
    /* 91c58 */ push(0x4);
    /* 91c5a */ rsi = rbp;
    /* 91c5d */ rdi = (u64)(rax rdx * 4);
    /* 91c61 */ pop(rdx);
    /* 91c62 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 91c67 */ *(u32*)(rbx)++;
    /* 91c69 */ pop(rax);
    /* 91c6a */ pop(rbx);
    /* 91c6b */ pop(rbp);
    /* 91c6c */ return rax;
}
