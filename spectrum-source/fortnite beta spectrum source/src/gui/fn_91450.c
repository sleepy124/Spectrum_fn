// fn_91450
// address 0x91450  size 0x4d  instructions 35
// callers: fn_914a0, fn_965b0_collapse
// calls:   fn_913c0, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91450(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91450 */ push(rbp);
    /* 91451 */ rbp = rsi;
    /* 91454 */ push(rbx);
    /* 91455 */ rbx = rdi;
    /* 91458 */ push(rdx);
    /* 91459 */ ecx = *(u32*)(rdi);
    /* 9145b */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* 9145e */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_91481;
    /* 91460 */ push(0x8);
    /* 91462 */ esi = (u64)(rcx + 0x1);
    /* 91465 */ pop(rax);
    /* 91466 */ /* test ecx, ecx */
    /* 91468 */ if (((ecx & ecx) == 0)) goto L_91474;
    /* 9146a */ eax = ecx;
    /* 9146c */ push(0x2);
    /* 9146e */ pop(rdi);
    /* 9146f */ /* sign extend for idiv */
    /* 91470 */ /* rax = rdx:rax s/ edi */
    /* 91472 */ eax += ecx;

    L_91474:
    /* 91474 */ /* cmp esi, eax */
    /* 91476 */ rdi = rbx;
    /* 91479 */ if (/* l */ flags) esi = eax;
    /* 9147c */ fn_913c0(a0, a1, a2, a3, a4, a5);

    L_91481:
    /* 91481 */ rdx = (s32)*(u32*)(rbx);
    /* 91484 */ rax = *(u64*)(rbx + 0x8);
    /* 91488 */ push(0x8);
    /* 9148a */ rsi = rbp;
    /* 9148d */ rdi = (u64)(rax rdx * 8);
    /* 91491 */ pop(rdx);
    /* 91492 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 91497 */ *(u32*)(rbx)++;
    /* 91499 */ pop(rax);
    /* 9149a */ pop(rbx);
    /* 9149b */ pop(rbp);
    /* 9149c */ return rax;
}
