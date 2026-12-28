// fn_c06f0
// address 0xc06f0  size 0x2e  instructions 15
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c06f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c06f0 */ rsp -= 0x18;
    /* c06f4 */ rax = (u64)(rsp + 0x8);
    /* c06f9 */ *(f64*)(rsp + 0x8) = xmm2;
    /* c06ff */ push(rax);
    /* c0700 */ push(r9);
    /* c0702 */ r9d = r8d;
    /* c0705 */ r8d = ecx;
    /* c0708 */ rcx = rdx;
    /* c070b */ push(0x1);
    /* c070d */ rdx = rsi;
    /* c0710 */ rsi = rdi;
    /* c0713 */ pop(rdi);
    /* c0714 */ fn_bfe90_d_8_4g(a0, a1, a2, a3, a4, a5);
    /* c0719 */ rsp += 0x28;
    /* c071d */ return rax;
}
