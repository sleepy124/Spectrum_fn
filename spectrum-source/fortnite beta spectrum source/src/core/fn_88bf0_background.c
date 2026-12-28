// fn_88bf0_background
// address 0x88bf0  size 0xe  instructions 3
// callers: fn_9e320
// str 0xe7b5f "##Background"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_88bf0_background(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 88bf0 */ rdx = (u64)&str_e7b5f; /* "##Background" */
    /* 88bf7 */ esi ^= esi;
    /* 88bf9 */ return fn_87ac0(a0, a1, a2, a3, a4, a5); /* tail */
}
