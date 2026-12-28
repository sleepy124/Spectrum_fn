// fn_8fa0
// address 0x8fa0  size 0x2  instructions 29
// callers: fn_daba0_infinity_landing_rejected_next_source
// global g_41830 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8fa0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 08fa2 */ *(u64*)(rbp - 0x20) = rdx;
    /* 08fa6 */ edi = *(u32*)(rbp - 0x14);
    /* 08fa9 */ fn_64b0(a0, a1, a2, a3, a4, a5);
    /* 08fae */ *(u64*)(rbp - 0x28) = rax;
    /* 08fb2 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 08fb7 */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_ext_8fc0; /* outside */
    /* 08fb9 */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 08fbe */ if ((*(u64*)(rbp - 0x10) != 0x0)) goto L_ext_8fc6; /* outside */
    /* 08fc0 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 08fc4 */ goto L_ext_9004;
    /* 08fc6 */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 08fcb */ if ((*(u64*)(rbp - 0x20) != 0x0)) goto L_ext_8feb; /* outside */
    /* 08fcd */ rdi = (u64)(rbp - 0x130);
    /* 08fd4 */ esi ^= esi;
    /* 08fd6 */ edx = 0x100;
    /* 08fdb */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 08fe0 */ rax = (u64)(rbp - 0x130);
    /* 08fe7 */ *(u64*)(rbp - 0x20) = rax;
    /* 08feb */ rax = *(u64*)(g_41830);
    /* 08ff2 */ rdi = *(u64*)(rbp - 0x10);
    /* 08ff6 */ rsi = *(u64*)(rbp - 0x28);
    /* 08ffa */ rdx = *(u64*)(rbp - 0x20);
    /* 08ffe */ call rax;
    /* 09000 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 09004 */ al = *(u8*)(rbp - 0x1);
    /* 09007 */ al &= 0x1;
    /* 09009 */ rsp += 0x130;
    /* 09010 */ pop(rbp);
    /* 09011 */ return rax;
}
