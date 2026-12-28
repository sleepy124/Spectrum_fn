// fn_c0f80
// address 0xc0f80  size 0x53  instructions 17
// callers: (none)
// calls:   fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c0f80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c0f80 */ push(rbx);
    /* c0f81 */ edx = 0xA8;
    /* c0f86 */ rbx = rdi;
    /* c0f89 */ esi ^= esi;
    /* c0f8b */ *(u64*)(rdi + 0x8) &= 0x0;
    /* c0f90 */ *(u64*)(rdi + 0x10) &= 0x0;
    /* c0f95 */ *(u64*)(rdi + 0x34) &= 0x0;
    /* c0f9a */ *(u64*)(rdi + 0x3C) &= 0x0;
    /* c0f9f */ *(u64*)(rdi + 0x88) &= 0x0;
    /* c0fa7 */ *(u64*)(rdi + 0x90) &= 0x0;
    /* c0faf */ *(u64*)(rdi + 0x98) &= 0x0;
    /* c0fb7 */ *(u64*)(rdi + 0xA0) &= 0x0;
    /* c0fbf */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* c0fc4 */ *(u64*)(rbx + 0x2C) |= -0x1;
    /* c0fc9 */ *(u16*)(rbx + 0x80) |= 0xFFFF;
    /* c0fd1 */ pop(rbx);
    /* c0fd2 */ return rax;
}
