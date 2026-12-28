// fn_84b50
// address 0x84b50  size 0x5c  instructions 24
// callers: fn_84bb0, fn_962d0, fn_965b0_collapse, fn_99e40_navupdatewindowing, fn_9e320
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84b50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84b50 */ xmm0 = *(f32*)(rdi + 0x2C);
    /* 84b55 */ xmm1 = *(f32*)(rdi + 0x28);
    /* 84b5a */ edx ^= edx;
    /* 84b5c */ r8 = -0x100000000;
    /* 84b66 */ eax = xmm1;
    /* 84b6a */ esi = xmm0;
    /* 84b6e */ /* asm: xmm1, dword ptr [rdi + 0x30] */
    /* 84b73 */ rsi <<= 0x20;
    /* 84b77 */ ecx = eax;
    /* 84b79 */ /* asm: xmm0, dword ptr [rdi + 0x34] */
    /* 84b7e */ rcx |= rsi;
    /* 84b81 */ rsi = rdx;
    /* 84b84 */ /* asm: rcx, rax */
    /* 84b86 */ rsi &= r8;
    /* 84b89 */ ecx = xmm1;
    /* 84b8d */ rcx |= rsi;
    /* 84b90 */ rdx = rcx;
    /* 84b93 */ rcx = xmm0;
    /* 84b98 */ xmm0 = rax;
    /* 84b9d */ rcx <<= 0x20;
    /* 84ba1 */ esi = edx;
    /* 84ba3 */ rcx |= rsi;
    /* 84ba6 */ xmm1 = rcx;
    /* 84bab */ return rax;
}
