// fn_9cea0
// address 0x9cea0  size 0x11  instructions 6
// callers: fn_bfc10
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9cea0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9cea0 */ r8d = ecx;
    /* 9cea3 */ ecx = edx;
    /* 9cea5 */ rdx = rsi;
    /* 9cea8 */ esi = edi;
    /* 9ceaa */ edi ^= edi;
    /* 9ceac */ return fn_9cbc0_s_s_08x(a0, a1, a2, a3, a4, a5); /* tail */
}
