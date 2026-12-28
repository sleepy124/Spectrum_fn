// fn_c8a98
// address 0xc8a98  size 0x5f  instructions 27
// callers: (none)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c8a98(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c8a98 */ rsp -= 0x18;
    /* c8a9c */ rax = *(u64*)(rsi);
    /* c8a9f */ rsi = (u64)(rsp + 0xF);
    /* c8aa4 */ rax &= rdx;
    /* c8aa7 */ /* cmp rdx, rax */
    /* c8aaa */ *(u8*)(rsp + 0xF) = ((rdx == rax) ? 1 : 0); /* sete */
    /* c8aaf */ if ((rdx == rax)) goto L_c8aca;
    /* c8ab1 */ /* test rax, rax */
    /* c8ab4 */ if (((rax & rax) == 0)) goto L_c8aca;
    /* c8ab6 */ rax = *(u64*)(g_ef650);
    /* c8abd */ rax = *(u64*)(rax);
    /* c8ac0 */ *(u32*)(rax + 0x1D3C) |= 0x1000;

    L_c8aca:
    /* c8aca */ fn_c8560(a0, a1, a2, a3, a4, a5);
    /* c8acf */ /* test al, al */
    /* c8ad1 */ if (((al & al) == 0)) goto L_c8af0;
    /* c8ad3 */ rcx = *(u64*)(rbp);
    /* c8ad7 */ rdx = rbx;
    /* c8ada */ rdx = ~rdx;
    /* c8add */ rdx &= rcx;
    /* c8ae0 */ rbx |= rcx;
    /* c8ae3 */ /* cmp *(u8*)(rsp + 0xF), 0x0 */
    /* c8ae8 */ if ((*(u8*)(rsp + 0xF) == 0x0)) rbx = rdx;
    /* c8aec */ *(u64*)(rbp) = rbx;

    L_c8af0:
    /* c8af0 */ rsp += 0x18;
    /* c8af4 */ pop(rbx);
    /* c8af5 */ pop(rbp);
    /* c8af6 */ return rax;
}
