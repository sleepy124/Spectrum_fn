// fn_8f570
// address 0x8f570  size 0x7c  instructions 45
// callers: fn_965b0_collapse, fn_b91c0, fn_b9d40, fn_bce50_combopopup, fn_bfe90_d_8_4g, fn_c8b70, fn_ca7e0_333, fn_ce840, fn_d32f0, fn_d36c0
// calls:   fn_87310, fn_891c0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8f570(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8f570 */ push(r13);
    /* 8f572 */ push(r12);
    /* 8f574 */ r12 = rdi;
    /* 8f577 */ rdi = rdx;
    /* 8f57a */ push(rbp);
    /* 8f57b */ push(rbx);
    /* 8f57c */ rbx = rdx;
    /* 8f57f */ push(r10);
    /* 8f581 */ r10 = rsi;
    /* 8f584 */ rsi = rcx;
    /* 8f587 */ rcx = *(u64*)(rsp + 0x30);
    /* 8f58c */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* 8f591 */ /* cmp eax, ebx */
    /* 8f593 */ if ((eax == ebx)) goto L_8f5e4;
    /* 8f595 */ r13 = *(u64*)(g_143850);
    /* 8f59c */ /* asm: rbp, rax */
    /* 8f59e */ rsi = r12;
    /* 8f5a1 */ rdx = r10;
    /* 8f5a4 */ rax = *(u64*)(r13 + 0x1390);
    /* 8f5ab */ rdi = *(u64*)(rax + 0x2C0);
    /* 8f5b2 */ push(rcx);
    /* 8f5b3 */ rcx = rbx;
    /* 8f5b6 */ push(r9);
    /* 8f5b8 */ r9 = r8;
    /* 8f5bb */ r8 = rbp;
    /* 8f5be */ fn_891c0(a0, a1, a2, a3, a4, a5);
    /* 8f5c3 */ pop(rsi);
    /* 8f5c4 */ pop(rdi);
    /* 8f5c5 */ /* cmp *(u8*)(r13 + 0x2660), 0x0 */
    /* 8f5cd */ if ((*(u8*)(r13 + 0x2660) == 0x0)) goto L_8f5e4;
    /* 8f5cf */ pop(rcx);
    /* 8f5d0 */ rdx = rbp;
    /* 8f5d3 */ rsi = rbx;
    /* 8f5d6 */ rdi = r12;
    /* 8f5d9 */ pop(rbx);
    /* 8f5da */ pop(rbp);
    /* 8f5db */ pop(r12);
    /* 8f5dd */ pop(r13);
    /* 8f5df */ return fn_8f270_s_s(a0, a1, a2, a3, a4, a5); /* tail */

    L_8f5e4:
    /* 8f5e4 */ pop(rax);
    /* 8f5e5 */ pop(rbx);
    /* 8f5e6 */ pop(rbp);
    /* 8f5e7 */ pop(r12);
    /* 8f5e9 */ pop(r13);
    /* 8f5eb */ return rax;
}
