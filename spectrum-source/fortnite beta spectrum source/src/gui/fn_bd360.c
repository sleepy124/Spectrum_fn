// fn_bd360
// address 0xbd360  size 0x18  instructions 7
// callers: fn_d3eb0
// calls:   fn_96270
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bd360(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bd360 */ rax = *(u64*)(g_ef650);
    /* bd367 */ push(rbx);
    /* bd368 */ rbx = *(u64*)(rax);
    /* bd36b */ fn_96270(a0, a1, a2, a3, a4, a5);
    /* bd370 */ *(u32*)(rbx + 0x2470)--;
    /* bd376 */ pop(rbx);
    /* bd377 */ return rax;
}
