// fn_84af0
// address 0x84af0  size 0x5c  instructions 24
// callers: fn_88c30, fn_8e180, fn_965b0_collapse, fn_99e40_navupdatewindowing, fn_9e1c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84af0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84af0 */ xmm0 = *(f32*)(rdi + 0xC);
    /* 84af5 */ xmm1 = *(f32*)(rdi + 0x8);
    /* 84afa */ edx ^= edx;
    /* 84afc */ r8 = -0x100000000;
    /* 84b06 */ eax = xmm1;
    /* 84b0a */ esi = xmm0;
    /* 84b0e */ /* asm: xmm1, dword ptr [rdi + 0x10] */
    /* 84b13 */ rsi <<= 0x20;
    /* 84b17 */ ecx = eax;
    /* 84b19 */ /* asm: xmm0, dword ptr [rdi + 0x14] */
    /* 84b1e */ rcx |= rsi;
    /* 84b21 */ rsi = rdx;
    /* 84b24 */ /* asm: rcx, rax */
    /* 84b26 */ rsi &= r8;
    /* 84b29 */ ecx = xmm1;
    /* 84b2d */ rcx |= rsi;
    /* 84b30 */ rdx = rcx;
    /* 84b33 */ rcx = xmm0;
    /* 84b38 */ xmm0 = rax;
    /* 84b3d */ rcx <<= 0x20;
    /* 84b41 */ esi = edx;
    /* 84b43 */ rcx |= rsi;
    /* 84b46 */ xmm1 = rcx;
    /* 84b4b */ return rax;
}
