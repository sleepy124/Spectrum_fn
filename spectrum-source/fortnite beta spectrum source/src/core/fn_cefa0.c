// fn_cefa0
// address 0xcefa0  size 0x2d  instructions 15
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cefa0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cefa0 */ rsp -= 0x18;
    /* cefa4 */ *(u32*)(rsp + 0xC) = edx;
    /* cefa8 */ rdx = rsi;
    /* cefab */ *(u32*)(rsp + 0x8) = ecx;
    /* cefaf */ push(r9);
    /* cefb1 */ push(r8);
    /* cefb3 */ r9 = (u64)(rsp + 0x18);
    /* cefb8 */ r8 = (u64)(rsp + 0x1C);
    /* cefbd */ push(0x2);
    /* cefbf */ pop(rcx);
    /* cefc0 */ push(0x4);
    /* cefc2 */ pop(rsi);
    /* cefc3 */ fn_cede0(a0, a1, a2, a3, a4, a5);
    /* cefc8 */ rsp += 0x28;
    /* cefcc */ return rax;
}
