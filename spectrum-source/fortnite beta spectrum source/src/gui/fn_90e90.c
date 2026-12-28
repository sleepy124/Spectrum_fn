// fn_90e90
// address 0x90e90  size 0xf  instructions 5
// callers: fn_90ea0, fn_90ef0, fn_93a60, fn_95f00_missing_endmultiselect, fn_960f0_calling_end_too_many_times, fn_965b0_collapse
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_90e90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 90e90 */ rax = (s32)*(u32*)(rdi);
    /* 90e93 */ rax--;
    /* 90e96 */ /* asm: rax, rax, 0x78 */
    /* 90e9a */ rax += *(u64*)(rdi + 0x8);
    /* 90e9e */ return rax;
}
