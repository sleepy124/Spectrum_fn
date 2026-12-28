// fn_b6480
// address 0xb6480  size 0x1a  instructions 9
// callers: fn_b66e0, fn_b6b00, fn_be3f0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b6480(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b6480 */ /* cmp edi, 0x20 */
    /* b6483 */ al = ((edi == 0x20) ? 1 : 0); /* sete */
    /* b6486 */ /* cmp edi, 0x9 */
    /* b6489 */ dl = ((edi == 0x9) ? 1 : 0); /* sete */
    /* b648c */ eax |= edx;
    /* b648e */ /* cmp edi, 0x3000 */
    /* b6494 */ dl = ((edi == 0x3000) ? 1 : 0); /* sete */
    /* b6497 */ eax |= edx;
    /* b6499 */ return rax;
}
