// fn_d3660
// address 0xd3660  size 0x2d  instructions 13
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d3660(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d3660 */ rsp -= 0x18;
    /* d3664 */ *(f32*)(rsp + 0xC) = xmm0;
    /* d366a */ *(f32*)(rsp + 0x8) = xmm1;
    /* d3670 */ push(r8);
    /* d3672 */ push(rcx);
    /* d3673 */ rcx = rdx;
    /* d3676 */ r9 = (u64)(rsp + 0x18);
    /* d367b */ r8 = (u64)(rsp + 0x1C);
    /* d3680 */ push(0x8);
    /* d3682 */ pop(rdx);
    /* d3683 */ fn_d32f0(a0, a1, a2, a3, a4, a5);
    /* d3688 */ rsp += 0x28;
    /* d368c */ return rax;
}
