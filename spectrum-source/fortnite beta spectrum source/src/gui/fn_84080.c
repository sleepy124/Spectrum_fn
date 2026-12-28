// fn_84080
// address 0x84080  size 0x63  instructions 26
// callers: fn_8dc00, fn_923e0, fn_949e0, fn_99e40_navupdatewindowing
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84080(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84080 */ xmm3 = *(f32*)(rdi);
    /* 84084 */ xmm4 = *(f32*)(rdi + 0x4);
    /* 84089 */ edx ^= edx;
    /* 8408b */ r8 = -0x100000000;
    /* 84095 */ /* asm: xmm3, xmm0 */
    /* 84099 */ /* asm: xmm4, xmm1 */
    /* 8409d */ /* asm: xmm0, dword ptr [rdi + 8] */
    /* 840a2 */ /* asm: xmm1, dword ptr [rdi + 0xc] */
    /* 840a7 */ eax = xmm3;
    /* 840ab */ esi = xmm4;
    /* 840af */ rsi <<= 0x20;
    /* 840b3 */ ecx = eax;
    /* 840b5 */ rcx |= rsi;
    /* 840b8 */ rsi = rdx;
    /* 840bb */ /* asm: rcx, rax */
    /* 840bd */ rsi &= r8;
    /* 840c0 */ ecx = xmm0;
    /* 840c4 */ rcx |= rsi;
    /* 840c7 */ xmm0 = rax;
    /* 840cc */ rdx = rcx;
    /* 840cf */ rcx = xmm1;
    /* 840d4 */ rcx <<= 0x20;
    /* 840d8 */ esi = edx;
    /* 840da */ rcx |= rsi;
    /* 840dd */ xmm1 = rcx;
    /* 840e2 */ return rax;
}
