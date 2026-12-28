// fn_870
// address 0x0870  size 0x14  instructions 6
// callers: fn_20a0
// global g_41820 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_870(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 00870 */ push(rbp);
    /* 00871 */ rbp = rsp;
    /* 00874 */ rax = *(u64*)(g_41820);
    /* 0087b */ rax = *(u64*)(rax + 0x14EF11D8);
    /* 00882 */ pop(rbp);
    /* 00883 */ return rax;
}
