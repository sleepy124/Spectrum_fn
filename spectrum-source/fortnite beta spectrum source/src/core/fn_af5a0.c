// fn_af5a0
// address 0xaf5a0  size 0x4a  instructions 44
// callers: fn_afb40_call_should_only_done_while
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_af5a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* af5a0 */ al = *(u8*)(rdi + 0x72);
    /* af5a3 */ ecx = eax;
    /* af5a5 */ ecx &= 0x3;
    /* af5a8 */ /* cmp *(u16*)(rdi + 0x5E), -0x1 */
    /* af5ad */ if ((*(u16*)(rdi + 0x5E) == -0x1)) goto L_ext_af602; /* outside */
    /* af5af */ dl = *(u8*)(rdi + 0x71);
    /* af5b2 */ edi = (u8)al;
    /* af5b5 */ eax &= 0x3;
    /* af5b8 */ ecx = edx;
    /* af5ba */ ecx &= 0x3;
    /* af5bd */ /* cmp al, cl */
    /* af5bf */ if ((al == cl)) goto L_af5e5;
    /* af5c1 */ eax = edi;
    /* af5c3 */ esi = edx;
    /* af5c5 */ eax >>= 0x2;
    /* af5c8 */ esi &= 0x3;
    /* af5cb */ eax &= 0x3;
    /* af5ce */ /* cmp esi, eax */
    /* af5d0 */ if ((esi == eax)) goto L_ext_af5ea; /* outside */
    /* af5d2 */ eax = edi;
    /* af5d4 */ ecx ^= ecx;
    /* af5d6 */ eax >>= 0x4;
    /* af5d9 */ eax &= 0x3;
    /* af5dc */ /* cmp esi, eax */
    /* af5de */ if ((esi != eax)) goto L_ext_af602; /* outside */
    /* af5e0 */ push(0x3);
    /* af5e2 */ pop(rax);
    /* af5e3 */ goto L_ext_af5ed;

    L_af5e5:
    /* af5e5 */ push(0x1);
    /* af5e7 */ pop(rax);
    /* af5e8 */ goto L_ext_af5ed;
    /* af5ea */ push(0x2);
    /* af5ec */ pop(rax);
    /* af5ed */ dl >>= 0x2;
    /* af5f0 */ esi = edx;
    /* af5f2 */ /* sign extend for idiv */
    /* af5f3 */ esi &= 0x3;
    /* af5f6 */ /* rax = rdx:rax s/ esi */
    /* af5f8 */ ecx = (u64)(rdx rdx);
    /* af5fb */ edi >>= cl;
    /* af5fd */ ecx = edi;
    /* af5ff */ ecx &= 0x3;
    /* af602 */ eax = ecx;
    /* af604 */ return rax;
}
