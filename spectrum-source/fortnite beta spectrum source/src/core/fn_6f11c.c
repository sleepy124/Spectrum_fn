// fn_6f11c
// address 0x6f11c  size 0x31  instructions 11
// callers: (none)
// global g_74038 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f11c(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f11c */ rsp -= 0x20;
    /* 6f120 */ /* asm: xmm0, qword ptr [rip + 0x4f10] */
    /* 6f128 */ *(f64*)(rsp + 0x8) = xmm0;
    /* 6f12e */ /* asm: qword ptr [rsp + 8] */
    /* 6f132 */ /* asm:  */
    /* 6f134 */ /* asm: qword ptr [rsp + 0x18] */
    /* 6f138 */ /* asm: qword ptr [rsp + 0x10] */
    /* 6f13c */ xmm0 = *(f64*)(rsp + 0x10);
    /* 6f142 */ xmm1 = *(f64*)(rsp + 0x18);
    /* 6f148 */ rsp += 0x20;
    /* 6f14c */ return rax;
}
