// fn_a6540
// address 0xa6540  size 0x50  instructions 24
// callers: fn_9e1c0, fn_9e320, fn_a68b0
// calls:   fn_a64f0, fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a6540(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a6540 */ push(rbx);
    /* a6541 */ esi ^= esi;
    /* a6543 */ rbx = rdi;
    /* a6546 */ rsp -= 0x40;
    /* a654a */ *(u64*)(rsp) &= 0x0;
    /* a654f */ *(u64*)(rsp + 0x8) &= 0x0;
    /* a6555 */ push(0x40);
    /* a6557 */ pop(rdx);
    /* a6558 */ rdi = rsp;
    /* a655b */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* a6560 */ rax = *(u64*)(rbx + 0x70);
    /* a6564 */ xmm0 = *(v4f32*)(rbx + 0x60);
    /* a6568 */ rsi = rsp;
    /* a656b */ rdi = rbx;
    /* a656e */ *(u64*)(rsp + 0x10) = rax;
    /* a6573 */ eax = *(u32*)(rbx + 0x78);
    /* a6576 */ *(v4f32*)(rsp) = xmm0;
    /* a657a */ *(u32*)(rsp + 0x18) = eax;
    /* a657e */ eax = *(u32*)(rbx + 0x10);
    /* a6581 */ *(u32*)(rsp + 0x1C) = eax;
    /* a6585 */ fn_a64f0(a0, a1, a2, a3, a4, a5);
    /* a658a */ rsp += 0x40;
    /* a658e */ pop(rbx);
    /* a658f */ return rax;
}
