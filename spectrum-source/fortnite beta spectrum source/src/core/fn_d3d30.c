// fn_d3d30
// address 0xd3d30  size 0x2d  instructions 15
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d3d30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d3d30 */ rsp -= 0x18;
    /* d3d34 */ *(u32*)(rsp + 0xC) = edx;
    /* d3d38 */ rdx = rsi;
    /* d3d3b */ *(u32*)(rsp + 0x8) = ecx;
    /* d3d3f */ push(r9);
    /* d3d41 */ push(r8);
    /* d3d43 */ r9 = (u64)(rsp + 0x18);
    /* d3d48 */ r8 = (u64)(rsp + 0x1C);
    /* d3d4d */ push(0x3);
    /* d3d4f */ pop(rcx);
    /* d3d50 */ push(0x4);
    /* d3d52 */ pop(rsi);
    /* d3d53 */ fn_d3b40(a0, a1, a2, a3, a4, a5);
    /* d3d58 */ rsp += 0x28;
    /* d3d5c */ return rax;
}
