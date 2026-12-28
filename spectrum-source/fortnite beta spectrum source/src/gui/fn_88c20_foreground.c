// fn_88c20_foreground
// address 0x88c20  size 0xf  instructions 4
// callers: fn_88c30, fn_9e320
// str 0xe7b6c "##Foreground"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_88c20_foreground(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 88c20 */ push(0x1);
    /* 88c22 */ rdx = (u64)&str_e7b6c; /* "##Foreground" */
    /* 88c29 */ pop(rsi);
    /* 88c2a */ return fn_87ac0(a0, a1, a2, a3, a4, a5); /* tail */
}
