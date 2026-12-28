// fn_8cf60
// address 0x8cf60  size 0x14  instructions 3
// callers: fn_8cfa0, fn_ca7e0_333
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8cf60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8cf60 */ rax = *(u64*)(g_143850);
    /* 8cf67 */ *(u16*)(rax + 0x1F78) &= 0x0;
    /* 8cf6f */ return fn_83bf0(a0, a1, a2, a3, a4, a5); /* tail */
}
