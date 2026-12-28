// fn_c78c0
// address 0xc78c0  size 0x4d  instructions 35
// callers: fn_c7910, fn_c80e0
// calls:   fn_c7800, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c78c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c78c0 */ push(rbp);
    /* c78c1 */ rbp = rsi;
    /* c78c4 */ push(rbx);
    /* c78c5 */ rbx = rdi;
    /* c78c8 */ push(rdx);
    /* c78c9 */ ecx = *(u32*)(rdi);
    /* c78cb */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* c78ce */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_c78f1;
    /* c78d0 */ push(0x8);
    /* c78d2 */ esi = (u64)(rcx + 0x1);
    /* c78d5 */ pop(rax);
    /* c78d6 */ /* test ecx, ecx */
    /* c78d8 */ if (((ecx & ecx) == 0)) goto L_c78e4;
    /* c78da */ eax = ecx;
    /* c78dc */ push(0x2);
    /* c78de */ pop(rdi);
    /* c78df */ /* sign extend for idiv */
    /* c78e0 */ /* rax = rdx:rax s/ edi */
    /* c78e2 */ eax += ecx;

    L_c78e4:
    /* c78e4 */ /* cmp esi, eax */
    /* c78e6 */ rdi = rbx;
    /* c78e9 */ if (/* l */ flags) esi = eax;
    /* c78ec */ fn_c7800(a0, a1, a2, a3, a4, a5);

    L_c78f1:
    /* c78f1 */ rdi = (s32)*(u32*)(rbx);
    /* c78f4 */ rsi = rbp;
    /* c78f7 */ /* asm: rdi, rdi, 0x18 */
    /* c78fb */ rdi += *(u64*)(rbx + 0x8);
    /* c78ff */ push(0x18);
    /* c7901 */ pop(rdx);
    /* c7902 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c7907 */ *(u32*)(rbx)++;
    /* c7909 */ pop(rax);
    /* c790a */ pop(rbx);
    /* c790b */ pop(rbp);
    /* c790c */ return rax;
}
