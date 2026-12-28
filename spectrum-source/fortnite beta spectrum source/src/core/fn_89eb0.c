// fn_89eb0
// address 0x89eb0  size 0x31  instructions 9
// callers: fn_9d410_missing_text, fn_bcc30_combo_02d
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89eb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89eb0 */ rax = *(u64*)(g_143850);
    /* 89eb7 */ rdi = *(u64*)(rdi);
    /* 89eba */ rsi = *(u64*)(rsi);
    /* 89ebd */ *(u32*)(rax + 0x1DC0) |= 0x10;
    /* 89ec4 */ *(u64*)(rax + 0x1E04) = rdi;
    /* 89ecb */ *(u64*)(rax + 0x1E0C) = rsi;
    /* 89ed2 */ *(u64*)(rax + 0x1E18) = rdx;
    /* 89ed9 */ *(u64*)(rax + 0x1E20) = rcx;
    /* 89ee0 */ return rax;
}
