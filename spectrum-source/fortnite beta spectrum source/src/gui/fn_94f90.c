// fn_94f90
// address 0x94f90  size 0x4d  instructions 35
// callers: fn_94fe0, fn_95320
// calls:   fn_94f40, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_94f90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 94f90 */ push(rbp);
    /* 94f91 */ rbp = rsi;
    /* 94f94 */ push(rbx);
    /* 94f95 */ rbx = rdi;
    /* 94f98 */ push(rdx);
    /* 94f99 */ ecx = *(u32*)(rdi);
    /* 94f9b */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* 94f9e */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_94fc1;
    /* 94fa0 */ push(0x8);
    /* 94fa2 */ esi = (u64)(rcx + 0x1);
    /* 94fa5 */ pop(rax);
    /* 94fa6 */ /* test ecx, ecx */
    /* 94fa8 */ if (((ecx & ecx) == 0)) goto L_94fb4;
    /* 94faa */ eax = ecx;
    /* 94fac */ push(0x2);
    /* 94fae */ pop(rdi);
    /* 94faf */ /* sign extend for idiv */
    /* 94fb0 */ /* rax = rdx:rax s/ edi */
    /* 94fb2 */ eax += ecx;

    L_94fb4:
    /* 94fb4 */ /* cmp esi, eax */
    /* 94fb6 */ rdi = rbx;
    /* 94fb9 */ if (/* l */ flags) esi = eax;
    /* 94fbc */ fn_94f40(a0, a1, a2, a3, a4, a5);

    L_94fc1:
    /* 94fc1 */ rdi = (s32)*(u32*)(rbx);
    /* 94fc4 */ rsi = rbp;
    /* 94fc7 */ rdi <<= 0x4;
    /* 94fcb */ rdi += *(u64*)(rbx + 0x8);
    /* 94fcf */ push(0x10);
    /* 94fd1 */ pop(rdx);
    /* 94fd2 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 94fd7 */ *(u32*)(rbx)++;
    /* 94fd9 */ pop(rax);
    /* 94fda */ pop(rbx);
    /* 94fdb */ pop(rbp);
    /* 94fdc */ return rax;
}
