// fn_d3d90
// address 0xd3d90  size 0x30  instructions 15
// callers: (none)
// calls:   fn_d36c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d3d90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d3d90 */ rsp -= 0x18;
    /* d3d94 */ /* asm: ecx, eax */
    /* d3d95 */ r9 = rdx;
    /* d3d98 */ *(f32*)(rsp + 0xC) = xmm0;
    /* d3d9e */ rcx = (u64)(rsp + 0xC);
    /* d3da3 */ *(f32*)(rsp + 0x8) = xmm1;
    /* d3da9 */ push(rdx);
    /* d3daa */ rdx = rsi;
    /* d3dad */ push(rax);
    /* d3dae */ r8 = (u64)(rsp + 0x18);
    /* d3db3 */ push(0x8);
    /* d3db5 */ pop(rsi);
    /* d3db6 */ fn_d36c0(a0, a1, a2, a3, a4, a5);
    /* d3dbb */ rsp += 0x28;
    /* d3dbf */ return rax;
}
