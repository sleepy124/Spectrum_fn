// fn_c0680
// address 0xc0680  size 0x2d  instructions 14
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c0680(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c0680 */ rsp -= 0x18;
    /* c0684 */ rax = (u64)(rsp + 0x8);
    /* c0689 */ *(f64*)(rsp + 0x8) = xmm2;
    /* c068f */ push(rax);
    /* c0690 */ push(r9);
    /* c0692 */ r9d = r8d;
    /* c0695 */ r8d = ecx;
    /* c0698 */ rcx = rdx;
    /* c069b */ rdx = rsi;
    /* c069e */ rsi = rdi;
    /* c06a1 */ edi ^= edi;
    /* c06a3 */ fn_bfe90_d_8_4g(a0, a1, a2, a3, a4, a5);
    /* c06a8 */ rsp += 0x28;
    /* c06ac */ return rax;
}
