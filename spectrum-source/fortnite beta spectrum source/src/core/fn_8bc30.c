// fn_8bc30
// address 0x8bc30  size 0x38  instructions 9
// callers: fn_8bc70
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8bc30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8bc30 */ /* asm: xmm0, dword ptr [rdi + 0x74] */
    /* 8bc35 */ /* asm: xmm0, dword ptr [rdi + 0x84] */
    /* 8bc3d */ *(u32*)(rdi + 0xBC) = 0x0;
    /* 8bc47 */ /* asm: xmm0, dword ptr [rdi + 0x9c] */
    /* 8bc4f */ *(f32*)(rdi + 0xB4) = xmm1;
    /* 8bc57 */ /* asm: eax, xmm0 */
    /* 8bc5b */ /* asm: xmm0, eax */
    /* 8bc5f */ *(f32*)(rdi + 0xAC) = xmm0;
    /* 8bc67 */ return rax;
}
