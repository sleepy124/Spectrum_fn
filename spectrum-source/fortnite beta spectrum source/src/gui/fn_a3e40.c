// fn_a3e40
// address 0xa3e40  size 0x34  instructions 15
// callers: fn_87eb0, fn_a3e80
// calls:   fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3e40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3e40 */ push(rbx);
    /* a3e41 */ esi ^= esi;
    /* a3e43 */ rbx = rdi;
    /* a3e46 */ push(0x78);
    /* a3e48 */ pop(rdx);
    /* a3e49 */ *(u64*)(rdi) &= 0x0;
    /* a3e4d */ *(u64*)(rdi + 0x8) &= 0x0;
    /* a3e52 */ *(u64*)(rdi + 0x18) &= 0x0;
    /* a3e57 */ *(u64*)(rdi + 0x20) &= 0x0;
    /* a3e5c */ *(u64*)(rdi + 0x28) &= 0x0;
    /* a3e61 */ *(u64*)(rdi + 0x30) &= 0x0;
    /* a3e66 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* a3e6b */ *(u32*)(rbx + 0x60) = 0x3F800000;
    /* a3e72 */ pop(rbx);
    /* a3e73 */ return rax;
}
