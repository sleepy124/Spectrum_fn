// fn_d3d00
// address 0xd3d00  size 0x2d  instructions 15
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d3d00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d3d00 */ rsp -= 0x18;
    /* d3d04 */ *(u32*)(rsp + 0xC) = edx;
    /* d3d08 */ rdx = rsi;
    /* d3d0b */ *(u32*)(rsp + 0x8) = ecx;
    /* d3d0f */ push(r9);
    /* d3d11 */ push(r8);
    /* d3d13 */ r9 = (u64)(rsp + 0x18);
    /* d3d18 */ r8 = (u64)(rsp + 0x1C);
    /* d3d1d */ push(0x2);
    /* d3d1f */ pop(rcx);
    /* d3d20 */ push(0x4);
    /* d3d22 */ pop(rsi);
    /* d3d23 */ fn_d3b40(a0, a1, a2, a3, a4, a5);
    /* d3d28 */ rsp += 0x28;
    /* d3d2c */ return rax;
}
