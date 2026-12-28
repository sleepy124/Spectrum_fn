// fn_8a200
// address 0x8a200  size 0xe  instructions 3
// callers: fn_8a3f0, fn_8a440, fn_8a880, fn_8a910, fn_93120, fn_94fe0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a200(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a200 */ esi = edi;
    /* 8a202 */ rdi = *(u64*)(g_143850);
    /* 8a209 */ return fn_8a1d0(a0, a1, a2, a3, a4, a5); /* tail */
}
