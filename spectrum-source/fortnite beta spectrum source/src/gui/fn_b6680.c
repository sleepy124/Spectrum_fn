// fn_b6680
// address 0xb6680  size 0x1f  instructions 13
// callers: fn_b6bb0, fn_c30d0
// calls:   fn_867c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b6680(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b6680 */ /* test esi, esi */
    /* b6682 */ if (((esi & esi) /* le */)) goto L_b669b;
    /* b6684 */ push(rbx);
    /* b6685 */ rbx = rdi;
    /* b6688 */ rdi = *(u64*)(rdi + 0x20);
    /* b668c */ esi = esi;
    /* b668e */ rsi += rdi;
    /* b6691 */ fn_867c0(a0, a1, a2, a3, a4, a5);
    /* b6696 */ eax -= *(u32*)(rbx + 0x20);
    /* b6699 */ pop(rbx);
    /* b669a */ return rax;

    L_b669b:
    /* b669b */ eax |= 0xFFFFFFFF;
    /* b669e */ return rax;
}
