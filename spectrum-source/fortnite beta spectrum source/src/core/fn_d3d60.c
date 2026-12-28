// fn_d3d60
// address 0xd3d60  size 0x2d  instructions 15
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d3d60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d3d60 */ rsp -= 0x18;
    /* d3d64 */ *(u32*)(rsp + 0xC) = edx;
    /* d3d68 */ rdx = rsi;
    /* d3d6b */ *(u32*)(rsp + 0x8) = ecx;
    /* d3d6f */ push(r9);
    /* d3d71 */ push(r8);
    /* d3d73 */ r9 = (u64)(rsp + 0x18);
    /* d3d78 */ r8 = (u64)(rsp + 0x1C);
    /* d3d7d */ push(0x4);
    /* d3d7f */ pop(rcx);
    /* d3d80 */ push(0x4);
    /* d3d82 */ pop(rsi);
    /* d3d83 */ fn_d3b40(a0, a1, a2, a3, a4, a5);
    /* d3d88 */ rsp += 0x28;
    /* d3d8c */ return rax;
}
