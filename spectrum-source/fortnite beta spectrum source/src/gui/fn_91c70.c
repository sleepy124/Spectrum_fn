// fn_91c70
// address 0x91c70  size 0x2e4  instructions 39
// callers: fn_965b0_collapse
// calls:   fn_86410, fn_87a90, fn_91540, fn_91c20, fn_a2930, fn_d5a00, fn_d5a80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91c70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91c70 */ push(r13);
    /* 91c72 */ r13 = rsi;
    /* 91c75 */ esi ^= esi;
    /* 91c77 */ push(r12);
    /* 91c79 */ push(rbp);
    /* 91c7a */ rbp = rdx;
    /* 91c7d */ push(rbx);
    /* 91c7e */ rbx = rdi;
    /* 91c81 */ rdi = (u64)(rdi + 0x184);
    /* 91c88 */ push(rax);
    /* 91c89 */ r12 = (u64)(rbx + 0x2C8);
    /* 91c90 */ *(u64*)(rdi - 0x15C) &= 0x0;
    /* 91c98 */ *(u64*)(rdi - 0x154) &= 0x0;
    /* 91ca0 */ *(u64*)(rdi - 0x14C) &= 0x0;
    /* 91ca8 */ *(u64*)(rdi - 0x144) &= 0x0;
    /* 91cb0 */ *(u64*)(rdi - 0x13C) &= 0x0;
    /* 91cb8 */ *(u64*)(rdi - 0x134) &= 0x0;
    /* 91cc0 */ *(u64*)(rdi - 0x12C) &= 0x0;
    /* 91cc8 */ *(u64*)(rdi - 0xEC) &= 0x0;
    /* 91cd0 */ *(u64*)(rdi - 0xE4) &= 0x0;
    /* 91cd8 */ *(u64*)(rdi - 0xDC) &= 0x0;
    /* 91ce0 */ *(u64*)(rdi - 0xD4) &= 0x0;
    /* 91ce8 */ *(u64*)(rdi - 0xCC) &= 0x0;
    /* 91cf0 */ *(u64*)(rdi - 0xC4) &= 0x0;
    /* 91cf8 */ *(u64*)(rdi - 0x90) &= 0x0;
    /* 91d00 */ *(u64*)(rdi - 0x88) &= 0x0;
    /* 91d08 */ *(u64*)(rdi - 0x7C) &= 0x0;
    /* 91d0d */ *(u64*)(rdi - 0x74) &= 0x0;
    /* 91d12 */ *(u64*)(rdi - 0x6C) &= 0x0;
    /* 91d17 */ *(u64*)(rdi - 0x64) &= 0x0;
    /* 91d1c */ *(u64*)(rdi - 0x5C) &= 0x0;
    /* 91d21 */ *(u64*)(rdi - 0x54) &= 0x0;
    /* 91d26 */ *(u64*)(rdi - 0x4C) &= 0x0;
    /* 91d2b */ *(u64*)(rdi - 0x44) &= 0x0;
    /* 91d30 */ *(u64*)(rdi - 0x3C) &= 0x0;
    /* 91d35 */ *(u64*)(rdi - 0x28) &= 0x0;
    /* 91d3a */ *(u64*)(rdi - 0x20) &= 0x0;
    /* 91d3f */ *(u64*)(rdi - 0x8) &= 0x0;
    /* 91d44 */ *(u32*)(rdi - 0x18) = 0x0;
}
