// fn_8f400
// address 0x8f400  size 0x41  instructions 50
// callers: fn_afb40_call_should_only_done_while, fn_b8a50, fn_b91c0, fn_b9480, fn_bb3e0, fn_bbc70, fn_bce50_combopopup, fn_bfc10, fn_bfe90_d_8_4g, fn_c3dc0, fn_c8560, fn_ca290, fn_ca7e0_333, fn_ce840, fn_d32f0, fn_d36c0
// calls:   fn_86ef0, fn_87310, fn_8f270_s_s, fn_a9df0, fn_d5a80
// global g_e8648 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8f400(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8f400 */ push(r13);
    /* 8f402 */ push(r12);
    /* 8f404 */ push(rbp);
    /* 8f405 */ rbp = rdi;
    /* 8f408 */ push(rbx);
    /* 8f409 */ rbx = rsi;
    /* 8f40c */ rsp -= 0x18;
    /* 8f410 */ r12 = *(u64*)(g_143850);
    /* 8f417 */ *(f64*)(rsp + 0x8) = xmm0;
    /* 8f41d */ r13 = *(u64*)(r12 + 0x1390);
    /* 8f425 */ /* test dl, dl */
    /* 8f427 */ if (((dl & dl) == 0)) goto L_8f432;
    /* 8f429 */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* 8f42e */ /* asm: rbx, rax */
    /* 8f430 */ goto L_ext_8f441;

    L_8f432:
    /* 8f432 */ /* test rsi, rsi */
    /* 8f435 */ if (((rsi & rsi) != 0)) goto L_ext_8f441; /* outside */
    /* 8f437 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* 8f43c */ rbx = (u64)(rbp rax);
    /* 8f441 */ /* cmp rbx, rbp */
    /* 8f444 */ if ((rbx == rbp)) goto L_ext_8f4a5; /* outside */
    /* 8f446 */ xmm0 = *(f32*)(g_e8648);
    /* 8f44e */ edi ^= edi;
    /* 8f450 */ r9 = rbx;
    /* 8f453 */ r8 = rbp;
    /* 8f456 */ r10 = *(u64*)(r13 + 0x2C0);
    /* 8f45d */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 8f462 */ rsi = *(u64*)(r12 + 0x10A0);
    /* 8f46a */ xmm1 = 0;
    /* 8f46d */ xmm0 = *(f32*)(r12 + 0x10A8);
    /* 8f477 */ push(rdx);
    /* 8f478 */ /* asm: ecx, eax */
    /* 8f479 */ rdi = r10;
    /* 8f47c */ push(0x0);
    /* 8f47e */ rdx = (u64)(rsp + 0x18);
    /* 8f483 */ fn_a9df0(a0, a1, a2, a3, a4, a5);
    /* 8f488 */ pop(rcx);
    /* 8f489 */ pop(rsi);
    /* 8f48a */ /* cmp *(u8*)(r12 + 0x2660), 0x0 */
    /* 8f493 */ if ((*(u8*)(r12 + 0x2660) == 0x0)) goto L_ext_8f4a5; /* outside */
    /* 8f495 */ rdx = rbx;
    /* 8f498 */ rsi = rbp;
    /* 8f49b */ rdi = (u64)(rsp + 0x8);
    /* 8f4a0 */ fn_8f270_s_s(a0, a1, a2, a3, a4, a5);
    /* 8f4a5 */ rsp += 0x18;
    /* 8f4a9 */ pop(rbx);
    /* 8f4aa */ pop(rbp);
    /* 8f4ab */ pop(r12);
    /* 8f4ad */ pop(r13);
    /* 8f4af */ return rax;
}
