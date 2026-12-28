// fn_ae740
// address 0xae740  size 0x1d  instructions 8
// callers: fn_ae760, fn_b0270_missing_text
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ae740(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ae740 */ rax = (s32)esi;
    /* ae743 */ /* asm: rax, rax, 0x74 */
    /* ae747 */ rax += *(u64*)(rdi + 0x18);
    /* ae74b */ /* cmp *(u8*)(rax + 0x66), 0x0 */
    /* ae74f */ if ((*(u8*)(rax + 0x66) == 0x0)) goto L_ae75c;
    /* ae751 */ *(u8*)(rax + 0x70) = 0x1;
    /* ae755 */ *(u16*)(rdi + 0x210) = si;

    L_ae75c:
    /* ae75c */ return rax;
}
