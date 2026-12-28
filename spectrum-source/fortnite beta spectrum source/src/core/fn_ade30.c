// fn_ade30
// address 0xade30  size 0x14  instructions 4
// callers: fn_b0460
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ade30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ade30 */ edx = (u64)(rsi + 0x1F);
    /* ade33 */ esi ^= esi;
    /* ade35 */ edx >>= 0x5;
    /* ade38 */ rdx = (s32)edx;
}
