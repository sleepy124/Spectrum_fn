// fn_ad3e0
// address 0xad3e0  size 0x2d  instructions 12
// callers: fn_8d360
// calls:   fn_ad2f0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ad3e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ad3e0 */ rsp -= 0x18;
    /* ad3e4 */ rax = *(u64*)(rdi + 0x38);
    /* ad3e8 */ ecx ^= ecx;
    /* ad3ea */ rsi = rsp;
    /* ad3ed */ rdx = *(u64*)(rax + 0x38);
    /* ad3f1 */ rax = *(u64*)(rax + 0x30);
    /* ad3f5 */ *(u64*)(rsp + 0x8) = rdx;
    /* ad3fa */ rdx = (u64)(rsp + 0x8);
    /* ad3ff */ *(u64*)(rsp) = rax;
    /* ad403 */ fn_ad2f0(a0, a1, a2, a3, a4, a5);
    /* ad408 */ rsp += 0x18;
    /* ad40c */ return rax;
}
