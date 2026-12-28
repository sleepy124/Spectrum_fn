// fn_ad8b0
// address 0xad8b0  size 0x3b  instructions 17
// callers: fn_8e830_window
// calls:   fn_ad860
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ad8b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ad8b0 */ push(rbx);
    /* ad8b1 */ rbx = rdi;
    /* ad8b4 */ *(u8*)(rdi) = 0x0;
    /* ad8b7 */ *(u32*)(rdi + 0x4) &= 0x0;
    /* ad8bb */ *(u64*)(rdi + 0x8) &= 0x0;
    /* ad8c0 */ /* cmp *(u32*)(rdi + 0x14), 0x0 */
    /* ad8c4 */ if ((*(u32*)(rdi + 0x14) /* ns */ 0x0)) goto L_ad8d1;
    /* ad8c6 */ rdi = (u64)(rdi + 0x10);
    /* ad8ca */ esi ^= esi;
    /* ad8cc */ fn_ad860(a0, a1, a2, a3, a4, a5);

    L_ad8d1:
    /* ad8d1 */ *(u32*)(rbx + 0x10) &= 0x0;
    /* ad8d5 */ *(u64*)(rbx + 0x30) &= 0x0;
    /* ad8da */ *(u64*)(rbx + 0x28) &= 0x0;
    /* ad8df */ *(u64*)(rbx + 0x20) &= 0x0;
    /* ad8e4 */ *(u64*)(rbx + 0x38) &= 0x0;
    /* ad8e9 */ pop(rbx);
    /* ad8ea */ return rax;
}
