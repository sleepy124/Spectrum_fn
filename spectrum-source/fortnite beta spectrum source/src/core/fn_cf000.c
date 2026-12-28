// fn_cf000
// address 0xcf000  size 0x2d  instructions 15
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cf000(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cf000 */ rsp -= 0x18;
    /* cf004 */ *(u32*)(rsp + 0xC) = edx;
    /* cf008 */ rdx = rsi;
    /* cf00b */ *(u32*)(rsp + 0x8) = ecx;
    /* cf00f */ push(r9);
    /* cf011 */ push(r8);
    /* cf013 */ r9 = (u64)(rsp + 0x18);
    /* cf018 */ r8 = (u64)(rsp + 0x1C);
    /* cf01d */ push(0x4);
    /* cf01f */ pop(rcx);
    /* cf020 */ push(0x4);
    /* cf022 */ pop(rsi);
    /* cf023 */ fn_cede0(a0, a1, a2, a3, a4, a5);
    /* cf028 */ rsp += 0x28;
    /* cf02c */ return rax;
}
