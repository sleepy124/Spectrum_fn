// fn_bc750
// address 0xbc750  size 0x2e  instructions 16
// callers: fn_9d410_missing_text
// calls:   fn_84fb0, fn_87310
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bc750(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bc750 */ push(rbx);
    /* bc751 */ rbx = rdi;
    /* bc754 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* bc759 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* bc760 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_bc77c;
    /* bc762 */ rdi = rbx;
    /* bc765 */ esi ^= esi;
    /* bc767 */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* bc76c */ rsi = rbx;
    /* bc76f */ xmm0 = 0;
    /* bc772 */ edi ^= edi;
    /* bc774 */ /* asm: rdx, rax */
    /* bc776 */ pop(rbx);
    /* bc777 */ return fn_bc380(a0, a1, a2, a3, a4, a5); /* tail */

    L_bc77c:
    /* bc77c */ pop(rbx);
    /* bc77d */ return rax;
}
