// fn_94380
// address 0x94380  size 0x2  instructions 53
// callers: fn_94420, fn_946e0, fn_99e40_navupdatewindowing
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_94380(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 94380 */ push(r13);
    /* 94382 */ rax = (s32)edi;
    /* 94385 */ push(r12);
    /* 94387 */ /* asm: rax, rax, 0x38 */
    /* 9438b */ r12d = esi;
    /* 9438e */ esi = edi;
    /* 94390 */ push(rbp);
    /* 94391 */ push(rbx);
    /* 94392 */ push(r9);
    /* 94394 */ r13 = *(u64*)(g_143850);
    /* 9439b */ rax += *(u64*)(r13 + 0x1EA8);
    /* 943a2 */ rdi = (u64)(r13 + 0x1EA0);
    /* 943a9 */ rbp = *(u64*)(rax + 0x8);
    /* 943ad */ rbx = *(u64*)(rax + 0x10);
    /* 943b1 */ fn_93b10(a0, a1, a2, a3, a4, a5);
    /* 943b6 */ /* test rbp, rbp */
    /* 943b9 */ if (((rbp & rbp) == 0)) goto L_ext_9440f; /* outside */
    /* 943bb */ /* test r12b, r12b */
    /* 943be */ if (((r12b & r12b) == 0)) goto L_ext_9440f; /* outside */
    /* 943c0 */ /* test *(u8*)(rbp + 0x17), 0x10 */
    /* 943c4 */ if (((*(u8*)(rbp + 0x17) & 0x10) == 0)) goto L_ext_943cd; /* outside */
    /* 943c6 */ rbx = *(u64*)(rbp + 0x3A0);
    /* 943cd */ /* test rbx, rbx */
    /* 943d0 */ if (((rbx & rbx) == 0)) goto L_ext_943f2; /* outside */
    /* 943d2 */ /* cmp *(u8*)(rbx + 0xCD), 0x0 */
    /* 943d9 */ if ((*(u8*)(rbx + 0xCD) != 0x0)) goto L_ext_943f2; /* outside */
    /* 943db */ push(0x1);
    /* 943dd */ rdi = rbp;
    /* 943e0 */ pop(rcx);
    /* 943e1 */ edx ^= edx;
    /* 943e3 */ pop(r8);
    /* 943e5 */ esi ^= esi;
    /* 943e7 */ pop(rbx);
    /* 943e8 */ pop(rbp);
    /* 943e9 */ pop(r12);
    /* 943eb */ pop(r13);
    /* 943ed */ return fn_94300(a0, a1, a2, a3, a4, a5); /* tail */
    /* 943f2 */ esi ^= esi;
    /* 943f4 */ /* cmp *(u32*)(r13 + 0x1EF4), 0x0 */
    /* 943fc */ rdi = rbx;
    /* 943ff */ pop(rdx);
    /* 94400 */ sil = (/* e */ flags ? 1 : 0); /* sete */
    /* 94404 */ pop(rbx);
    /* 94405 */ pop(rbp);
    /* 94406 */ pop(r12);
    /* 94408 */ pop(r13);
    /* 9440a */ return fn_94000(a0, a1, a2, a3, a4, a5); /* tail */
    /* 9440f */ pop(rax);
    /* 94410 */ pop(rbx);
    /* 94411 */ pop(rbp);
    /* 94412 */ pop(r12);
    /* 94414 */ pop(r13);
    /* 94416 */ return rax;
}
