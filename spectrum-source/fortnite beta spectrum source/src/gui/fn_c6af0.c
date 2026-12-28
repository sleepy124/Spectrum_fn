// fn_c6af0
// address 0xc6af0  size 0x27  instructions 12
// callers: fn_c6b20, fn_cf3e0_02x_02x_02x_02x
// calls:   fn_c3dc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c6af0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c6af0 */ rsp -= 0x18;
    /* c6af4 */ *(u64*)(rsp + 0x8) &= 0x0;
    /* c6afa */ push(r9);
    /* c6afc */ r9d = ecx;
    /* c6aff */ ecx = edx;
    /* c6b01 */ rdx = rsi;
    /* c6b04 */ push(r8);
    /* c6b06 */ esi ^= esi;
    /* c6b08 */ r8 = (u64)(rsp + 0x18);
    /* c6b0d */ fn_c3dc0(a0, a1, a2, a3, a4, a5);
    /* c6b12 */ rsp += 0x28;
    /* c6b16 */ return rax;
}
