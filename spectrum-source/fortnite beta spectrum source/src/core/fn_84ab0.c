// fn_84ab0
// address 0x84ab0  size 0x26  instructions 9
// callers: fn_8cd70
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84ab0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84ab0 */ eax = 0x7F7FFFFF;
    /* 84ab5 */ *(u64*)(rdi) &= 0x0;
    /* 84ab9 */ rax <<= 0x20;
    /* 84abd */ *(u64*)(rdi + 0x8) &= 0x0;
    /* 84ac2 */ *(u64*)(rdi + 0x20) = rax;
    /* 84ac6 */ rax += 0x7F7FFFFF;
    /* 84acc */ *(u64*)(rdi + 0x28) = rax;
    /* 84ad0 */ *(u64*)(rdi + 0x30) |= -0x1;
    /* 84ad5 */ return rax;
}
