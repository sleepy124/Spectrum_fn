// fn_8ce10
// address 0x8ce10  size 0x18  instructions 4
// callers: fn_95620_333
// calls:   fn_84160
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ce10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ce10 */ rax = *(u64*)(g_143850);
    /* 8ce17 */ *(u8*)(rax + 0x1F79) = 0x0;
    /* 8ce1e */ fn_84160(a0, a1, a2, a3, a4, a5);
    /* 8ce23 */ return fn_83bf0(a0, a1, a2, a3, a4, a5); /* tail */
}
