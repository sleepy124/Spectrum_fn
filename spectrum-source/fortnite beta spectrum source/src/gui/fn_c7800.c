// fn_c7800
// address 0xc7800  size 0x4a  instructions 27
// callers: fn_c7850, fn_c78c0
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c7800(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c7800 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* c7803 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_c7849;
    /* c7805 */ push(r12);
    /* c7807 */ push(rbp);
    /* c7808 */ ebp = esi;
    /* c780a */ push(rbx);
    /* c780b */ rbx = rdi;
    /* c780e */ rdi = (s32)esi;
    /* c7811 */ /* asm: rdi, rdi, 0x18 */
    /* c7815 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* c781a */ rsi = *(u64*)(rbx + 0x8);
    /* c781e */ /* asm: r12, rax */
    /* c7820 */ /* test rsi, rsi */
    /* c7823 */ if (((rsi & rsi) == 0)) goto L_c783d;
    /* c7825 */ rdx = (s32)*(u32*)(rbx);
    /* c7828 */ rdi = r12;
    /* c782b */ /* asm: rdx, rdx, 0x18 */
    /* c782f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c7834 */ rdi = *(u64*)(rbx + 0x8);
    /* c7838 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_c783d:
    /* c783d */ *(u64*)(rbx + 0x8) = r12;
    /* c7841 */ *(u32*)(rbx + 0x4) = ebp;
    /* c7844 */ pop(rbx);
    /* c7845 */ pop(rbp);
    /* c7846 */ pop(r12);
    /* c7848 */ return rax;

    L_c7849:
    /* c7849 */ return rax;
}
