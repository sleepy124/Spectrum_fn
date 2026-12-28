// fn_8ccb0
// address 0x8ccb0  size 0x18  instructions 4
// callers: fn_95620_333, fn_99e40_navupdatewindowing
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ccb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ccb0 */ rax = *(u64*)(g_143850);
    /* 8ccb7 */ *(u32*)(rax + 0x1F18) = edi;
    /* 8ccbd */ *(u32*)(rax + 0x1F1C) = 0x3DCCCCCD;
    /* 8ccc7 */ return rax;
}
