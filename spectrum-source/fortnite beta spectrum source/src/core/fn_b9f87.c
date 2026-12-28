// fn_b9f87
// address 0xb9f87  size 0x3b  instructions 13
// callers: (none)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b9f87(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b9f87 */ rsp -= 0x18;
    /* b9f8b */ rax = *(u64*)(g_ef650);
    /* b9f92 */ rsi = (u64)(rsp + 0x8);
    /* b9f97 */ *(u64*)(rsp + 0x8) &= 0x0;
    /* b9f9d */ rbx = *(u64*)(rax);
    /* b9fa0 */ ebp = *(u32*)(rbx + 0xC54);
    /* b9fa6 */ *(u32*)(rbx + 0xC54) = 0x0;
    /* b9fb0 */ fn_b9d40(a0, a1, a2, a3, a4, a5);
    /* b9fb5 */ *(u32*)(rbx + 0xC54) = ebp;
    /* b9fbb */ rsp += 0x18;
    /* b9fbf */ pop(rbx);
    /* b9fc0 */ pop(rbp);
    /* b9fc1 */ return rax;
}
