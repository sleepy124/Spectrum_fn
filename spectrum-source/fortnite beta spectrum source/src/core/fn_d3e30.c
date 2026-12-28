// fn_d3e30
// address 0xd3e30  size 0x2c  instructions 14
// callers: (none)
// calls:   fn_d36c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d3e30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d3e30 */ rsp -= 0x18;
    /* d3e34 */ *(u32*)(rsp + 0xC) = edx;
    /* d3e38 */ rdx = rsi;
    /* d3e3b */ *(u32*)(rsp + 0x8) = ecx;
    /* d3e3f */ rcx = (u64)(rsp + 0xC);
    /* d3e44 */ push(rax);
    /* d3e45 */ push(r9);
    /* d3e47 */ r9 = r8;
    /* d3e4a */ r8 = (u64)(rsp + 0x18);
    /* d3e4f */ push(0x4);
    /* d3e51 */ pop(rsi);
    /* d3e52 */ fn_d36c0(a0, a1, a2, a3, a4, a5);
    /* d3e57 */ rsp += 0x28;
    /* d3e5b */ return rax;
}
