// fn_8aeb0
// address 0x8aeb0  size 0x16  instructions 4
// callers: fn_95c90, fn_960f0_calling_end_too_many_times, fn_ae520
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8aeb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8aeb0 */ rax = *(u64*)(g_143850);
    /* 8aeb7 */ rax = *(u64*)(rax + 0x1390);
    /* 8aebe */ *(u8*)(rax + 0x159) = 0x0;
    /* 8aec5 */ return rax;
}
