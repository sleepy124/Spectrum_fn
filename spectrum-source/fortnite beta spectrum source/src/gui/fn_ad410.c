// fn_ad410
// address 0xad410  size 0x4a  instructions 27
// callers: fn_ad460, fn_ad570
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ad410(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ad410 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* ad413 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_ad459;
    /* ad415 */ push(r12);
    /* ad417 */ push(rbp);
    /* ad418 */ ebp = esi;
    /* ad41a */ push(rbx);
    /* ad41b */ rbx = rdi;
    /* ad41e */ rdi = (s32)esi;
    /* ad421 */ rdi <<= 0x3;
    /* ad425 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* ad42a */ rsi = *(u64*)(rbx + 0x8);
    /* ad42e */ /* asm: r12, rax */
    /* ad430 */ /* test rsi, rsi */
    /* ad433 */ if (((rsi & rsi) == 0)) goto L_ad44d;
    /* ad435 */ rdx = (s32)*(u32*)(rbx);
    /* ad438 */ rdi = r12;
    /* ad43b */ rdx <<= 0x3;
    /* ad43f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* ad444 */ rdi = *(u64*)(rbx + 0x8);
    /* ad448 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_ad44d:
    /* ad44d */ *(u64*)(rbx + 0x8) = r12;
    /* ad451 */ *(u32*)(rbx + 0x4) = ebp;
    /* ad454 */ pop(rbx);
    /* ad455 */ pop(rbp);
    /* ad456 */ pop(r12);
    /* ad458 */ return rax;

    L_ad459:
    /* ad459 */ return rax;
}
