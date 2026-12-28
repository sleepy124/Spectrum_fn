// fn_c7560
// address 0xc7560  size 0x25  instructions 12
// callers: (none)
// calls:   fn_c7510
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c7560(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c7560 */ push(rbx);
    /* c7561 */ rbx = rdi;
    /* c7564 */ *(u32*)(rdi + 0x18) = 0x1;
    /* c756b */ *(u32*)(rdi) &= 0x0;
    /* c756e */ /* cmp *(u32*)(rdi + 0x24), 0x0 */
    /* c7572 */ if ((*(u32*)(rdi + 0x24) /* ns */ 0x0)) goto L_c757f;
    /* c7574 */ rdi = (u64)(rdi + 0x20);
    /* c7578 */ esi ^= esi;
    /* c757a */ fn_c7510(a0, a1, a2, a3, a4, a5);

    L_c757f:
    /* c757f */ *(u32*)(rbx + 0x20) &= 0x0;
    /* c7583 */ pop(rbx);
    /* c7584 */ return rax;
}
