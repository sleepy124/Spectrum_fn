// fn_ade50
// address 0xade50  size 0x1d  instructions 9
// callers: fn_ae290, fn_ae760, fn_aeeb0, fn_b0460, fn_b1990, fn_b4060_endtable_call_should_only_done
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ade50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ade50 */ /* test esi, esi */
    /* ade52 */ if (((esi & esi) != 0)) goto L_ade5c;
    /* ade54 */ rax = (u64)(rdi + 0x1A8);
    /* ade5b */ return rax;

    L_ade5c:
    /* ade5c */ eax = (u64)(rsi - 0x1);
    /* ade5f */ rax = (s64)eax;
    /* ade61 */ /* asm: rax, rax, 0x18 */
    /* ade65 */ rax += *(u64*)(rdi + 0x1C8);
    /* ade6c */ return rax;
}
