// fn_9f100
// address 0x9f100  size 0x31  instructions 16
// callers: fn_9ff60
// calls:   fn_9eff0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9f100(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9f100 */ /* asm: xmm0, dword ptr [rdi + 0x10] */
    /* 9f105 */ /* asm: xmm1, dword ptr [rdi + 0x14] */
    /* 9f10a */ push(0x0);
    /* 9f10c */ r9d ^= r9d;
    /* 9f10f */ push(0x0);
    /* 9f111 */ r8d ^= r8d;
    /* 9f114 */ push(0x2);
    /* 9f116 */ pop(rsi);
    /* 9f117 */ /* asm: edx, xmm0 */
    /* 9f11b */ *(f32*)(rdi + 0x10) = xmm0;
    /* 9f120 */ /* asm: ecx, xmm1 */
    /* 9f124 */ *(f32*)(rdi + 0x14) = xmm1;
    /* 9f129 */ fn_9eff0(a0, a1, a2, a3, a4, a5);
    /* 9f12e */ pop(rax);
    /* 9f12f */ pop(rdx);
    /* 9f130 */ return rax;
}
