// fn_a36e0
// address 0xa36e0  size 0x5c  instructions 22
// callers: fn_87eb0
// calls:   fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a36e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a36e0 */ push(rbx);
    /* a36e1 */ eax ^= eax;
    /* a36e3 */ rbx = rdi;
    /* a36e6 */ ecx = 0x84;
    /* a36eb */ *(u64*)(rdi + 0x40) &= 0x0;
    /* a36f0 */ rdi = (u64)(rdi + 0x80);
    /* a36f7 */ edx = 0x2A8;
    /* a36fc */ esi ^= esi;
    /* a36fe */ *(u64*)(rdi - 0x38) &= 0x0;
    /* a3703 */ *(u64*)(rdi - 0x30) &= 0x0;
    /* a3708 */ *(u64*)(rdi - 0x28) &= 0x0;
    /* a370d */ *(u64*)(rdi - 0x20) &= 0x0;
    /* a3712 */ *(u64*)(rdi - 0x18) &= 0x0;
    /* a3717 */ *(u64*)(rdi - 0x10) &= 0x0;
    /* a371c */ *(u64*)(rdi - 0x8) &= 0x0;
    /* a3721 */ /* asm: dword ptr [rdi], eax */
    /* a3723 */ rdi = rbx;
    /* a3726 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* a372b */ *(u32*)(rbx + 0x14) = 0x1;
    /* a3732 */ *(u64*)(rbx + 0x29C) |= -0x1;
    /* a373a */ pop(rbx);
    /* a373b */ return rax;
}
