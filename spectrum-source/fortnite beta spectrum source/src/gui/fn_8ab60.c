// fn_8ab60
// address 0x8ab60  size 0xb  instructions 3
// callers: fn_c1940, fn_c8160, fn_d4d80_close
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ab60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ab60 */ esi = (u8)sil;
    /* 8ab64 */ edx ^= edx;
    /* 8ab66 */ return fn_8aae0(a0, a1, a2, a3, a4, a5); /* tail */
}
