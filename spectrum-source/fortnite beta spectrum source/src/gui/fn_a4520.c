// fn_a4520
// address 0xa4520  size 0x3b  instructions 16
// callers: fn_a45c0
// calls:   fn_a4440_proggyclean_ttf_dpx
// global g_aaa20 (width 8)
// global g_148f30 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4520(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4520 */ push(rbx);
    /* a4521 */ rbx = rdi;
    /* a4524 */ /* cmp *(u32*)(rdi + 0x70), 0x0 */
    /* a4528 */ if ((*(u32*)(rdi + 0x70) != 0x0)) goto L_a4531;
    /* a452a */ esi ^= esi;
    /* a452c */ fn_a4440_proggyclean_ttf_dpx(a0, a1, a2, a3, a4, a5);

    L_a4531:
    /* a4531 */ rax = *(u64*)(rbx + 0x290);
    /* a4538 */ /* test rax, rax */
    /* a453b */ if (((rax & rax) != 0)) goto L_a4552;
    /* a453d */ rax = (u64)&g_aaa20;
    /* a4544 */ *(u64*)(g_148f30) = rax;
    /* a454b */ rax = (u64)&g_148f30;

    L_a4552:
    /* a4552 */ rdi = rbx;
    /* a4555 */ rax = *(u64*)(rax);
    /* a4558 */ pop(rbx);
    /* a4559 */ /* jmp rax */
}
