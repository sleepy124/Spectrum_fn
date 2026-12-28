// fn_c7510
// address 0xc7510  size 0x4a  instructions 27
// callers: fn_c7560, fn_c7590
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c7510(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c7510 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* c7513 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_c7559;
    /* c7515 */ push(r12);
    /* c7517 */ push(rbp);
    /* c7518 */ ebp = esi;
    /* c751a */ push(rbx);
    /* c751b */ rbx = rdi;
    /* c751e */ rdi = (s32)esi;
    /* c7521 */ rdi <<= 0x4;
    /* c7525 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* c752a */ rsi = *(u64*)(rbx + 0x8);
    /* c752e */ /* asm: r12, rax */
    /* c7530 */ /* test rsi, rsi */
    /* c7533 */ if (((rsi & rsi) == 0)) goto L_c754d;
    /* c7535 */ rdx = (s32)*(u32*)(rbx);
    /* c7538 */ rdi = r12;
    /* c753b */ rdx <<= 0x4;
    /* c753f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c7544 */ rdi = *(u64*)(rbx + 0x8);
    /* c7548 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_c754d:
    /* c754d */ *(u64*)(rbx + 0x8) = r12;
    /* c7551 */ *(u32*)(rbx + 0x4) = ebp;
    /* c7554 */ pop(rbx);
    /* c7555 */ pop(rbp);
    /* c7556 */ pop(r12);
    /* c7558 */ return rax;

    L_c7559:
    /* c7559 */ return rax;
}
