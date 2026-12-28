// fn_8dbe0
// address 0x8dbe0  size 0x12  instructions 4
// callers: fn_8dc00, fn_8de00, fn_8e070, fn_8e180, fn_965b0_collapse, fn_9d410_missing_text, fn_9e1c0, fn_9e320, fn_c0c20
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8dbe0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8dbe0 */ rax = *(u64*)(g_143850);
    /* 8dbe7 */ rax = *(u64*)(rax + 0x1ED8);
    /* 8dbee */ rax = *(u64*)(rax);
    /* 8dbf1 */ return rax;
}
