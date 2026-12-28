// fn_c0640
// address 0xc0640  size 0x3d  instructions 16
// callers: (none)
// global g_b65d0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c0640(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c0640 */ rsp -= 0x28;
    /* c0644 */ *(u64*)(rsp + 0x10) = rsi;
    /* c0649 */ rsi = (u64)(rsp + 0x8);
    /* c064e */ *(u32*)(rsp + 0x18) = r9d;
    /* c0653 */ r9d = ecx;
    /* c0656 */ rcx = (u64)(rsp + 0x10);
    /* c065b */ *(f64*)(rsp + 0x8) = xmm2;
    /* c0661 */ push(rsi);
    /* c0662 */ rsi = rdi;
    /* c0665 */ edi ^= edi;
    /* c0667 */ push(r8);
    /* c0669 */ r8d = edx;
    /* c066c */ rdx = (u64)&g_b65d0;
    /* c0673 */ fn_bfe90_d_8_4g(a0, a1, a2, a3, a4, a5);
    /* c0678 */ rsp += 0x38;
    /* c067c */ return rax;
}
