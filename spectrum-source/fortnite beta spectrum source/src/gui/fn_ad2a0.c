// fn_ad2a0
// address 0xad2a0  size 0x4a  instructions 27
// callers: fn_ad2f0, fn_ad460
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ad2a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ad2a0 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* ad2a3 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_ad2e9;
    /* ad2a5 */ push(r12);
    /* ad2a7 */ push(rbp);
    /* ad2a8 */ ebp = esi;
    /* ad2aa */ push(rbx);
    /* ad2ab */ rbx = rdi;
    /* ad2ae */ rdi = (s32)esi;
    /* ad2b1 */ rdi <<= 0x4;
    /* ad2b5 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* ad2ba */ rsi = *(u64*)(rbx + 0x8);
    /* ad2be */ /* asm: r12, rax */
    /* ad2c0 */ /* test rsi, rsi */
    /* ad2c3 */ if (((rsi & rsi) == 0)) goto L_ad2dd;
    /* ad2c5 */ rdx = (s32)*(u32*)(rbx);
    /* ad2c8 */ rdi = r12;
    /* ad2cb */ rdx <<= 0x4;
    /* ad2cf */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* ad2d4 */ rdi = *(u64*)(rbx + 0x8);
    /* ad2d8 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_ad2dd:
    /* ad2dd */ *(u64*)(rbx + 0x8) = r12;
    /* ad2e1 */ *(u32*)(rbx + 0x4) = ebp;
    /* ad2e4 */ pop(rbx);
    /* ad2e5 */ pop(rbp);
    /* ad2e6 */ pop(r12);
    /* ad2e8 */ return rax;

    L_ad2e9:
    /* ad2e9 */ return rax;
}
