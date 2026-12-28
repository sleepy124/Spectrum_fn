// fn_8bbf0
// address 0x8bbf0  size 0x38  instructions 9
// callers: fn_8bc70, fn_b4060_endtable_call_should_only_done
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8bbf0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8bbf0 */ /* asm: xmm0, dword ptr [rdi + 0x70] */
    /* 8bbf5 */ /* asm: xmm0, dword ptr [rdi + 0x80] */
    /* 8bbfd */ *(u32*)(rdi + 0xB8) = 0x0;
    /* 8bc07 */ /* asm: xmm0, dword ptr [rdi + 0x98] */
    /* 8bc0f */ *(f32*)(rdi + 0xB0) = xmm1;
    /* 8bc17 */ /* asm: eax, xmm0 */
    /* 8bc1b */ /* asm: xmm0, eax */
    /* 8bc1f */ *(f32*)(rdi + 0xA8) = xmm0;
    /* 8bc27 */ return rax;
}
