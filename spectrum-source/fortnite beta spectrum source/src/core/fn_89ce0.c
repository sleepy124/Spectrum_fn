// fn_89ce0
// address 0x89ce0  size 0x14  instructions 4
// callers: (none)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89ce0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89ce0 */ rax = *(u64*)(g_143850);
    /* 89ce7 */ rax = *(u64*)(rax + 0x1390);
    /* 89cee */ xmm0 = *(f64*)(rax + 0x28);
    /* 89cf3 */ return rax;
}
