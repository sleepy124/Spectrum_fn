// fn_d3e60
// address 0xd3e60  size 0x4a  instructions 27
// callers: fn_d3eb0, fn_d4d80_close
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d3e60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d3e60 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* d3e63 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_d3ea9;
    /* d3e65 */ push(r12);
    /* d3e67 */ push(rbp);
    /* d3e68 */ ebp = esi;
    /* d3e6a */ push(rbx);
    /* d3e6b */ rbx = rdi;
    /* d3e6e */ rdi = (s32)esi;
    /* d3e71 */ /* asm: rdi, rdi, 0x2c */
    /* d3e75 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* d3e7a */ rsi = *(u64*)(rbx + 0x8);
    /* d3e7e */ /* asm: r12, rax */
    /* d3e80 */ /* test rsi, rsi */
    /* d3e83 */ if (((rsi & rsi) == 0)) goto L_d3e9d;
    /* d3e85 */ rdx = (s32)*(u32*)(rbx);
    /* d3e88 */ rdi = r12;
    /* d3e8b */ /* asm: rdx, rdx, 0x2c */
    /* d3e8f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* d3e94 */ rdi = *(u64*)(rbx + 0x8);
    /* d3e98 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_d3e9d:
    /* d3e9d */ *(u64*)(rbx + 0x8) = r12;
    /* d3ea1 */ *(u32*)(rbx + 0x4) = ebp;
    /* d3ea4 */ pop(rbx);
    /* d3ea5 */ pop(rbp);
    /* d3ea6 */ pop(r12);
    /* d3ea8 */ return rax;

    L_d3ea9:
    /* d3ea9 */ return rax;
}
