// fn_b4ed0
// address 0xb4ed0  size 0x4a  instructions 27
// callers: (none)
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b4ed0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b4ed0 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* b4ed3 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_b4f19;
    /* b4ed5 */ push(r12);
    /* b4ed7 */ push(rbp);
    /* b4ed8 */ ebp = esi;
    /* b4eda */ push(rbx);
    /* b4edb */ rbx = rdi;
    /* b4ede */ rdi = (s32)esi;
    /* b4ee1 */ /* asm: rdi, rdi, 0x1c */
    /* b4ee5 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* b4eea */ rsi = *(u64*)(rbx + 0x8);
    /* b4eee */ /* asm: r12, rax */
    /* b4ef0 */ /* test rsi, rsi */
    /* b4ef3 */ if (((rsi & rsi) == 0)) goto L_b4f0d;
    /* b4ef5 */ rdx = (s32)*(u32*)(rbx);
    /* b4ef8 */ rdi = r12;
    /* b4efb */ /* asm: rdx, rdx, 0x1c */
    /* b4eff */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b4f04 */ rdi = *(u64*)(rbx + 0x8);
    /* b4f08 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_b4f0d:
    /* b4f0d */ *(u64*)(rbx + 0x8) = r12;
    /* b4f11 */ *(u32*)(rbx + 0x4) = ebp;
    /* b4f14 */ pop(rbx);
    /* b4f15 */ pop(rbp);
    /* b4f16 */ pop(r12);
    /* b4f18 */ return rax;

    L_b4f19:
    /* b4f19 */ return rax;
}
