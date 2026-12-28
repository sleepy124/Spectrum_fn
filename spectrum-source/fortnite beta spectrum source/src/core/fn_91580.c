// fn_91580
// address 0x91580  size 0x18  instructions 5
// callers: fn_bfc10
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91580(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91580 */ rax = *(u64*)(g_143850);
    /* 91587 */ rsi = rdi;
    /* 9158a */ edx ^= edx;
    /* 9158c */ rdi = *(u64*)(rax + 0x1390);
    /* 91593 */ return fn_91540(a0, a1, a2, a3, a4, a5); /* tail */
}
