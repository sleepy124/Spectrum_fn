// fn_89f70
// address 0x89f70  size 0x17  instructions 4
// callers: fn_9d010_tooltip_dragdrop_02d
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89f70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89f70 */ rax = *(u64*)(g_143850);
    /* 89f77 */ *(u32*)(rax + 0x1DC0) |= 0x40;
    /* 89f7e */ *(f32*)(rax + 0x1E28) = xmm0;
    /* 89f86 */ return rax;
}
